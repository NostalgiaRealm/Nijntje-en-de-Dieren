
/* ==== FUN_1028_0c72 @ 1028:0c72 ==== 
 * signature: undefined __stdcall16far FUN_1028_0c72(void)
 * body: 1028:0c72-1028:102e
 */

void __stdcall16far FUN_1028_0c72(undefined4 param_1,int param_2,char param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined1 *puVar10;
  int iVar11;
  undefined1 local_2a [8];
  undefined1 local_22 [4];
  undefined1 local_1e [4];
  int local_1a;
  undefined2 uStack_18;
  undefined1 local_16 [8];
  undefined4 local_e;
  char local_9;
  int local_8;
  int local_6;
  
  local_6 = 0xc7d;
  FUN_1068_27e3();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(char *)(iVar5 + 0x175) == '\0') || (param_3 != *(char *)(iVar5 + 0x176))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uStack_18 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0xd8) >> 0x10);
  local_1a = (int)*(undefined4 *)(iVar5 + 0xd8);
  FUN_1040_174e((int)*(undefined4 *)(local_1a + 0xf),
                (int)((ulong)*(undefined4 *)(local_1a + 0xf) >> 0x10),0);
  FUN_1040_1656((int)*(undefined4 *)(local_1a + 0xf),
                (int)((ulong)*(undefined4 *)(local_1a + 0xf) >> 0x10),0xfff0,0xffff);
  FUN_1040_13ac((int)*(undefined4 *)(local_1a + 0xb),
                (int)((ulong)*(undefined4 *)(local_1a + 0xb) >> 0x10),0xfff9,0xffff);
  FUN_1040_14c7((int)*(undefined4 *)(local_1a + 0xb),
                (int)((ulong)*(undefined4 *)(local_1a + 0xb) >> 0x10),1);
  FUN_1040_1e00(local_1a,uStack_18,*(undefined2 *)(iVar5 + 0x24),param_2 + *(int *)(iVar5 + 0x17f),0
                ,param_2);
  if (bVar2) {
    FUN_1040_13ac((int)*(undefined4 *)(local_1a + 0xb),
                  (int)((ulong)*(undefined4 *)(local_1a + 0xb) >> 0x10),0xffef,0xffff);
    FUN_1040_1d96(local_1a,uStack_18,*(int *)(iVar5 + 0x24) + -2,param_2 + 1);
    FUN_1040_1d59(local_1a,uStack_18,1,param_2 + 1);
    FUN_1040_1d59(local_1a,uStack_18,1,param_2 + *(int *)(iVar5 + 0x17f) + -1);
  }
  else {
    FUN_1040_13ac((int)*(undefined4 *)(local_1a + 0xb),
                  (int)((ulong)*(undefined4 *)(local_1a + 0xb) >> 0x10),0xffeb,0xffff);
    FUN_1040_1d96(local_1a,uStack_18,*(int *)(iVar5 + 0x24) + -2,param_2 + 1);
    FUN_1040_1d59(local_1a,uStack_18,1,param_2 + 1);
    FUN_1040_1d59(local_1a,uStack_18,1,param_2 + *(int *)(iVar5 + 0x17f) + -1);
    FUN_1040_13ac((int)*(undefined4 *)(local_1a + 0xb),
                  (int)((ulong)*(undefined4 *)(local_1a + 0xb) >> 0x10),0xffef,0xffff);
    FUN_1040_1d96(local_1a,uStack_18,*(int *)(iVar5 + 0x24) + -2,param_2 + 2);
    FUN_1040_1d59(local_1a,uStack_18,*(int *)(iVar5 + 0x24) + -2,
                  param_2 + *(int *)(iVar5 + 0x17f) + -2);
    FUN_1040_1d59(local_1a,uStack_18,1,param_2 + *(int *)(iVar5 + 0x17f) + -2);
  }
  if ((*(char *)(iVar5 + 0x2a) == '\0') && ((*(byte *)(iVar5 + 0x18) & 0x10) == 0)) {
    local_9 = '\x01';
  }
  else if ((*(char *)(iVar5 + 0x2cb) == '\0') || ((*(byte *)(iVar5 + 0x18) & 0x10) != 0)) {
    if (*(char *)(iVar5 + param_3 * 0x10 + 0xdd) == '\0') {
      local_9 = '\x01';
    }
    else {
      local_9 = '\0';
      if (*(char *)(iVar5 + param_3 * 0x10 + 0xde) != '\0') {
        local_9 = '\x02';
      }
    }
  }
  else if (*(char *)(iVar5 + param_3 * 0x10 + 0xdf) == '\0') {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
    if (*(char *)(iVar5 + param_3 * 0x10 + 0xde) != '\0') {
      local_9 = '\x02';
    }
  }
  iVar6 = iVar5 + param_3 * 0x10 + local_9 * 4;
  puVar7 = (undefined4 *)*(undefined2 *)(iVar6 + 0xe0);
  uVar3 = *(undefined2 *)(iVar6 + 0xe2);
  local_e = (undefined4 *)CONCAT22(uVar3,puVar7);
  puVar1 = (undefined2 *)((int)*local_e + 0x1c);
  iVar6 = (*(code *)*puVar1)(0x1040,puVar7,uVar3);
  local_6 = *(int *)(iVar5 + 0x17f) / 2 - iVar6 / 2;
  puVar1 = (undefined2 *)((int)*local_e + 0x18);
  iVar6 = (*(code *)*puVar1)(0x1040,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
  local_8 = *(int *)(iVar5 + 0x24) / 2 - iVar6 / 2;
  if (bVar2) {
    local_6 = local_6 + 1;
    local_8 = local_8 + 1;
  }
  puVar1 = (undefined2 *)((int)*local_e + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1040,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10),local_8,
                             param_2 + local_6,local_22);
  uVar9 = (undefined2)((ulong)local_e >> 0x10);
  puVar7 = (undefined4 *)local_e;
  puVar1 = (undefined2 *)((int)*local_e + 0x18);
  uVar4 = (*(code *)*puVar1)(0x1040,puVar7,uVar9,uVar3);
  FUN_1060_06ae(uVar4,puVar7,uVar9,uVar3);
  puVar1 = (undefined2 *)((int)*local_e + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1060,(undefined4 *)local_e,local_e._2_2_,0,0,local_2a);
  uVar9 = (undefined2)((ulong)local_e >> 0x10);
  puVar7 = (undefined4 *)local_e;
  puVar1 = (undefined2 *)((int)*local_e + 0x18);
  uVar4 = (*(code *)*puVar1)(0x1060,puVar7,uVar9,uVar3);
  FUN_1060_0688(uVar4,puVar7,uVar9,uVar3);
  FUN_1040_18f5(local_1a,uStack_18,0x8080,0);
  uVar3 = FUN_1050_61ac(iVar5,uVar8);
  iVar11 = 0x1050;
  iVar6 = GETFOCUS(0x1050,uVar3);
  if ((iVar6 == iVar11) && (param_3 == *(char *)(iVar5 + 0x19d))) {
    puVar10 = local_1e;
    uVar3 = unaff_SS;
    FUN_1060_06ae(*(undefined2 *)(iVar5 + 0x24),*(undefined2 *)(iVar5 + 0x17f),0,param_2);
    FUN_1068_3218(8,local_16,unaff_SS,puVar10,uVar3);
    INFLATERECT(0x1068,0xfffd,0xfffd,local_16);
    if (bVar2) {
      OFFSETRECT(0x1340,1,1,local_16);
    }
    FUN_1040_20b8((int)*(undefined4 *)(iVar5 + 0xd8),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0xd8) >> 0x10));
    DRAWFOCUSRECT(0x1040,local_16,unaff_SS);
  }
  return;
}


