
/* ==== FUN_1030_0082 @ 1030:0082 ==== 
 * signature: undefined __cdecl16far FUN_1030_0082(void)
 * body: 1030:0082-1030:00ac
 */

void __cdecl16far FUN_1030_0082(void)

{
  undefined2 unaff_CS;
  
  if ((int)DAT_1070_1432 != 0 || DAT_1070_1432._2_2_ != 0) {
    unaff_CS = 0x1068;
    FUN_1068_38a8((int)DAT_1070_1432,DAT_1070_1432._2_2_);
  }
  GLOBALDELETEATOM(unaff_CS,DAT_1070_01c0);
  GLOBALDELETEATOM(0x1340,DAT_1070_01be);
  return;
}


