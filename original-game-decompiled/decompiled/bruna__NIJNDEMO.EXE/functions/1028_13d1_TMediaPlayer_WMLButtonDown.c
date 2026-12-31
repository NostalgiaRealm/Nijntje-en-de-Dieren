
/* ==== TMediaPlayer_WMLButtonDown @ 1028:13d1 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMLButtonDown(void)
 * body: 1028:13d1-1028:13f3
 */

void __stdcall16far TMediaPlayer_WMLButtonDown(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1028_12ae((int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined2 *)((int)param_2 + 6),
                *(undefined2 *)((int)param_2 + 4));
  return;
}


