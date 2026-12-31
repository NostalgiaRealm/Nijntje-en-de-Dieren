
/* ==== FUN_1020_28d5 @ 1020:28d5 ==== 
 * signature: undefined __stdcall16near FUN_1020_28d5(void)
 * body: 1020:28d5-1020:2902
 */

uint FUN_1020_28d5(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1068_27e3();
  uVar1 = ISBADWRITEPTR(0x1068,0x28e0,0);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


