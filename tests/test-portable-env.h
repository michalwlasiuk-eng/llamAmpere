// Small POSIX shims for the tests that build on Windows (MSVC has no setenv, unsetenv or __builtin_popcount).
// A no-op on Linux and macOS.
#pragma once

#include <cstdlib>

// this fork's ggml.h already provides the Windows setenv/unsetenv shim;
// defining them here too collides with it (C2084/C2371)
#include "ggml.h"

#if defined(_MSC_VER) && !defined(__clang__)
#include <intrin.h>
#define __builtin_popcount(x) ((int) __popcnt((unsigned int) (x)))
#endif
