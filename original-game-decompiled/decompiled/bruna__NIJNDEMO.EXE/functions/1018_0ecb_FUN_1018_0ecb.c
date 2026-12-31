
/* ==== FUN_1018_0ecb @ 1018:0ecb ==== 
 * signature: undefined __stdcall16far FUN_1018_0ecb(void)
 * body: 1018:0ecb-1018:100c
 */

void __stdcall16far FUN_1018_0ecb(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uStack_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0xed6;
  FUN_1068_27e3();
  while( true ) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar5 = (int)param_1;
    cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x180),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10));
    if (cVar4 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  while( true ) {
    cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x184),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10));
    if (cVar4 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  while( true ) {
    cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x188),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x188) >> 0x10));
    if (cVar4 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  local_e = *(undefined2 *)(iVar5 + 0x180);
  local_c = *(undefined2 *)(iVar5 + 0x182);
  local_a = *(undefined2 *)(iVar5 + 0x184);
  local_8 = *(undefined2 *)(iVar5 + 0x186);
  local_6 = *(undefined2 *)(iVar5 + 0x188);
  local_10 = 1;
  while( true ) {
    uStack_12 = (undefined2)((ulong)*(undefined4 *)(&uStack_12 + local_10 * 2) >> 0x10);
    iVar3 = (int)*(undefined4 *)(&uStack_12 + local_10 * 2);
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
    FUN_1020_0707(iVar3,uStack_12);
    if (local_10 == 3) break;
    local_10 = local_10 + 1;
  }
  while( true ) {
    cVar4 = FUN_1020_272a((int)*(undefined4 *)(iVar5 + 0x180),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10));
    if (cVar4 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  FUN_1058_54bd(iVar5,uVar6);
  return;
}


