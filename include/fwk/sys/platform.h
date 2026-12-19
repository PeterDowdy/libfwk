// Copyright (C) Krzysztof Jakubowski <nadult@fastmail.fm>
// This file is part of libfwk. See license.txt for details.

#pragma once

#include "fwk/sys/intellisense_fix.h"

#ifdef __linux__
#define FWK_PLATFORM_LINUX 1
#ifdef linux
#undef linux
#endif
#endif

#if _MSC_VER
#define FWK_PLATFORM_MSVC 1
#define FWK_PLATFORM_WINDOWS 1
#endif

#if defined(__APPLE__) && defined(__MACH__)
#define FWK_PLATFORM_MACOS 1
#endif

// Linux & macOS: POSIX APIs (signals, dlopen, unwind, etc.) are available
#if defined(FWK_PLATFORM_LINUX) || defined(FWK_PLATFORM_MACOS)
#define FWK_PLATFORM_POSIX 1
#endif

#ifdef __MINGW32__
#define FWK_PLATFORM_MINGW 1
#define FWK_PLATFORM_WINDOWS 1
#endif

#ifdef __EMSCRIPTEN__
#define FWK_PLATFORM_HTML 1
#endif

namespace fwk {
enum class Platform { linux, mingw, msvc, html, macos };
#if defined(FWK_PLATFORM_LINUX)
inline constexpr auto platform = Platform::linux;
#elif defined(FWK_PLATFORM_MINGW)
inline constexpr auto platform = Platform::mingw;
#elif defined(FWK_PLATFORM_MSVC)
inline constexpr auto platform = Platform::msvc;
#elif defined(FWK_PLATFORM_MACOS)
inline constexpr auto platform = Platform::macos;
#else
inline constexpr auto platform = Platform::html;
#endif
}
