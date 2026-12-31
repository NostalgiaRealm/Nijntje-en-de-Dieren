
/* ==== FUN_1018_0a6c @ 1018:0a6c ==== 
 * signature: undefined __stdcall16far FUN_1018_0a6c(void)
 * body: 1018:0a6c-1018:0bfe
 */

void __stdcall16far FUN_1018_0a6c(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0xa77;
  FUN_1068_27e3();
  puVar6 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xa56,0x1068);
  puVar4 = local_202;
  uVar5 = unaff_SS;
  FUN_1068_06df(DAT_1070_13aa,DAT_1070_13aa >> 0xf);
  FUN_1068_33d8(puVar4,uVar5);
  FUN_1068_33d8(0xa61,0x1068);
  FUN_1068_33d8(0xa63,0x1068);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1020_063b((int)*(undefined4 *)(iVar2 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10),puVar6,uVar7);
  puVar6 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xa56,0x1068);
  puVar4 = local_202;
  uVar5 = unaff_SS;
  FUN_1068_06df(DAT_1070_13aa,DAT_1070_13aa >> 0xf);
  FUN_1068_33d8(puVar4,uVar5);
  FUN_1068_33d8(0xa68,0x1068);
  FUN_1068_33d8(0xa63,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar2 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10),puVar6,uVar7);
  puVar6 = local_102;
  uVar5 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xa56,0x1068);
  puVar4 = local_202;
  FUN_1068_06df(DAT_1070_13aa,DAT_1070_13aa >> 0xf);
  FUN_1068_33d8(puVar4,unaff_SS);
  FUN_1068_33d8(0xa6a,0x1068);
  FUN_1068_33d8(0xa63,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar2 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x188) >> 0x10),puVar6,uVar5);
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x180) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x184) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x188) + 200) = param_2;
  FUN_1020_0707((int)*(undefined4 *)(iVar2 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar2 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar2 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x188) >> 0x10));
  while( true ) {
    cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x180),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10));
    if (cVar1 == '\0') break;
    FUN_1058_6e1c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  FUN_1018_0324(iVar2,uVar3);
  return;
}


