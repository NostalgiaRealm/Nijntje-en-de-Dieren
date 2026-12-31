
/* ==== FUN_1010_194a @ 1010:194a ==== 
 * signature: undefined __cdecl16far FUN_1010_194a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:194a-1010:1992
 */

void __cdecl16far FUN_1010_194a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1[0x51] >> 0x10);
  iVar2 = (int)param_1[0x51];
  uVar1 = *(undefined2 *)(iVar2 + 0x12);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(iVar2 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  FUN_1010_0dfe(param_1,param_2,*(int *)(iVar2 + 0x14));
  *(undefined2 *)(iVar2 + 0x1a) = 1;
  return;
}


