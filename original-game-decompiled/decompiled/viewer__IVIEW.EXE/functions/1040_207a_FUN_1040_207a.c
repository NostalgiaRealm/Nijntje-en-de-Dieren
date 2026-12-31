
/* ==== FUN_1040_207a @ 1040:207a ==== 
 * signature: uint __cdecl16far FUN_1040_207a(int * param_1)
 * body: 1040:207a-1040:20a8
 */

uint __cdecl16far FUN_1040_207a(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_1040_0bf4(param_1);
  }
  else {
    *param_1 = *param_1 + 1;
    uVar2 = (uint)*(byte *)((int)*(undefined4 *)param_1 + -1);
  }
  return uVar2;
}


