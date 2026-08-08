//#include "FFT.h"
//void fftCalculate(void)// FFT 计算函数
//{
//    arm_cfft_f32(&arm_cfft_sR_f32_len2048, inputSignal, 0, 1);// 执行 FFT 计算
//    arm_cmplx_mag_f32(inputSignal, fftOutput, FFT_LEN/2);// 计算 FFT 输出的幅度
//    index_ = 0;// 查找 FFT 输出中的最大值
//    float32_t maxValue = fftOutput[1];
////    for (uint32_t i = 1; i < FFT_LEN/2; i++)
////    {
////        if (fftOutput[i] > maxValue)
////        {
////            maxValue = fftOutput[i];
////            index = i;
////        }
////    }
//		arm_max_f32(&fftOutput[1], FFT_LEN/2, &maxValue, &index_); // 使用 arm_max_f32 函数快速找到 FFT 输出中的最大值及其索引
//    frequency = (float32_t)index_ * (float32_t)SAMPLING_FREQUENCY / (float32_t)FFT_SIZE;// 根据最大值的索引计算信号的频率
// 
//}