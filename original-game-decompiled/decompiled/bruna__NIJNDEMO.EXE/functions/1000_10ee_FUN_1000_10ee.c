
/* ==== FUN_1000_10ee @ 1000:10ee ==== 
 * signature: undefined __stdcall16far FUN_1000_10ee(void)
 * body: 1000:10ee-1000:1357
 */

void __stdcall16far FUN_1000_10ee(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_482 [256];
  undefined1 local_382 [256];
  undefined1 local_282 [256];
  undefined1 local_182 [256];
  undefined1 local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0x10f9;
  FUN_1068_27e3();
  DAT_1070_0c5e = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_1c77((int)*(undefined4 *)(iVar2 + 0x19c),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x19c) >> 0x10),0);
  puVar8 = local_182;
  uVar7 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x10d4,0x1068);
  puVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1068_06df(DAT_1070_0c64,DAT_1070_0c64 >> 0xf);
  FUN_1068_33d8(puVar6,uVar5);
  FUN_1068_33d8(0x10df,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar2 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10),puVar8,uVar7);
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x180) + 200) = param_2;
  FUN_1020_0707((int)*(undefined4 *)(iVar2 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10));
  DAT_1070_12a6 = 0;
  DAT_1070_12a8 = 0;
  DAT_1070_12aa = 0;
  puVar8 = local_182;
  uVar7 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x10d4,0x1068);
  puVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1068_06df(DAT_1070_0c64,DAT_1070_0c64 >> 0xf);
  FUN_1068_33d8(puVar6,uVar5);
  FUN_1068_33d8(0x10e4,0x1068);
  cVar1 = FUN_1068_0891(puVar8,uVar7);
  if (cVar1 != '\0') {
    puVar8 = local_82;
    puVar6 = local_382;
    uVar7 = unaff_SS;
    uVar3 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x10d4,0x1068);
    puVar4 = local_482;
    uVar5 = unaff_SS;
    FUN_1068_06df(DAT_1070_0c64,DAT_1070_0c64 >> 0xf);
    FUN_1068_33d8(puVar4,uVar5);
    FUN_1068_33d8(0x10e4,0x1068);
    FUN_1068_2914(puVar6,uVar7,puVar8,uVar3);
    FUN_1068_2958(8,local_82,unaff_SS);
    FUN_1068_27a7();
    while( true ) {
      FUN_1068_37a3(local_82,unaff_SS);
      cVar1 = FUN_1068_27a7();
      if (cVar1 != '\0') break;
      DAT_1070_12a6 = DAT_1070_12a6 + 1;
      FUN_1068_2a43(0,0,1,DAT_1070_12a6 * 8 + 0xc5e,0x1070,local_82,unaff_SS);
      FUN_1068_27a7();
    }
    FUN_1068_29d9(local_82,unaff_SS);
    FUN_1068_27a7();
  }
  puVar8 = local_182;
  uVar7 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x10d4,0x1068);
  puVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1068_06df(DAT_1070_0c64,DAT_1070_0c64 >> 0xf);
  FUN_1068_33d8(puVar6,uVar5);
  FUN_1068_33d8(0x10e9,0x1068);
  cVar1 = FUN_1068_0891(puVar8,uVar7);
  if (cVar1 != '\0') {
    puVar8 = local_82;
    puVar6 = local_382;
    uVar7 = unaff_SS;
    uVar3 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x10d4,0x1068);
    puVar4 = local_482;
    uVar5 = unaff_SS;
    FUN_1068_06df(DAT_1070_0c64,DAT_1070_0c64 >> 0xf);
    FUN_1068_33d8(puVar4,uVar5);
    FUN_1068_33d8(0x10e9,0x1068);
    FUN_1068_2914(puVar6,uVar7,puVar8,uVar3);
    FUN_1068_2958(8,local_82,unaff_SS);
    FUN_1068_27a7();
    while( true ) {
      FUN_1068_37a3(local_82,unaff_SS);
      cVar1 = FUN_1068_27a7();
      if (cVar1 != '\0') break;
      DAT_1070_12a8 = DAT_1070_12a8 + 1;
      FUN_1068_2a43(0,0,1,DAT_1070_12a8 * 8 + 0xf7e,0x1070,local_82,unaff_SS);
      FUN_1068_27a7();
    }
    FUN_1068_29d9(local_82,unaff_SS);
    FUN_1068_27a7();
  }
  return;
}


