
/* ==== TTabbedNotebook_virtual_2c @ 1010:1d7b ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_2c(void)
 * body: 1010:1d7b-1010:1f48
 */

undefined4 __stdcall16far
TTabbedNotebook_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TCustomControl_virtual_2c(iVar3,uVar6,0,param_3,param_4);
  FUN_1050_17bf(iVar3,uVar6,300);
  FUN_1050_17e1(iVar3,uVar6,0xfa);
  FUN_1050_637b(iVar3,uVar6,1);
  uVar8 = FUN_1068_3879(0x2a3,0x1060,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar3 + 0xde) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xe0) = (int)((ulong)uVar8 >> 0x10);
  uVar8 = FUN_1068_3879(0x2a3,0x1060,1);
  *(undefined2 *)(iVar3 + 0xe2) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xe4) = (int)((ulong)uVar8 >> 0x10);
  uVar8 = FUN_1040_0e96(0x310,0x1040,1);
  *(undefined2 *)(iVar3 + 0xf0) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xf2) = (int)((ulong)uVar8 >> 0x10);
  FUN_1040_0fdf((int)*(undefined4 *)(iVar3 + 0xf0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0xf0) >> 0x10),0xffed,0xffff);
  FUN_1040_1150((int)*(undefined4 *)(iVar3 + 0xf0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0xf0) >> 0x10),0x1d6d,0x1040);
  FUN_1040_11c7((int)*(undefined4 *)(iVar3 + 0xf0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0xf0) >> 0x10),8);
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xf0) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0xf0);
  *(undefined2 *)(iVar4 + 4) = 0x32b0;
  *(undefined2 *)(iVar4 + 6) = 0x1010;
  *(int *)(iVar4 + 8) = iVar3;
  *(undefined2 *)(iVar4 + 10) = uVar6;
  uVar8 = FUN_1040_0e96(0x310,0x1040,0x3201);
  *(undefined2 *)(iVar3 + 0xf4) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xf6) = (int)((ulong)uVar8 >> 0x10);
  puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xf4);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)(iVar3 + 0xf0),*(undefined2 *)(iVar3 + 0xf2));
  FUN_1040_1205((int)*(undefined4 *)(iVar3 + 0xf4),
                (int)((ulong)*(undefined4 *)(iVar3 + 0xf4) >> 0x10),1);
  *(undefined2 *)(iVar3 + 0xf8) = 3;
  *(undefined2 *)(iVar3 + 0xdc) = 0x14;
  uVar8 = FUN_1010_066d(0x519,0x1010,CONCAT11(extraout_AH_00,1),iVar3,uVar6,
                        *(undefined2 *)(iVar3 + 0xe2),*(undefined2 *)(iVar3 + 0xe4),
                        *(undefined2 *)(iVar3 + 0xde),*(undefined2 *)(iVar3 + 0xe0));
  *(undefined2 *)(iVar3 + 0xea) = (int)uVar8;
  *(undefined2 *)(iVar3 + 0xec) = (int)((ulong)uVar8 >> 0x10);
  *(undefined2 *)(iVar3 + 0xee) = 0xffff;
  puVar9 = local_102;
  FUN_1068_0796(0xf0a9);
  puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xea);
  puVar5 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
  (*(code *)*puVar1)(0x1068,puVar5,(int)((ulong)puVar2 >> 0x10),puVar9);
  FUN_1010_246f(iVar3,uVar6,0);
  if (param_2 != '\0') {
    DAT_1070_0bbe = puVar5;
  }
  return param_1;
}


