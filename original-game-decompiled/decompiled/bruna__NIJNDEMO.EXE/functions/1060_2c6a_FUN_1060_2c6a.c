
/* ==== FUN_1060_2c6a @ 1060:2c6a ==== 
 * signature: undefined __stdcall16far FUN_1060_2c6a(void)
 * body: 1060:2c6a-1060:2c8f
 */

uint __stdcall16far FUN_1060_2c6a(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1060_3d6e((int)param_1,uVar4);
  uVar3 = uVar2 & 0xff00;
  if ((char)uVar2 == '\0') {
    uVar3 = uVar3 + 1;
  }
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return uVar3;
}


