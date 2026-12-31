
/* ==== FUN_1000_30cd @ 1000:30cd ==== 
 * signature: undefined __stdcall16far FUN_1000_30cd(void)
 * body: 1000:30cd-1000:3128
 */

void __stdcall16far FUN_1000_30cd(undefined2 param_1,undefined2 param_2)

{
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = CONCAT22(unaff_CS,0x30d8);
  FUN_1068_27e3();
  FUN_1058_5e65((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),0xfff5);
  uVar1 = TForm_virtual_2c(0x1471,0x1018,CONCAT11(extraout_AH,1),param_1,param_2,uVar1);
  FUN_1058_5e65((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),0);
  FUN_1058_575a(uVar1);
  FUN_1068_38a8(uVar1);
  return;
}


