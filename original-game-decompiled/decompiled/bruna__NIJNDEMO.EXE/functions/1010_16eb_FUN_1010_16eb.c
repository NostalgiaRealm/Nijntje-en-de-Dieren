
/* ==== FUN_1010_16eb @ 1010:16eb ==== 
 * signature: undefined __stdcall16far FUN_1010_16eb(void)
 * body: 1010:16eb-1010:1b92
 */

void __stdcall16far FUN_1010_16eb(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined1 local_110 [240];
  undefined1 local_20 [2];
  int local_1e;
  undefined1 local_18 [2];
  int local_16;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar7 = puVar3;
  uVar9 = uVar4;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,&local_a,unaff_SS,puVar7,uVar9);
  uStack_e = (undefined2)((ulong)*(undefined4 *)((int)puVar3 + 0x8a) >> 0x10);
  local_10 = (int)*(undefined4 *)((int)puVar3 + 0x8a);
  FUN_1040_1656((int)*(undefined4 *)(local_10 + 0xf),
                (int)((ulong)*(undefined4 *)(local_10 + 0xf) >> 0x10),0xfff0,0xffff);
  FUN_1040_1c74(local_10,uStack_e,&local_a,unaff_SS);
  local_6 = local_6 + -1;
  FUN_1040_13ac((int)*(undefined4 *)(local_10 + 0xb),
                (int)((ulong)*(undefined4 *)(local_10 + 0xb) >> 0x10),0,0);
  if (param_2 == '\0') {
    FUN_1040_1d96(local_10,uStack_e,local_4,local_a);
    FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_a);
    FUN_1040_1d59(local_10,uStack_e,local_8,local_a + 4);
    FUN_1040_1d59(local_10,uStack_e,local_8,local_6 + -4);
    FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_6);
    FUN_1040_1d59(local_10,uStack_e,local_4,local_6);
  }
  else {
    FUN_1040_1d96(local_10,uStack_e,local_4 + -3,local_a);
    FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_a);
    FUN_1040_1d59(local_10,uStack_e,local_8,local_a + 4);
    FUN_1040_1d59(local_10,uStack_e,local_8,local_6 + -4);
    FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_6);
    FUN_1040_1d59(local_10,uStack_e,local_4 + -3,local_6);
  }
  FUN_1040_13ac((int)*(undefined4 *)(local_10 + 0xb),
                (int)((ulong)*(undefined4 *)(local_10 + 0xb) >> 0x10),0xffeb,0xffff);
  FUN_1040_1d96(local_10,uStack_e,local_4,local_a + 1);
  FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_a + 1);
  FUN_1040_1d59(local_10,uStack_e,local_8 + 1,local_a + 4);
  FUN_1040_1d59(local_10,uStack_e,local_8 + 1,local_6 + -3);
  puVar6 = local_110;
  uVar9 = unaff_SS;
  FUN_1050_1d53(puVar3,uVar4);
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  local_c = FUN_1010_2e98(uVar5,puVar6,uVar9);
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  iVar8 = *(int *)((int)uVar5 + 0xf8);
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  uVar5 = *(undefined4 *)((int)uVar5 + 0xe2);
  if ((*(int *)((int)uVar5 + 8) % iVar8 != 0) &&
     (uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                            *(undefined2 *)(puVar3 + 7)),
     (local_c + 1) % *(int *)((int)uVar5 + 0xf8) == 0)) {
    uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                          *(undefined2 *)(puVar3 + 7));
    iVar2 = local_c / *(int *)((int)uVar5 + 0xf8) + 1;
    uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                          *(undefined2 *)(puVar3 + 7));
    iVar8 = *(int *)((int)uVar5 + 0xf8);
    uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                          *(undefined2 *)(puVar3 + 7));
    uVar5 = *(undefined4 *)((int)uVar5 + 0xe2);
    if (*(int *)((int)uVar5 + 8) / iVar8 == iVar2) {
      uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                            *(undefined2 *)(puVar3 + 7));
      iVar2 = local_c / *(int *)((int)uVar5 + 0xf8) + 1;
      uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                            *(undefined2 *)(puVar3 + 7));
      iVar8 = *(int *)((int)uVar5 + 0xf8);
      uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                            *(undefined2 *)(puVar3 + 7));
      if (*(int *)((int)uVar5 + 0xee) / iVar8 != iVar2) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1068,puVar3,uVar4,local_18);
        puVar6 = local_20;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1068,puVar3,uVar4,puVar6);
        FUN_1040_1d96(local_10,uStack_e,local_1e + 1,puVar6);
        puVar6 = local_18;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1040,puVar3,uVar4,puVar6);
        FUN_1040_1d59(local_10,uStack_e,local_16 + 1,puVar6);
        FUN_1040_13ac((int)*(undefined4 *)(local_10 + 0xb),
                      (int)((ulong)*(undefined4 *)(local_10 + 0xb) >> 0x10),0,0);
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1040,puVar3,uVar4,local_18);
        puVar6 = local_20;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1040,puVar3,uVar4,puVar6);
        FUN_1040_1d96(local_10,uStack_e,local_1e,puVar6);
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1040,puVar3,uVar4,local_18);
        FUN_1040_1d59(local_10,uStack_e,local_16,unaff_SS);
      }
    }
  }
  FUN_1040_13ac((int)*(undefined4 *)(local_10 + 0xb),
                (int)((ulong)*(undefined4 *)(local_10 + 0xb) >> 0x10),0xffef,0xffff);
  FUN_1040_1d96(local_10,uStack_e,local_8 + 2,local_6 + -3);
  FUN_1040_1d59(local_10,uStack_e,local_8 + 4,local_6 + -1);
  if (param_2 == '\0') {
    FUN_1040_1d59(local_10,uStack_e,local_4,local_6 + -1);
  }
  else {
    FUN_1040_1d59(local_10,uStack_e,local_4 + -1,local_6 + -1);
  }
  return;
}


