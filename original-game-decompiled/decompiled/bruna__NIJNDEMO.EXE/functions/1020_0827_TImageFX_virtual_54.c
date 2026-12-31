
/* ==== TImageFX_virtual_54 @ 1020:0827 ==== 
 * signature: undefined __stdcall16far TImageFX_virtual_54(void)
 * body: 1020:0827-1020:0a8f
 */

void __stdcall16far TImageFX_virtual_54(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = extraout_AH;
  if ((*(byte *)(iVar3 + 0x18) & 0x10) != 0) {
    TPaintBox_virtual_54(iVar3,uVar4);
    uVar2 = extraout_AH_00;
  }
  if (*(char *)(iVar3 + 0x29) != '\0') {
    puVar5 = (undefined4 *)TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(uVar2,1));
    puVar7 = (undefined4 *)puVar5;
    puVar1 = (undefined2 *)((int)*puVar5 + 0x28);
    (*(code *)*puVar1)(0x1040,puVar5,*(undefined2 *)(iVar3 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar5 + 0x24);
    (*(code *)*puVar1)(0x1040,puVar5,*(undefined2 *)(iVar3 + 0x24));
    FUN_1020_272a(iVar3,uVar4);
    uVar11 = 0;
    uVar9 = 0;
    uVar10 = *(undefined2 *)(iVar3 + 0xa1);
    uVar12 = *(undefined2 *)(iVar3 + 0x9f);
    uVar6 = FUN_1040_5a9e(puVar5);
    FUN_1040_1b6d(uVar6,uVar12,uVar10,uVar9,uVar11);
    if (*(char *)(iVar3 + 0x96) == '\0') {
      uVar10 = *(undefined2 *)(iVar3 + 0x99);
      uVar12 = *(undefined2 *)(iVar3 + 0x97);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1fc0(uVar6,uVar12,uVar10);
      uVar12 = 0;
      uVar10 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d96(uVar6,uVar10,uVar12);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x1c);
      puVar8 = puVar7;
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5,0);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,puVar8);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x18);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x1c);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5,uVar10);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,puVar7);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x18);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5);
      uVar12 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar12,uVar10);
      uVar12 = 0;
      uVar10 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,uVar12);
    }
    else {
      uVar10 = *(undefined2 *)(iVar3 + 0x9d);
      uVar12 = *(undefined2 *)(iVar3 + 0x9b);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1fc0(uVar6,uVar12,uVar10);
      uVar12 = 0;
      uVar10 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d96(uVar6,uVar10,uVar12);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x1c);
      puVar8 = puVar7;
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5,0);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,puVar8);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x18);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x1c);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5,uVar10);
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,puVar7);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x18);
      uVar10 = (*(code *)*puVar1)(0x1040,puVar5);
      uVar12 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar12,uVar10);
      uVar12 = 0;
      uVar10 = 0;
      uVar6 = FUN_1040_5a9e(puVar5);
      FUN_1040_1d59(uVar6,uVar10,uVar12);
    }
    FUN_1040_1b6d((int)*(undefined4 *)(iVar3 + 0x8a),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x8a) >> 0x10),puVar5,0,0);
    FUN_1068_38a8(puVar5);
  }
  return;
}


