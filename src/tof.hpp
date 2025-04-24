#ifndef TOF_HPP 
#define TOF_HPP 
 
#include <stdint.h>             // 標準データ型ライブラリ 
#include <vl53lx_api.h>         // VL53LXセンサーのAPIライブラリ 
#include <vl53lx_platform.h>    // VL53LXセンサーのプラットフォームライブラリ 
 
// ピン定義 
#define INT_BOTTOM 6            // 下部センサーの割り込みピン 
#define XSHUT_BOTTOM 7          // 下部センサーのシャットダウンピン 
#define INT_FRONT 8             // 前方センサーの割り込みピン 
#define XSHUT_FRONT 9           // 前方センサーのシャットダウンピン 
#define USER_A 0                // ユーザー定義のピン（特定用途） 
 
// ToFセンサー関連の関数プロトタイプ 
void tof_init(void);                 // ToFセンサーの初期化 
uint16_t tof_range_get(VL53LX_DEV dev); // 距離データの取得 
void tof_test_ranging(VL53LX_DEV dev);  // 距離測定テスト 
uint16_t tof_bottom_get_range();      // 下部センサーの距離取得 
uint16_t tof_front_get_range();       // 前方センサーの距離取得 
 
#endif 

 
