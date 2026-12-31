
/* ==== FUN_1010_24ce @ 1010:24ce ==== 
 * signature: undefined __cdecl16far FUN_1010_24ce(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:24ce-1010:26aa
 */

void __cdecl16far FUN_1010_24ce(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  undefined1 local_2a;
  undefined2 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined2 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  undefined2 local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  if ((*(int *)(param_1 + 7) == 2) && (*(int *)(param_1 + 0xd) == 0)) {
    local_a = 0x18;
    iVar4 = 0;
  }
  else {
    local_a = 8;
    iVar4 = 0x100;
  }
  iVar2 = iVar4 * 3 + 0x1a;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_8 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) + (long)iVar2;
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_26),0,0xe);
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_18),0,0xc);
  local_26._0_1_ = 0x42;
  local_26._1_1_ = 0x4d;
  local_24 = (undefined1)local_8;
  local_23 = FUN_1000_0842();
  local_22 = local_8._2_1_;
  local_21 = local_8._3_1_;
  local_2a = (undefined1)iVar2;
  local_1c = local_2a;
  local_1b = FUN_1000_0842();
  local_1a = 0;
  local_19 = 0;
  local_18._0_1_ = 0xc;
  local_18._1_1_ = 0;
  local_14 = *(undefined1 *)((int)param_1 + 0x42);
  local_13 = *(undefined1 *)((int)param_1 + 0x43);
  local_12 = *(undefined1 *)(param_1 + 0x11);
  local_11 = *(undefined1 *)((int)param_1 + 0x45);
  local_10 = 1;
  local_f = 0;
  local_e = (undefined1)local_a;
  local_d = local_a._1_1_;
  lVar1 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) +
          (long)(iVar4 * 4 + 0x1a) + 100;
  DAT_1018_055a = (undefined2)lVar1;
  DAT_1018_055c = (undefined2)((ulong)lVar1 >> 0x10);
  GLOBALALLOC(0x1000,lVar1);
  uVar7 = GLOBALLOCK();
  DAT_1018_10a2 = 0;
  DAT_1018_10a0 = 0;
  local_4 = 0;
  local_c = iVar4;
  for (iVar2 = 0; DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10), DAT_1018_10ac = (int)uVar7,
      iVar2 < 0xe; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_26 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
  }
  iVar2 = 0;
  do {
    DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10ac = (int)uVar7;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_18 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  if (iVar4 != 0) {
    FUN_1010_26ac((undefined4 *)CONCAT22(param_2,param_1),iVar3,uVar5,iVar4,3);
  }
  return;
}


