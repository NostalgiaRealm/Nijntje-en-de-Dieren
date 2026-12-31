
/* ==== FUN_1018_214b @ 1018:214b ==== 
 * signature: undefined __stdcall16far FUN_1018_214b(void)
 * body: 1018:214b-1018:21e8
 */

void __stdcall16far FUN_1018_214b(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined1 extraout_AH;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  FUN_1068_27e3();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar5 + 0x184);
  uVar8 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar3 + 0xc4) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xc6) = (int)((ulong)uVar8 >> 0x10);
  puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xc4);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
  (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)(iVar3 + 0x22));
  puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xc4);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
  (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)(iVar3 + 0x24));
  *(undefined1 *)(iVar3 + 200) = 0x17;
  FUN_1020_0707(iVar3,uVar7);
  while( true ) {
    cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x184),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10));
    if (cVar4 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  FUN_1058_54bd(iVar5,uVar6);
  return;
}


