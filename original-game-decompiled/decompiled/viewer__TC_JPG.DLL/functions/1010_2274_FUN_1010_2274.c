
/* ==== FUN_1010_2274 @ 1010:2274 ==== 
 * signature: undefined __cdecl16far FUN_1010_2274(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:2274-1010:24cd
 */

void __cdecl16far FUN_1010_2274(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  undefined1 local_44;
  undefined2 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  char local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  char local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((*(int *)(param_1 + 7) == 2) && (*(int *)(param_1 + 0xd) == 0)) {
    local_8 = 0x18;
    iVar4 = 0;
  }
  else {
    local_8 = 8;
    iVar4 = 0x100;
  }
  iVar2 = iVar4 * 4 + 0x36;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_6 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) + (long)iVar2;
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_18),0,0xe);
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_40),0,0x28);
  local_18._0_1_ = 0x42;
  local_18._1_1_ = 0x4d;
  local_16 = (undefined1)local_6;
  local_15 = FUN_1000_0842();
  local_14 = local_6._2_1_;
  local_13 = local_6._3_1_;
  local_44 = (undefined1)iVar2;
  local_e = local_44;
  local_d = FUN_1000_0842();
  local_c = 0;
  local_b = 0;
  local_40._0_1_ = 0x28;
  local_40._1_1_ = 0;
  local_3c = *(undefined1 *)((int)param_1 + 0x42);
  local_3b = *(undefined1 *)((int)param_1 + 0x43);
  local_3a = 0;
  local_39 = 0;
  local_38 = *(undefined1 *)(param_1 + 0x11);
  local_37 = *(undefined1 *)((int)param_1 + 0x45);
  local_36 = 0;
  local_35 = 0;
  local_34 = 1;
  local_33 = 0;
  local_32 = (undefined1)local_8;
  local_31 = local_8._1_1_;
  if (*(char *)((int)param_1 + 0xce) == '\x02') {
    local_28 = *(char *)(param_1 + 0x34) * 'd';
    local_27 = (undefined1)((uint)(*(int *)(param_1 + 0x34) * 100) >> 8);
    local_26 = 0;
    local_25 = 0;
    local_24 = *(char *)((int)param_1 + 0xd2) * 'd';
    local_23 = (undefined1)((uint)(*(int *)((int)param_1 + 0xd2) * 100) >> 8);
    local_22 = 0;
    local_21 = 0;
  }
  local_20 = 0;
  local_1f = (undefined1)((uint)iVar4 >> 8);
  lVar1 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) +
          (long)(iVar4 * 4 + 0x36) + 100;
  DAT_1018_055a = (undefined2)lVar1;
  DAT_1018_055c = (undefined2)((ulong)lVar1 >> 0x10);
  GLOBALALLOC(0x1000,lVar1);
  uVar7 = GLOBALLOCK();
  DAT_1018_10a2 = 0;
  DAT_1018_10a0 = 0;
  local_6._2_2_ = 0;
  local_a = iVar4;
  for (iVar2 = 0; DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10), DAT_1018_10ac = (int)uVar7,
      iVar2 < 0xe; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_18 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
  }
  iVar2 = 0;
  do {
    DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10ac = (int)uVar7;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_40 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x28);
  if (iVar4 != 0) {
    FUN_1010_26ac((undefined4 *)CONCAT22(param_2,param_1),iVar3,uVar5,iVar4,4);
  }
  return;
}


