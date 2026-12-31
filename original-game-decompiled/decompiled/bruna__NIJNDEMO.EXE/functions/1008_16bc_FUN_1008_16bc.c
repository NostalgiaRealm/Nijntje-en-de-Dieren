
/* ==== FUN_1008_16bc @ 1008:16bc ==== 
 * signature: undefined __stdcall16far FUN_1008_16bc(void)
 * body: 1008:16bc-1008:1803
 */

void __stdcall16far FUN_1008_16bc(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uStack_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x16c7;
  FUN_1068_27e3();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10));
  if (cVar4 == '\0') {
    local_22 = *(undefined2 *)(iVar5 + 0x184);
    local_20 = *(undefined2 *)(iVar5 + 0x186);
    local_1e = *(undefined2 *)(iVar5 + 0x188);
    local_1c = *(undefined2 *)(iVar5 + 0x18a);
    local_1a = *(undefined2 *)(iVar5 + 0x18c);
    local_18 = *(undefined2 *)(iVar5 + 0x18e);
    local_16 = *(undefined2 *)(iVar5 + 400);
    local_14 = *(undefined2 *)(iVar5 + 0x192);
    local_12 = *(undefined2 *)(iVar5 + 0x194);
    local_10 = *(undefined2 *)(iVar5 + 0x196);
    local_e = *(undefined2 *)(iVar5 + 0x198);
    local_c = *(undefined2 *)(iVar5 + 0x19a);
    local_a = *(undefined2 *)(iVar5 + 0x19c);
    local_8 = *(undefined2 *)(iVar5 + 0x19e);
    local_6 = *(undefined2 *)(iVar5 + 0x1a0);
    local_24 = 1;
    while( true ) {
      uStack_26 = (undefined2)((ulong)*(undefined4 *)(&uStack_26 + local_24 * 2) >> 0x10);
      iVar3 = (int)*(undefined4 *)(&uStack_26 + local_24 * 2);
      uVar7 = TBitmap_virtual_0c(0x83f,0x1040,1);
      *(undefined2 *)(iVar3 + 0xc4) = (int)uVar7;
      *(undefined2 *)(iVar3 + 0xc6) = (int)((ulong)uVar7 >> 0x10);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                         *(undefined2 *)(iVar3 + 0x22));
      puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
      (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                         *(undefined2 *)(iVar3 + 0x24));
      *(undefined1 *)(iVar3 + 200) = 0x17;
      FUN_1020_0707(iVar3,uStack_26);
      if (local_24 == 8) break;
      local_24 = local_24 + 1;
    }
    while (cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x184),
                                 (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10)),
          cVar4 != '\0') {
      FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
    }
    FUN_1058_54bd(iVar5,uVar6);
  }
  return;
}


