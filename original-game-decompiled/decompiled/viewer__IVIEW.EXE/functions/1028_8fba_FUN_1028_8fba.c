
/* ==== FUN_1028_8fba @ 1028:8fba ==== 
 * signature: uint __stdcall16far FUN_1028_8fba(int param_1, undefined2 param_2)
 * body: 1028:8fba-1028:8fe9
 */

uint __stdcall16far FUN_1028_8fba(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_1028_aa36(0x792a,uVar1);
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return uVar1;
}


