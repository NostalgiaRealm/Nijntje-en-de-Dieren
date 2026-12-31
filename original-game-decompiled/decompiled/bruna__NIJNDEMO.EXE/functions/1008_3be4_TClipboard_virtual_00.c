
/* ==== TClipboard_virtual_00 @ 1008:3be4 ==== 
 * signature: undefined __stdcall16far TClipboard_virtual_00(void)
 * body: 1008:3be4-1008:3c7c
 */

void __stdcall16far TClipboard_virtual_00(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  cVar1 = FUN_1068_3b7e(0x6c6,0x1040,param_2,param_3);
  uVar2 = (undefined2)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    cVar1 = FUN_1068_3b7e(0x83f,0x1040,param_2,param_3);
    if (cVar1 == '\0') {
      cVar1 = FUN_1068_3b7e(0x749,0x1040,param_2,param_3);
      if (cVar1 == '\0') {
        TPersistent_virtual_00(uVar2,uVar3,param_2,param_3);
      }
      else {
        FUN_1008_3b7b(uVar2,uVar3,param_2,param_3);
      }
    }
    else {
      FUN_1008_3b0c(uVar2,uVar3,param_2,param_3);
    }
  }
  else {
    FUN_1008_3a3f(uVar2,uVar3,param_2,param_3);
  }
  return;
}


