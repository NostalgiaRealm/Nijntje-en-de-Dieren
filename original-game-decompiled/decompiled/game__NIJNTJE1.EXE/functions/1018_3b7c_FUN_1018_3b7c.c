
/* ==== FUN_1018_3b7c @ 1018:3b7c ==== 
 * signature: undefined __stdcall16far FUN_1018_3b7c(undefined4 param_1)
 * body: 1018:3b7c-1018:3bba
 */

void __stdcall16far FUN_1018_3b7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_1fa3(*(undefined4 *)(iVar2 + 0xd8));
  iVar1 = FUN_1050_1f58((undefined4 *)*(undefined4 *)(iVar2 + 0xd8),&UNK_1050_3b7a);
  *(int *)(iVar2 + 0xdc) = iVar1 + 6;
  return;
}


