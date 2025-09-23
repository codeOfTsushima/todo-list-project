# Todo List
A simple command-line application to manage tasks. Each task has an auto-generated ID, a name, and a status (planned, in progress, or completed). The program loads tasks from a file, lets the user add new ones, update statuses, or list existing tasks, and then saves changes back to the file. The flow is menu-driven and ensures updates are preserved across runs.

## Rough design doc
* **Data model**
```c

typedef enum { STATUS_PLANNED, STATUS_IN_PROGRESS, STATUS_COMPLETED } Status;

typedef struct {
int id;
char name[128];
Status status;
} Task;

```

* **Core functions**
* `int loadTasks(const char* file, Task* tasks, int* count);`
* `int saveTasks(const char* file, const Task* tasks, int count);`
* `int getNextId(const Task* tasks, int count);`
* `void addTask(Task* tasks, int* count);`
* `void modifyTask(Task* tasks, int count);`
* `void listTasks(const Task* tasks, int count);`
* Helpers: `statusToString`, `parseStatus`, `trimInPlace`, `findTaskIndexById`.

* **Flow**
* Load → menu loop → perform action → save on each change (and on exit).
