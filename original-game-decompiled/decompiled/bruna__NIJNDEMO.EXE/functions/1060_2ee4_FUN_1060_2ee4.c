
/* ==== FUN_1060_2ee4 @ 1060:2ee4 ==== 
 * signature: undefined __stdcall16far FUN_1060_2ee4(void)
 * body: 1060:2ee4-1060:2f47
 */

void __stdcall16far FUN_1060_2ee4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_102 [256];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 8) >> 0x10);
  uVar4 = (undefined2)*(undefined4 *)(iVar3 + 8);
  uVar11 = *(undefined2 *)(iVar3 + 0xc);
  uVar12 = 0;
  puVar1 = (undefined4 *)*(undefined4 *)(iVar3 + 4);
  uVar8 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar5 = (undefined4 *)puVar1;
  uVar2 = (*(code *)*(undefined2 *)(undefined2 *)*puVar1)();
  *(undefined2 *)(iVar3 + 0x10) = uVar2;
  if (*(int *)(iVar3 + 0x10) == 0) {
    puVar10 = local_102;
    FUN_1068_0796(0xf003);
    uVar9 = FUN_1068_12f8(0x164,0x1060,CONCAT11(extraout_AH,1),puVar10,unaff_SS);
    FUN_1068_2f96(0x1068,uVar9,puVar5,uVar8,uVar11,uVar12,uVar4,uVar7);
  }
  *(undefined2 *)(iVar3 + 0xe) = 0;
  return;
}


