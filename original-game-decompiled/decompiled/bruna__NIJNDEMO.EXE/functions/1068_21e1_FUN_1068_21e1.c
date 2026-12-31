
/* ==== FUN_1068_21e1 @ 1068:21e1 ==== 
 * signature: undefined __stdcall16far FUN_1068_21e1(void)
 * body: 1068:21e1-1068:2279
 */

undefined2 __stdcall16far FUN_1068_21e1(longdouble *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 extraout_AH;
  byte bVar2;
  byte *extraout_DX;
  byte *extraout_DX_00;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  uint uVar7;
  longdouble lVar8;
  undefined2 uVar9;
  
  uVar7 = 0;
  lVar8 = (longdouble)0;
  uVar9 = 0x1070;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar5 = (byte *)param_2;
  bVar2 = DAT_1070_15b8._1_1_;
  FUN_1068_227a(0x1070);
  bVar1 = *param_2;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    pbVar5 = pbVar5 + 1;
  }
  FUN_1068_2281();
  iVar4 = 0;
  pbVar3 = extraout_DX;
  if (bVar2 == *pbVar5) {
    pbVar5 = pbVar5 + 1;
    FUN_1068_2281();
    iVar4 = -iVar4;
    pbVar3 = extraout_DX_00;
  }
  if (pbVar5 != pbVar3) {
    if ((*pbVar5 & 0xdf) == 0x45) {
      pbVar5 = pbVar5 + 1;
      FUN_1068_229d(iVar4);
    }
    FUN_1068_227a(uVar9);
    if (*pbVar5 == 0) {
      FUN_1068_22cd();
      if (bVar1 == 0x2d) {
        lVar8 = -lVar8;
      }
      if ((uVar7 & 9) == 0) {
        *param_1 = lVar8;
        return CONCAT11(extraout_AH,1);
      }
    }
  }
  return 0;
}


