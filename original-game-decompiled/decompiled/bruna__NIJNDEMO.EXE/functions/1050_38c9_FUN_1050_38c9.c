
/* ==== FUN_1050_38c9 @ 1050:38c9 ==== 
 * signature: undefined __stdcall16far FUN_1050_38c9(void)
 * body: 1050:38c9-1050:3941
 */

void __stdcall16far FUN_1050_38c9(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  cVar1 = FUN_1068_3b7e(0x5c1,0x1050,(int)param_2,param_2._2_2_);
  uVar2 = (undefined2)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    cVar1 = FUN_1050_63ed(uVar2,uVar3);
    if (cVar1 != '\0') {
      FUN_1050_21b3((int)param_2,param_2._2_2_,0,*(undefined1 *)((int)param_2 + 0x29));
    }
  }
  else {
    FUN_1050_3705((int)param_2,param_2._2_2_,1);
    FUN_1050_3fa1((int)param_2,param_2._2_2_);
  }
  FUN_1050_37a9(uVar2,uVar3,(int)param_2,param_2._2_2_);
  FUN_1050_36ac(uVar2,uVar3);
  return;
}


