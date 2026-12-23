typedef struct { char pad[4]; u32 flags; char pad8[8]; u32 state; } UnkTask8005F6AC;
typedef struct { char pad[0x274]; UnkTask8005F6AC *task; } Outer8005F6AC;
extern void osSpTaskYield(void);
/**
 * If the current SP task is in the active state, marks it for yielding and asks the OS to yield it.
 */
void yieldActiveSpTask(Outer8005F6AC *taskContext) {
    if (taskContext->task->state == 1) {
        taskContext->task->flags |= 0x10;
        osSpTaskYield();
    }
}
