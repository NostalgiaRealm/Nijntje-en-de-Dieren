
/* ==== FUN_1030_0a09 @ 1030:0a09 ==== 
 * signature: undefined __stdcall16far FUN_1030_0a09(void)
 * body: 1030:0a09-1030:0a4d
 */

undefined4 __stdcall16far FUN_1030_0a09(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2 / 0x10;
  uVar4 = param_2 % 0x10;
  if ((byte)uVar4 < 0x10) {
    bVar2 = (byte)uVar4 & 0xf;
    iVar3 = param_2 % 0x10;
    uVar4 = (param_2 / 0x10) * 2;
    uVar1 = *(undefined4 *)((int)param_1 + 6);
    if ((*(uint *)((int)uVar1 + uVar4) & (1 << bVar2 | 1U >> 0x10 - bVar2)) != 0) {
      uVar4 = CONCAT11((char)(uVar4 >> 8),1);
      goto LAB_1030_0a44;
    }
  }
  uVar4 = uVar4 & 0xff00;
LAB_1030_0a44:
  return CONCAT22(iVar3,uVar4);
}


