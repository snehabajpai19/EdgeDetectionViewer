#include <jni.h>
#include <opencv2/core.hpp>
#include <opencv2/imgproc.hpp>

extern "C" JNIEXPORT void JNICALL
Java_com_example_edgedetection_MainActivity_detectEdges(JNIEnv* env, jobject, jlong addr) {
    cv::Mat& src = *(cv::Mat*)addr;
    cv::Mat gray;
    cv::cvtColor(src, gray, cv::COLOR_RGBA2GRAY);
    cv::Canny(gray, gray, 50, 150);
    cv::cvtColor(gray, src, cv::COLOR_GRAY2RGBA);
}