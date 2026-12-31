
/* ==== FUN_1030_0de2 @ 1030:0de2 ==== 
 * signature: undefined __stdcall16far FUN_1030_0de2(void)
 * body: 1030:0de2-1030:0ea2
 */

undefined4 __stdcall16far FUN_1030_0de2(undefined4 param_1,char param_2)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_c;
  char local_3;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_3879(iVar1,uVar3,0);
  uVar5 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 4) = (int)uVar5;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 4);
  *(undefined2 *)(iVar2 + 4) = 0xf7d;
  *(undefined2 *)(iVar2 + 6) = 0x1030;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  *(undefined2 *)(iVar1 + 0x14) = 0x8080;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  *(undefined1 *)(iVar1 + 0x18) = 1;
  for (local_3 = '\0'; *(undefined2 *)(iVar1 + local_3 * 2 + 0xc) = 0xffff,
      uVar5 = CONCAT22(DAT_1070_1462._2_2_,(int)DAT_1070_1462), local_3 != '\x03';
      local_3 = local_3 + '\x01') {
  }
  if ((int)DAT_1070_1462 == 0 && DAT_1070_1462._2_2_ == 0) {
    uVar5 = FUN_1030_0c83(0x843,0x1030,1);
  }
  DAT_1070_1462._2_2_ = (int)((ulong)uVar5 >> 0x10);
  DAT_1070_1462._0_2_ = (int)uVar5;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_c;
  }
  return param_1;
}


