
/* ==== FUN_1040_69d4 @ 1040:69d4 ==== 
 * signature: undefined __stdcall16far FUN_1040_69d4(void)
 * body: 1040:69d4-1040:6a8f
 */

undefined4 __stdcall16far FUN_1040_69d4(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar3;
  undefined1 extraout_AH_01;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1068_3879(iVar4,uVar6,0);
  if ((param_3 < 1) || (uVar3 = extraout_AH, param_4 < 1)) {
    FUN_1040_23ef(0xf022);
    uVar3 = extraout_AH_00;
  }
  uVar7 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(uVar3,1));
  *(undefined2 *)(iVar4 + 0xe) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x10) = (int)((ulong)uVar7 >> 0x10);
  puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
  puVar5 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
  (*(code *)*puVar1)(0x1040,puVar5,(int)((ulong)puVar2 >> 0x10),param_3);
  uVar7 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH_01,1));
  *(undefined2 *)(iVar4 + 0x12) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x14) = (int)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1068_3879(0x2a3,0x1060,1);
  *(undefined2 *)(iVar4 + 0x16) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x18) = (int)((ulong)uVar7 >> 0x10);
  *(int *)(iVar4 + 6) = param_3;
  *(int *)(iVar4 + 4) = param_4;
  *(undefined2 *)(iVar4 + 0xc) = 4;
  if (param_2 != '\0') {
    DAT_1070_0bbe = puVar5;
  }
  return param_1;
}


