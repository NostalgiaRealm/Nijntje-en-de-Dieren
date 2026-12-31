
/* ==== TComponent_virtual_1c @ 1060:4efb ==== 
 * signature: undefined __stdcall16far TComponent_virtual_1c(void)
 * body: 1060:4efb-1060:4fe0
 */

void __stdcall16far TComponent_virtual_1c(undefined4 *param_1,char *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 in_ZF;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_10a [256];
  char *local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  FUN_1068_344a(pcVar5,uVar7,(int)puVar4[2],(int)((ulong)puVar4[2] >> 0x10));
  if (!(bool)in_ZF) {
    if ((*param_2 != '\0') && (cVar3 = FUN_1068_065a(pcVar5,uVar7), cVar3 == '\0')) {
      puVar9 = local_10a;
      local_6 = 4;
      local_a = pcVar5;
      local_8 = uVar7;
      FUN_1068_07bb(0,&local_a,unaff_SS,0xf010);
      uVar8 = FUN_1068_12f8(0x273,0x1060,CONCAT11(extraout_AH,1),puVar9,unaff_SS);
      FUN_1068_2f96(0x1068,uVar8);
    }
    if (*(int *)(puVar4 + 1) == 0 && *(int *)((int)puVar4 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      (*(code *)*puVar1)(0x1068,puVar4,uVar6,pcVar5,uVar7,(int)puVar4[2],
                         (int)((ulong)puVar4[2] >> 0x10),0,0);
    }
    else {
      puVar2 = (undefined4 *)puVar4[1];
      puVar1 = (undefined2 *)((int)*puVar2 + 0x20);
      (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),pcVar5,uVar7,
                         (int)puVar4[2],(int)((ulong)puVar4[2] >> 0x10),puVar4,uVar6);
    }
    FUN_1060_50bd(puVar4,uVar6,0);
    FUN_1060_4fe1(puVar4,uVar6,pcVar5,uVar7);
    FUN_1060_50bd(puVar4,uVar6,1);
  }
  return;
}


