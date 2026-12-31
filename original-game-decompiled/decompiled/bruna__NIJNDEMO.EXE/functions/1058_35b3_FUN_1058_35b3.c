
/* ==== FUN_1058_35b3 @ 1058:35b3 ==== 
 * signature: undefined __stdcall16far FUN_1058_35b3(void)
 * body: 1058:35b3-1058:35e0
 */

void __stdcall16far FUN_1058_35b3(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(int *)((int)param_1 + 0x116) = (int)param_2;
  *(int *)((int)param_1 + 0x118) = param_2._2_2_;
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    FUN_1048_12da((int)param_2,param_2._2_2_,0);
  }
  return;
}


