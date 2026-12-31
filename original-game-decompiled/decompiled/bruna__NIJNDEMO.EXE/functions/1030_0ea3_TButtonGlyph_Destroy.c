
/* ==== TButtonGlyph_Destroy @ 1030:0ea3 ==== 
 * signature: undefined __stdcall16far TButtonGlyph_Destroy(void)
 * body: 1030:0ea3-1030:0f02
 */

void __stdcall16far TButtonGlyph_Destroy(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 4),(int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10));
  FUN_1030_0f03(iVar2,uVar3);
  if (DAT_1070_1462._2_2_ != 0) {
    cVar1 = FUN_1030_0dc3((int)DAT_1070_1462,DAT_1070_1462._2_2_);
    if (cVar1 != '\0') {
      FUN_1068_38a8((int)DAT_1070_1462,(int)((ulong)DAT_1070_1462 >> 0x10));
      DAT_1070_1462 = 0;
    }
  }
  TClipboard_Destroy(iVar2,uVar3,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


