
/* ==== FUN_1028_b5a4 @ 1028:b5a4 ==== 
 * signature: uint __stdcall16far FUN_1028_b5a4(int param_1, undefined2 param_2)
 * body: 1028:b5a4-1028:b5d3
 */

uint __stdcall16far FUN_1028_b5a4(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1028_aa36(0x8274,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


