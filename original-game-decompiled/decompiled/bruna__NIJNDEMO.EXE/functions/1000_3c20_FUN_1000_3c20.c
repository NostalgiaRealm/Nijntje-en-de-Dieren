
/* ==== FUN_1000_3c20 @ 1000:3c20 ==== 
 * signature: undefined __stdcall16far FUN_1000_3c20(void)
 * body: 1000:3c20-1000:3cd2
 */

void __stdcall16far
FUN_1000_3c20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_40a [256];
  undefined1 *local_30a;
  undefined1 local_302 [256];
  undefined1 local_202 [256];
  undefined1 local_102 [128];
  undefined1 local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0x3c2b;
  FUN_1068_27e3();
  uVar1 = FUN_1068_09ea(0x7f,(int)param_4,(int)((ulong)param_4 >> 0x10),local_82,unaff_SS);
  uVar5 = FUN_1068_09ea(0x7f,(int)param_3,(int)((ulong)param_3 >> 0x10),local_102,unaff_SS);
  uVar6 = FUN_1068_09cc((int)param_2,(int)((ulong)param_2 >> 0x10),local_202,unaff_SS);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = WRITEPRIVATEPROFILESTRING
                    (0x1068,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6),uVar6,uVar5,uVar1)
  ;
  if (iVar2 == 0) {
    puVar8 = local_40a;
    uVar7 = 0xf0ad;
    uVar1 = unaff_SS;
    FUN_1000_3b66(iVar3,uVar4);
    local_30a = local_302;
    FUN_1068_07bb(0,&local_30a,unaff_SS,uVar7);
    uVar5 = FUN_1068_12f8(0x22,0x1068,CONCAT11(extraout_AH,1),puVar8,uVar1);
    FUN_1068_2f96(0x1068,uVar5);
  }
  return;
}


