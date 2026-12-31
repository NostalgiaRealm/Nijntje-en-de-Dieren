
/* ==== TMenuItem_Destroy @ 1048:0c4d ==== 
 * signature: undefined __stdcall16far TMenuItem_Destroy(void)
 * body: 1048:0c4d-1048:0d21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TMenuItem_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
    FUN_1048_16bd((int)*(undefined4 *)(iVar2 + 0x45),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x45) >> 0x10),iVar2,uVar3);
    *(undefined2 *)(iVar2 + 0x45) = 0;
    *(undefined2 *)(iVar2 + 0x47) = 0;
  }
  if (*(int *)(iVar2 + 0x21) != 0) {
    FUN_1048_0f63(iVar2,uVar3,0,0);
    DESTROYMENU(0x1048,*(undefined2 *)(iVar2 + 0x21));
    FUN_1048_0d75(iVar2,uVar3);
  }
  while( true ) {
    iVar1 = FUN_1048_1365(iVar2,uVar3);
    if (iVar1 < 1) break;
    uVar4 = FUN_1048_1392(iVar2,uVar3,0);
    FUN_1068_38a8(uVar4);
  }
  FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 0x2b),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x2b) >> 0x10));
  FUN_1068_0548(*(undefined2 *)(iVar2 + 0x1b),*(undefined2 *)(iVar2 + 0x1d));
  if (*(int *)(iVar2 + 0x43) != 0) {
    FUN_1048_0927((int)_DAT_1070_155a,(int)((ulong)_DAT_1070_155a >> 0x10),0,
                  *(undefined2 *)(iVar2 + 0x43));
  }
  TComponent_Destroy(iVar2,uVar3,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


