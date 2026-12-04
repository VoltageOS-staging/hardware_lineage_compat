/*
 * Copyright (C) 2026 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <gui/Surface.h>

#include <new>

extern "C" __attribute__((visibility("default"))) void
_ZN7android7SurfaceC1ERKNS_2spINS_22IGraphicBufferProducerEEEbRKNS1_INS_7IBinderEEE(
        android::Surface* self,
        const android::sp<android::IGraphicBufferProducer>* bufferProducer,
        bool controlledByApp, const android::sp<android::IBinder>* surfaceControlHandle) {
    const android::sp<android::IBinder> handle =
            surfaceControlHandle ? *surfaceControlHandle : android::sp<android::IBinder>();
    new (self) android::Surface(*bufferProducer, controlledByApp, handle);
}
