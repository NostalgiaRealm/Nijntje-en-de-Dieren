
/* ==== FUN_1010_0234 @ 1010:0234 ==== 
 * signature: undefined __cdecl16far FUN_1010_0234(int param_1, undefined2 param_2)
 * body: 1010:0234-1010:0291
 */

void __cdecl16far FUN_1010_0234(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x144);
  uVar2 = *(undefined2 *)(param_1 + 0x146);
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x46); iVar5 = iVar5 + 1) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar6 = (*(code *)*puVar3)();
    iVar4 = iVar5 * 4 + iVar1;
    *(undefined2 *)(iVar4 + 0x36) = (int)uVar6;
    *(undefined2 *)(iVar4 + 0x38) = (int)((ulong)uVar6 >> 0x10);
  }
  return;
}


