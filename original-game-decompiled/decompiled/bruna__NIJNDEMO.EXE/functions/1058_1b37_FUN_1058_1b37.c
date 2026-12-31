
/* ==== FUN_1058_1b37 @ 1058:1b37 ==== 
 * signature: undefined __stdcall16far FUN_1058_1b37(void)
 * body: 1058:1b37-1058:1b5e
 */

uint __stdcall16far FUN_1058_1b37(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1058_1abe((int)param_1,uVar3,0,0);
  uVar2 = uVar1 & 0xff00;
  if ((int)uVar1 < *(int *)((int)param_1 + 0xc)) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


