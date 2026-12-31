
/* ==== FUN_1038_1a61 @ 1038:1a61 ==== 
 * signature: uint __stdcall16far FUN_1038_1a61(undefined4 param_1)
 * body: 1038:1a61-1038:1a7f
 */

uint __stdcall16far FUN_1038_1a61(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_AX;
  uint uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar2 = in_AX & 0xff00;
  if (*(int *)((int)uVar1 + 8) == 0) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


