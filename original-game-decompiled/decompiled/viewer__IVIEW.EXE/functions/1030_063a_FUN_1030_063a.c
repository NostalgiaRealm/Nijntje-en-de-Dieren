
/* ==== FUN_1030_063a @ 1030:063a ==== 
 * signature: undefined __stdcall16far FUN_1030_063a(undefined2 * param_1, undefined4 param_2)
 * body: 1030:063a-1030:06ca
 */

void __stdcall16far FUN_1030_063a(undefined2 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = LSTRLEN(unaff_CS,*param_1);
  uVar1 = ((undefined2 *)param_1)[3];
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10)) < 2) {
    FUN_1030_0a32(param_2);
  }
  *(undefined2 *)*(undefined4 *)(iVar3 + 0x10) = uVar1;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 2;
  if ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10)) < 2) {
    FUN_1030_0a32(param_2);
  }
  *(uint *)*(undefined4 *)(iVar3 + 0x10) = uVar2;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 2;
  FUN_1030_0992(iVar3,uVar5,uVar2,(undefined2 *)*param_1,((undefined2 *)param_1)[1]);
  return;
}


