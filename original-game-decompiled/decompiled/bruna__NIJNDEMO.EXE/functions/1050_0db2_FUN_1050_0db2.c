
/* ==== FUN_1050_0db2 @ 1050:0db2 ==== 
 * signature: undefined __stdcall16far FUN_1050_0db2(void)
 * body: 1050:0db2-1050:0e21
 */

void __stdcall16far FUN_1050_0db2(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  RELEASECAPTURE();
  DAT_1070_0892._0_2_ = 0;
  DAT_1070_0892._2_2_ = 0;
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    cVar1 = FUN_1068_3b7e(0x5c1,0x1050,(int)param_1,param_1._2_2_);
    if (cVar1 == '\0') {
      if (*(int *)((int)param_1 + 0x1a) == 0 && *(int *)((int)param_1 + 0x1c) == 0) {
        return;
      }
      DAT_1070_0892._0_2_ = (int)param_1;
      DAT_1070_0892._2_2_ = param_1._2_2_;
      param_1 = CONCAT22(*(undefined2 *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1a));
    }
    uVar2 = FUN_1050_61ac((int)param_1,(int)((ulong)param_1 >> 0x10));
    SETCAPTURE(0x1050,uVar2);
  }
  return;
}


