
/* ==== FUN_1040_062d @ 1040:062d ==== 
 * signature: undefined __stdcall16far FUN_1040_062d(int param_1)
 * body: 1040:062d-1040:0669
 */

void __stdcall16far FUN_1040_062d(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1058_6cb2 != 0) {
    piVar2 = FUN_1040_05f6(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1040_95c5();
    }
  }
  return;
}


