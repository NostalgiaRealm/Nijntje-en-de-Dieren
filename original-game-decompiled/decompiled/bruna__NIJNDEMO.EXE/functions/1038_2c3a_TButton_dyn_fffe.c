
/* ==== TButton_dyn_fffe @ 1038:2c3a ==== 
 * signature: undefined __stdcall16far TButton_dyn_fffe(void)
 * body: 1038:2c3a-1038:2c74
 */

void __stdcall16far TButton_dyn_fffe(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = FUN_1058_170f((int)param_1,param_1._2_2_);
  if (lVar1 != 0) {
    *(undefined2 *)((int)lVar1 + 0x104) = *(undefined2 *)((int)param_1 + 0xde);
  }
  TControl_dyn_fffe((int)param_1,param_1._2_2_);
  return;
}


