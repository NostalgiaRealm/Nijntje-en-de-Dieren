
/* ==== TSlider_dyn_fff8 @ 1008:37ac ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff8(void)
 * body: 1008:37ac-1008:37e0
 */

void __stdcall16far
TSlider_dyn_fff8(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
                char param_5)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TControl_dyn_fff8((int)param_1,uVar1,param_2,param_3,CONCAT11(extraout_AH,param_4),
                    CONCAT11(extraout_AH,param_5));
  if (param_5 == '\0') {
    *(undefined1 *)((int)param_1 + 0xec) = 0;
  }
  return;
}


