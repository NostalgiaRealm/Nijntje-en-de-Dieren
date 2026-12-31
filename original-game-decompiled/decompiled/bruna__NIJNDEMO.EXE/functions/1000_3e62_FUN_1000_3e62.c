
/* ==== FUN_1000_3e62 @ 1000:3e62 ==== 
 * signature: undefined __cdecl16far FUN_1000_3e62(void)
 * body: 1000:3e62-1000:3ece
 */

void __cdecl16far FUN_1000_3e62(void)

{
  FUN_1068_27e3();
  DAT_1070_13c2 = DAT_1070_0bd2;
  DAT_1070_13c4 = DAT_1070_0bd4;
  DAT_1070_0bd2 = 0x3e34;
  DAT_1070_0bd4 = 0x1000;
  if ((int)DAT_1070_13be == 0 && DAT_1070_13be._2_2_ == 0) {
    DAT_1070_13be = TTimer_virtual_2c(0x2ac3,0x1030,1,0,0);
    FUN_1030_39b6(DAT_1070_13be,100);
    FUN_1030_3995((int)DAT_1070_13be,(int)((ulong)DAT_1070_13be >> 0x10),0);
  }
  DAT_1070_13c6 = 0;
  DAT_1070_13c8 = 0;
  return;
}


