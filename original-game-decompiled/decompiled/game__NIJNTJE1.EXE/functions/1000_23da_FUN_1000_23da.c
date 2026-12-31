
/* ==== FUN_1000_23da @ 1000:23da ==== 
 * signature: undefined __stdcall16far FUN_1000_23da(undefined4 param_1, char param_2, undefined1 param_3)
 * body: 1000:23da-1000:28ae
 */

void __stdcall16far FUN_1000_23da(undefined4 param_1,char param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined2 uVar9;
  byte local_482 [256];
  byte local_382 [256];
  byte local_282 [256];
  byte local_182 [256];
  uint local_82 [62];
  undefined2 uStack_6;
  
  uStack_6 = 0x23e5;
  FUN_1070_288e();
  DAT_1078_0e3a = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1058_1f66((undefined4 *)*(undefined4 *)(iVar2 + 0x180),
                *(int *)((int)*(undefined4 *)(iVar2 + 0x17c) + 0x3c));
  DAT_1078_0e38 = 0;
  DAT_1078_0e36 = 0;
  pbVar6 = local_182;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
  pbVar4 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x10702398,(byte *)CONCAT22(uVar7,pbVar6));
  cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar7,pbVar6));
  if (cVar1 != '\0') {
    puVar8 = local_82;
    pbVar6 = local_382;
    uVar7 = unaff_SS;
    uVar9 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
    pbVar4 = local_482;
    uVar5 = unaff_SS;
    FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                  (byte *)CONCAT22(unaff_SS,pbVar4));
    FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
    FUN_1070_3483((byte *)0x10702398,(byte *)CONCAT22(uVar7,pbVar6));
    FUN_1070_29bf((byte *)CONCAT22(uVar7,pbVar6),(uint *)CONCAT22(uVar9,puVar8));
    FUN_1070_2a03(8,(uint *)CONCAT22(unaff_SS,local_82));
    FUN_1070_2852();
    while( true ) {
      FUN_1070_384e((uint *)CONCAT22(unaff_SS,local_82));
      cVar1 = FUN_1070_2852();
      if (cVar1 != '\0') break;
      DAT_1078_0e36 = DAT_1078_0e36 + 1;
      FUN_1070_2aee((uint *)0x0,1,DAT_1078_0e36 * 8 + 0xd16,0x1078,
                    (uint *)CONCAT22(unaff_SS,local_82));
      FUN_1070_2852();
    }
    FUN_1070_2a84((uint *)CONCAT22(unaff_SS,local_82));
    FUN_1070_2852();
  }
  if (param_2 != '\0') {
    pbVar6 = local_182;
    uVar5 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a8) + 0x8e),
                  (byte *)CONCAT22(uVar5,pbVar6));
    pbVar6 = local_182;
    uVar5 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x184) + 0x8e),
                  (byte *)CONCAT22(uVar5,pbVar6));
    TfrmStempel_PaintBox1Paint(param_1);
  }
  pbVar6 = local_182;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
  pbVar4 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x107023a2,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x188),(byte *)CONCAT22(uVar7,pbVar6));
  pbVar6 = local_182;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
  pbVar4 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x107023a4,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x18c),(byte *)CONCAT22(uVar7,pbVar6));
  pbVar6 = local_182;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
  pbVar4 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x107023a6,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 400),(byte *)CONCAT22(uVar7,pbVar6));
  pbVar6 = local_182;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070238d,(byte *)CONCAT22(uVar7,pbVar6));
  pbVar4 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar2 + 0x1d6),*(int *)(iVar2 + 0x1d6) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x107023a8,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar7,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x194),(byte *)CONCAT22(uVar7,pbVar6));
  pbVar6 = local_182;
  uVar5 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x107023aa,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x198),(byte *)CONCAT22(uVar5,pbVar6));
  pbVar6 = local_182;
  uVar5 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x107023b6,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x19c),(byte *)CONCAT22(uVar5,pbVar6));
  pbVar6 = local_182;
  uVar5 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x107023c2,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(uVar5,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),(byte *)CONCAT22(uVar5,pbVar6));
  pbVar6 = local_182;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x107023ce,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1070_3483((byte *)0x1070239d,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),(byte *)CONCAT22(unaff_SS,pbVar6));
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x188) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 400) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x194) + 200) = param_3;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x198) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x19c) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x1a0) + 200) = 0;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 200) = 0;
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x188));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x18c));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 400));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x194));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x198));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x19c));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0));
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4));
  return;
}


