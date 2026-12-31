
/* ==== FUN_1008_0d30 @ 1008:0d30 ==== 
 * signature: undefined __stdcall16far FUN_1008_0d30(void)
 * body: 1008:0d30-1008:1200
 */

void __stdcall16far FUN_1008_0d30(undefined4 param_1,char param_2,undefined1 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined1 local_482 [256];
  undefined1 local_382 [256];
  undefined1 local_282 [256];
  undefined1 local_182 [256];
  undefined1 local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0xd3b;
  FUN_1068_27e3();
  DAT_1070_1388 = 0;
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != '\0') {
    puVar9 = local_182;
    uVar6 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0xce3,0x1068);
    FUN_1068_33d8(0xcee,0x1068);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0x8e);
    FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar9,uVar6);
    puVar9 = local_182;
    uVar6 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0xce3,0x1068);
    FUN_1068_33d8(0xcee,0x1068);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0x8e);
    FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar9,uVar6);
    TfrmStempel_PaintBox1Paint(iVar3,uVar4,iVar3,uVar4);
  }
  FUN_1050_1f66((int)*(undefined4 *)(iVar3 + 0x1c4),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1c4) >> 0x10),
                *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x17c) + 0x3c));
  DAT_1070_1386 = 0;
  DAT_1070_1384 = 0;
  puVar9 = local_182;
  uVar8 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xce3,0x1068);
  puVar7 = local_282;
  uVar6 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
  FUN_1068_33d8(puVar7,uVar6);
  FUN_1068_33d8(0xcf3,0x1068);
  cVar2 = FUN_1068_0891(puVar9,uVar8);
  if (cVar2 != '\0') {
    puVar9 = local_82;
    puVar7 = local_382;
    uVar8 = unaff_SS;
    uVar10 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0xce3,0x1068);
    puVar5 = local_482;
    uVar6 = unaff_SS;
    FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
    FUN_1068_33d8(puVar5,uVar6);
    FUN_1068_33d8(0xcf3,0x1068);
    FUN_1068_2914(puVar7,uVar8,puVar9,uVar10);
    FUN_1068_2958(8,local_82,unaff_SS);
    FUN_1068_27a7();
    while( true ) {
      FUN_1068_37a3(local_82,unaff_SS);
      cVar2 = FUN_1068_27a7();
      if (cVar2 != '\0') break;
      DAT_1070_1384 = DAT_1070_1384 + 1;
      FUN_1068_2a43(0,0,1,(undefined2 *)&DAT_1070_12b4 + DAT_1070_1384 * 4,0x1070,local_82,unaff_SS)
      ;
      FUN_1068_27a7();
    }
    FUN_1068_29d9(local_82,unaff_SS);
    FUN_1068_27a7();
  }
  puVar9 = local_182;
  uVar8 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xce3,0x1068);
  puVar7 = local_282;
  uVar6 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
  FUN_1068_33d8(puVar7,uVar6);
  FUN_1068_33d8(0xcf8,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x184) >> 0x10),puVar9,uVar8);
  puVar9 = local_182;
  uVar8 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xce3,0x1068);
  puVar7 = local_282;
  uVar6 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
  FUN_1068_33d8(puVar7,uVar6);
  FUN_1068_33d8(0xcfa,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x188) >> 0x10),puVar9,uVar8);
  puVar9 = local_182;
  uVar8 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xce3,0x1068);
  puVar7 = local_282;
  uVar6 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
  FUN_1068_33d8(puVar7,uVar6);
  FUN_1068_33d8(0xcfc,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x18c),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x18c) >> 0x10),puVar9,uVar8);
  puVar9 = local_182;
  uVar8 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xce3,0x1068);
  puVar7 = local_282;
  uVar6 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar3 + 0x1ce),*(int *)(iVar3 + 0x1ce) >> 0xf);
  FUN_1068_33d8(puVar7,uVar6);
  FUN_1068_33d8(0xcfe,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 400),(int)((ulong)*(undefined4 *)(iVar3 + 400) >> 0x10)
                ,puVar9,uVar8);
  puVar9 = local_182;
  uVar6 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xd00,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x194),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x194) >> 0x10),puVar9,uVar6);
  puVar9 = local_182;
  uVar6 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xd0c,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x198),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x198) >> 0x10),puVar9,uVar6);
  puVar9 = local_182;
  uVar6 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xd18,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x19c),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x19c) >> 0x10),puVar9,uVar6);
  puVar9 = local_182;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0xd24,0x1068);
  FUN_1068_33d8(0xcee,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar3 + 0x1a0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1a0) >> 0x10),puVar9,unaff_SS);
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x184) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x188) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x18c) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 400) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x194) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x198) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x19c) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x1a0) + 200) = 0;
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x184) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x188) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x18c),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x18c) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 400),(int)((ulong)*(undefined4 *)(iVar3 + 400) >> 0x10)
               );
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x194),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x194) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x198),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x198) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x19c),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x19c) >> 0x10));
  FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x1a0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1a0) >> 0x10));
  return;
}


