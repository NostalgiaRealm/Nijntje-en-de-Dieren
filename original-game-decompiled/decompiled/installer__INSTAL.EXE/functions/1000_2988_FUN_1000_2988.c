
/* ==== FUN_1000_2988 @ 1000:2988 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2988(uint param_1, uint param_2, uint param_3, int param_4, undefined2 param_5)
 * body: 1000:2988-1000:2a2f
 */

undefined2 __stdcall16far
FUN_1000_2988(uint param_1,uint param_2,uint param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  uint uVar2;
  undefined2 unaff_CS;
  bool bVar3;
  long lVar4;
  undefined2 local_8;
  uint local_6;
  
  local_6 = 0;
  local_8 = 0;
  while( true ) {
    bVar1 = (byte)(local_8 >> 8);
    uVar2 = local_6 + (0xfb < bVar1);
    if ((param_2 < uVar2) || ((param_2 <= uVar2 && (param_1 <= CONCAT11(bVar1 + 4,(char)local_8)))))
    break;
    lVar4 = FUN_1000_470c();
    _LREAD(unaff_CS,0x1000,(int)(lVar4 + (ulong)param_3),
           (int)(lVar4 + (ulong)param_3 >> 0x10) * 0x10 + param_4);
    local_8._1_1_ = (byte)((uint)param_5 >> 8);
    bVar3 = 0xfb < local_8._1_1_;
    local_8 = CONCAT11(local_8._1_1_ + 4,(char)param_5);
    local_6 = local_6 + bVar3;
    unaff_CS = 0x10d0;
  }
  if ((local_8 != param_1) || (local_6 != param_2)) {
    lVar4 = FUN_1000_470c();
    _LREAD(unaff_CS,(param_1 - local_8) * 4,(int)(lVar4 + (ulong)param_3),
           (int)(lVar4 + (ulong)param_3 >> 0x10) * 0x10 + param_4);
  }
  return 1;
}


