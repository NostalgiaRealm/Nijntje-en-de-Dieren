
/* ==== TAboutBox_SpeedButton1Click @ 1000:3865 ==== 
 * signature: undefined __stdcall16far TAboutBox_SpeedButton1Click(void)
 * body: 1000:3865-1000:38a6
 */

void __stdcall16far TAboutBox_SpeedButton1Click(undefined2 param_1,undefined2 param_2)

{
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = CONCAT22(unaff_CS,0x3870);
  FUN_1068_27e3();
  uVar1 = TForm_virtual_2c(0x39f4,0x1000,CONCAT11(extraout_AH,1),param_1,param_2,uVar1);
  FUN_1058_575a(uVar1);
  FUN_1068_38a8(uVar1);
  return;
}


