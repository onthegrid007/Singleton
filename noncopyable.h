/*
*   BSD 3-Clause License, see file labled 'LICENSE' for the full License.
*   Copyright (c) 2026, Peter Ferranti
*   All rights reserved.
*/

#ifndef NONCOPYABLE_H_
#define NONCOPYABLE_H_

class NonCopyable {
    public:
    NonCopyable() = default;
    NonCopyable(const NonCopyable&) = delete;
    NonCopyable& operator=(const NonCopyable&) = delete;
};

#endif