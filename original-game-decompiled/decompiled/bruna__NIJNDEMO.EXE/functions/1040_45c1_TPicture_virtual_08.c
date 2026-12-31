
/* ==== TPicture_virtual_08 @ 1040:45c1 ==== 
 * signature: undefined __stdcall16far TPicture_virtual_08(void)
 * body: 1040:45c1-1040:4646
 */

void __stdcall16far TPicture_virtual_08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    FUN_1040_41df(uVar2,uVar3,0,0);
  }
  else {
    cVar1 = FUN_1068_3b7e(0x6c6,0x1040,(int)param_2,param_2._2_2_);
    if (cVar1 == '\0') {
      cVar1 = FUN_1068_3b7e(0x636,0x1040,(int)param_2,param_2._2_2_);
      if (cVar1 == '\0') {
        TPersistent_virtual_08(uVar2,uVar3,(int)param_2,param_2._2_2_);
      }
      else {
        FUN_1040_41df(uVar2,uVar3,(int)param_2,param_2._2_2_);
      }
    }
    else {
      FUN_1040_41df(uVar2,uVar3,*(undefined2 *)((int)param_2 + 4),*(undefined2 *)((int)param_2 + 6))
      ;
    }
  }
  return;
}


