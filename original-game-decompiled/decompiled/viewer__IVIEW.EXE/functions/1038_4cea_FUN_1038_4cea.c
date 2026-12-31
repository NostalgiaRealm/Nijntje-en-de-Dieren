
/* ==== FUN_1038_4cea @ 1038:4cea ==== 
 * signature: uint __stdcall16far FUN_1038_4cea(int param_1, undefined2 param_2)
 * body: 1038:4cea-1038:4d19
 */

uint __stdcall16far FUN_1038_4cea(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1028_aa36(0x823a,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


