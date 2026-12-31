
/* ==== FUN_1040_1a8a @ 1040:1a8a ==== 
 * signature: uint __stdcall16near FUN_1040_1a8a(int * param_1)
 * body: 1040:1a8a-1040:1ac0
 */

uint FUN_1040_1a8a(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  piVar1 = piVar5 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1040_0bf4(piVar5);
  }
  else {
    pbVar2 = (byte *)*param_1;
    iVar3 = piVar5[1];
    *param_1 = *param_1 + 1;
    uVar4 = (uint)*pbVar2;
  }
  return uVar4;
}


