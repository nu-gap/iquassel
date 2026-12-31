/*
 * Copyright (c) 2026 Simon Peter
 *
 * SPDX-License-Identifier: BSD-2-Clause OR GPL-3.0-or-later
 */

/* The engine uses a handful of CoreFoundation names.  libs-corebase, which
   has them, is not part of most systems, so they are provided here. */
#import <Foundation/Foundation.h>
#include <arpa/inet.h>
#include <stdint.h>

typedef uint16_t UInt16;

#define CFSwapInt16BigToHost(x) ntohs(x)
#define CFSwapInt16HostToBig(x) htons(x)
#define CFSwapInt32BigToHost(x) ntohl(x)
#define CFSwapInt32HostToBig(x) htonl(x)
#define kCFBooleanFalse (@NO)
