
/* ==== FUN_1030_0dc3 @ 1030:0dc3 ==== 
 * signature: undefined __stdcall16far FUN_1030_0dc3(void)
 * body: 1030:0dc3-1030:0de1
 */

uint __stdcall16far FUN_1030_0dc3(undefined4 param_1)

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


