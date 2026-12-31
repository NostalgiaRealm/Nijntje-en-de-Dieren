
/* ==== FUN_1068_27e3 @ 1068:27e3 ==== 
 * signature: undefined __cdecl16far FUN_1068_27e3(void)
 * body: 1068:27e3-1068:2806
 */

void __cdecl16far FUN_1068_27e3(void)

{
  uint in_AX;
  uint uVar1;
  undefined2 unaff_SS;
  
  if (((in_AX < 0xfc00) && ((undefined1 *)(in_AX + 0x400) < &stack0x0000)) &&
     (uVar1 = -((int)(in_AX + 0x400) - (int)&stack0x0000), *(uint *)0xa <= uVar1)) {
    if (uVar1 < *(uint *)0xc) {
      *(uint *)0xc = uVar1;
    }
    return;
  }
  FUN_1068_242e();
  return;
}


