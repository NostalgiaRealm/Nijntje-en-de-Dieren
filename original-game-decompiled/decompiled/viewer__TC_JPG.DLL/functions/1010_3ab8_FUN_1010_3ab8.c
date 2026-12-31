
/* ==== FUN_1010_3ab8 @ 1010:3ab8 ==== 
 * signature: undefined1 __cdecl16far FUN_1010_3ab8(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3ab8-1010:3b1c
 */

undefined1 __cdecl16far FUN_1010_3ab8(undefined4 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  piVar2 = (int *)param_1[4];
  uVar5 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar4 = (int *)piVar2;
  if (piVar4[2] == 0) {
    iVar3 = (*(code *)piVar4[5])();
    if (iVar3 == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x14;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  piVar4[2] = piVar4[2] + -1;
  puVar1 = (undefined1 *)*piVar2;
  iVar3 = piVar4[1];
  *piVar2 = *piVar2 + 1;
  return *puVar1;
}


