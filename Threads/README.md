# Threads

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Threads/`.
Compile and run one source file at a time.

## Thread_Test.c

**Problem:** Demonstrate running work on a POSIX thread alongside work on the
main thread.

**Logic:** `pthread_create` starts `myFun1` on a new thread, while the main
thread calls `myFun2`. `pthread_join` waits for `myFun1` to finish before the
process exits. The two functions sleep and print counters, so their output can
interleave differently on different runs.

**API declarations:** `<pthread.h>` declares `pthread_create` as
`int pthread_create(pthread_t *thread, const pthread_attr_t *attr,
void *(*start_routine)(void *), void *arg)` and `pthread_join` as
`int pthread_join(pthread_t thread, void **retval)`. A thread start routine
receives one `void *` argument and returns a `void *`; the supplied `arg` is
passed to it. Passing `NULL` for `attr` uses default thread attributes, and
passing `NULL` for `retval` means the joining thread does not collect the
thread's return value. Both functions return zero on success or an error
number on failure.

**Flow:** Start → create a worker thread → run `myFun2` on the main thread
while `myFun1` runs concurrently → join the worker → End.

**Build:** Compile with `-pthread` as shown in [Getting started](../README.md#getting-started).

**Reference:** [Multithreaded Programming (POSIX pthreads Tutorial)](https://randu.org/tutorials/threads/).
