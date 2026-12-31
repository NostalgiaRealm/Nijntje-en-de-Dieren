
/* ==== FUN_1010_3f54 @ 1010:3f54 ==== 
 * signature: undefined __cdecl16far FUN_1010_3f54(void)
 * body: 1010:3f54-1010:3fc0
 */

void __cdecl16far FUN_1010_3f54(void)

{
  FUN_1070_288e();
  DAT_1078_14c6 = DAT_1078_0c80;
  DAT_1078_14c8 = DAT_1078_0c82;
  DAT_1078_0c80 = 0x3f26;
  DAT_1078_0c82 = 0x1010;
  if ((int)DAT_1078_14c2 == 0 && DAT_1078_14c2._2_2_ == 0) {
    DAT_1078_14c2 = TTimer_virtual_2c(&UNK_1040_06aa,'\x01',(undefined4 *)0x0,0);
    FUN_1040_159d(DAT_1078_14c2,100);
    FUN_1040_157c(DAT_1078_14c2,'\0');
  }
  DAT_1078_14ca = 0;
  DAT_1078_14cc = 0;
  return;
}


