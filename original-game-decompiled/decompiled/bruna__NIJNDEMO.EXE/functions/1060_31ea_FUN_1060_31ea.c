
/* ==== FUN_1060_31ea @ 1060:31ea ==== 
 * signature: undefined __stdcall16far FUN_1060_31ea(void)
 * body: 1060:31ea-1060:3246;1060:3254-1060:3267
 */

void __stdcall16far FUN_1060_31ea(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1e) == 0 && *(int *)(iVar2 + 0x20) == 0) {
    uVar4 = FUN_1068_3879();
    *(undefined2 *)(iVar2 + 0x1e) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x20) = (int)((ulong)uVar4 >> 0x10);
    DAT_1070_0bbe = &stack0xfff2;
    FUN_1060_326e(iVar2,uVar3,param_2,param_3);
    iVar1 = iVar2;
    FUN_1060_2d3b(iVar2,uVar3);
    DAT_1070_0bbe = (undefined1 *)iVar1;
    FUN_1060_2dda(iVar2,uVar3);
    return;
  }
  FUN_1060_326e();
  return;
}


