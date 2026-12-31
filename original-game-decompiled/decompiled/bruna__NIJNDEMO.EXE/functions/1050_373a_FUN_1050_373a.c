
/* ==== FUN_1050_373a @ 1050:373a ==== 
 * signature: undefined __stdcall16far FUN_1050_373a(void)
 * body: 1050:373a-1050:37a8
 */

void __stdcall16far FUN_1050_373a(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    cVar1 = FUN_1068_3b7e(0x5c1,0x1050,(int)param_2,param_2._2_2_);
    iVar2 = (int)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (cVar1 == '\0') {
      FUN_1050_11ca((int)param_2,param_2._2_2_,iVar2 + 0x92,uVar3);
    }
    else {
      FUN_1050_11ca((int)param_2,param_2._2_2_,iVar2 + 0x96,uVar3);
      FUN_1050_11ca((int)param_2,param_2._2_2_,iVar2 + 0x9a,uVar3);
    }
    *(int *)((int)param_2 + 0x1a) = iVar2;
    *(undefined2 *)((int)param_2 + 0x1c) = uVar3;
  }
  return;
}


