
/* ==== FUN_1008_74de @ 1008:74de ==== 
 * signature: undefined __cdecl16far FUN_1008_74de(int param_1, undefined2 param_2)
 * body: 1008:74de-1008:7518
 */

void __cdecl16far FUN_1008_74de(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  iVar2 = *(int *)(param_1 + 0x11c);
  uVar3 = *(undefined2 *)(param_1 + 0x11e);
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 8);
    (*(code *)*puVar4)();
  }
  piVar1 = (int *)(iVar2 + 10);
  *piVar1 = *piVar1 + 1;
  return;
}


