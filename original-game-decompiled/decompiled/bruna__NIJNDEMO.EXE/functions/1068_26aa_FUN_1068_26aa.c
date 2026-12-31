
/* ==== FUN_1068_26aa @ 1068:26aa ==== 
 * signature: undefined __cdecl16near FUN_1068_26aa(void)
 * body: 1068:26aa-1068:26da
 */

void __cdecl16near FUN_1068_26aa(void)

{
  int *piVar1;
  uint in_AX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined2 unaff_ES;
  
  piVar1 = (int *)0x4;
  do {
    piVar3 = piVar1;
    piVar1 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = piVar1[1] - in_AX;
  } while ((uint)piVar1[1] < in_AX);
  piVar4 = (int *)*piVar1;
  if (iVar2 != 0) {
    piVar4 = (int *)((int)piVar1 + in_AX);
    *piVar4 = *piVar1;
    piVar4[1] = iVar2;
  }
  *piVar3 = (int)piVar4;
  *(int *)0x8 = *(int *)0x8 - in_AX;
  return;
}


