## CHANGELOG

### v0.2.2 (2026-12-28)

* Pin cmake-modules to v0.5.2, require CMake 3.16
* Update GitHub Actions (checkout v4, CodeQL v3)
* Fix child process returning into caller after fn returns (now _exit), handle EINTR in waitpid/nanosleep

### v0.2.1

* Test memory leaks in CI
* Added static to internal functions
* Adding lint checks as part of build
* Added cargo-make makefile for simpler sharing of optional development build instructions.
* Updated header include guard macro name

### v0.2.0 (2020-11-20)

* Invoked function and callback function can now accept a context pointer (breaking change).

### v0.1.3 (2020-11-07)

* Internal functions are now namespaced with _forever prefix.
* Added example file
* Improved build setup (no need to list test names).
* Update cmake build to use shared cmake utilities.

### v0.1.2 (2020-06-14)

* Ensure child process does not continue loop.

### v0.1.1 (2020-05-31)

* Bug fixes

### v0.1.0 (2020-04-25)

* Initial Release
