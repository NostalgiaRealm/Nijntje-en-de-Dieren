
/* ==== FUN_1058_2167 @ 1058:2167 ==== 
 * signature: undefined __stdcall16far FUN_1058_2167(void)
 * body: 1058:2167-1058:2196
 */

void __stdcall16far FUN_1058_2167(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  if (((int)param_2 != 0 || param_2._2_2_ != 0) && ((*(byte *)((int)param_2 + 0x18) & 1) == 0)) {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*(byte *)((int)param_1 + 0x18) & 1) == 0) {
      FUN_1058_2197((int)param_1,uVar1,(int)param_2,param_2._2_2_);
    }
  }
  return;
}


