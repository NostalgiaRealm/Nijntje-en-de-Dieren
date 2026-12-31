
/* ==== FUN_1030_0c33 @ 1030:0c33 ==== 
 * signature: uint __stdcall16near FUN_1030_0c33(void)
 * body: 1030:0c33-1030:0c60
 */

uint FUN_1030_0c33(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1070_288e();
  uVar1 = ISBADWRITEPTR(0x1070,0xc3e,0);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


