#include <jni.h>

#include "List.h"

#ifndef _Included_NativeAdder
#define _Included_NativeAdder
#ifdef __cplusplus
extern "C" {
#endif

JNIEXPORT jint JNICALL Java_NativeAdder_push_back
  (JNIEnv *, jobject, jint, jint);

#ifdef __cplusplus
}
#endif
#endif