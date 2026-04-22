#include <jni.h>
#include <string>
#include <GLES3/gl3.h>

extern "C" JNIEXPORT jstring JNICALL
Java_com_example_fuck_MainActivity_stringFromJNI(
        JNIEnv* env,
        jobject /* this */) {
    std::string hello = "Hello from C++";
    return env->NewStringUTF(hello.c_str());
}

extern "C" {

JNIEXPORT void JNICALL
Java_com_example_fuck_MyRenderer_nativeOnSurfaceCreated(
        JNIEnv* env, jobject thiz) {
    glClearColor(1.0f, 0.0f, 0.0f, 1.0f); // Rot
}

JNIEXPORT void JNICALL
Java_com_example_fuck_MyRenderer_nativeOnSurfaceChanged(
        JNIEnv* env, jobject thiz, jint width, jint height) {
    glViewport(0, 0, width, height);
}

JNIEXPORT void JNICALL
Java_com_example_fuck_MyRenderer_nativeOnDrawFrame(
        JNIEnv* env, jobject thiz) {
    glClear(GL_COLOR_BUFFER_BIT);
}

}