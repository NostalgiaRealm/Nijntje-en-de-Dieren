
/* ==== FUN_1020_2f64 @ 1020:2f64 ==== 
 * signature: undefined __stdcall16far FUN_1020_2f64(void)
 * body: 1020:2f64-1020:320b
 */

void __stdcall16far
FUN_1020_2f64(undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 local_25a [256];
  undefined2 local_15a;
  undefined2 local_158;
  undefined1 local_156;
  undefined2 local_152;
  undefined2 local_150;
  undefined1 local_14e;
  uint local_14c;
  undefined1 local_14a [256];
  long local_4a;
  undefined1 local_46 [64];
  uint local_6;
  uint uVar16;
  
  local_6 = 0x2f6f;
  FUN_1068_27e3();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  FUN_1020_2e29(iVar6,uVar7,0);
  if (param_2 != *(int *)(iVar6 + 0x1d)) {
    cVar3 = FUN_1020_28d5(*(undefined2 *)(iVar6 + 0x1d));
    if (cVar3 != '\0') {
      GLOBALFREE(0x1020,*(undefined2 *)(iVar6 + 0x1d));
    }
    *(int *)(iVar6 + 0x1d) = param_2;
  }
  FUN_1020_3643(iVar6,uVar7);
  *(undefined2 *)(iVar6 + 0x1f) = 0;
  *(undefined2 *)(iVar6 + 0x21) = 0;
  if (*(int *)(iVar6 + 0x23) != 0) {
    FREELIBRARY(0x1020,*(undefined2 *)(iVar6 + 0x23));
    *(undefined2 *)(iVar6 + 0x23) = 0;
  }
  FUN_1020_2cd6(iVar6,uVar7,0);
  local_6 = 0xffff;
  puVar8 = (undefined4 *)FUN_1020_32de(iVar6,uVar7);
  puVar2 = (undefined2 *)((int)*puVar8 + 0x10);
  iVar4 = (*(code *)*puVar2)(0x1020,puVar8);
  local_14c = iVar4 - 1;
  uVar1 = local_6;
  if (local_14c < 0x8000) {
    uVar16 = 0;
    while( true ) {
      uVar5 = param_3;
      uVar10 = param_4;
      uVar11 = param_7;
      uVar13 = param_8;
      uVar14 = param_5;
      uVar15 = param_6;
      puVar8 = (undefined4 *)
               FUN_1020_32de(iVar6,uVar7,uVar16,param_3,param_4,param_7,param_8,param_5,param_6);
      puVar2 = (undefined2 *)((int)*puVar8 + 0x14);
      uVar9 = (*(code *)*puVar2)(0x1020,puVar8);
      cVar3 = FUN_1020_29f9(uVar9,uVar5,uVar10,uVar11,uVar13,uVar14,uVar15);
      uVar1 = uVar16;
      if ((cVar3 != '\0') || (uVar1 = local_6, uVar16 == local_14c)) break;
      uVar16 = uVar16 + 1;
    }
  }
  local_6 = uVar1;
  if (local_6 == 0xffff) {
    puVar8 = (undefined4 *)*(undefined4 *)(iVar6 + 0xe);
    puVar2 = (undefined2 *)((int)*puVar8 + 0x10);
    local_6 = (*(code *)*puVar2)(0x1020,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10));
    puVar12 = local_25a;
    local_15a = param_7;
    local_158 = param_8;
    local_156 = 6;
    local_152 = param_3;
    local_150 = param_4;
    local_14e = 6;
    FUN_1068_0c6b(1,&local_15a,unaff_SS,0x2f5b,0x1020);
    uVar9 = FUN_1020_2932(0x2923,0x1020,CONCAT11(extraout_AH,1),param_3,param_4,param_7,param_8,
                          param_5,param_6);
    puVar8 = (undefined4 *)*(undefined4 *)(iVar6 + 0xe);
    puVar2 = (undefined2 *)((int)*puVar8 + 0x28);
    (*(code *)*puVar2)(0x1020,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),uVar9,puVar12);
  }
  *(uint *)(iVar6 + 0x12) = local_6;
  uVar9 = FUN_1068_095f(param_5,param_6,local_14a,unaff_SS);
  FUN_1068_0a0f(0xa70,0x1070,uVar9);
  uVar5 = LOADLIBRARY(0x1068,local_14a);
  *(undefined2 *)(iVar6 + 0x23) = uVar5;
  if (*(uint *)(iVar6 + 0x23) < 0x11) {
    *(undefined2 *)(iVar6 + 0x23) = 0;
  }
  if (*(int *)(iVar6 + 0x23) != 0) {
    uVar9 = GETPROCADDRESS(0x1340,0xa75,0x1070);
    *(undefined2 *)(iVar6 + 0x1f) = (int)uVar9;
    *(undefined2 *)(iVar6 + 0x21) = (int)((ulong)uVar9 >> 0x10);
    if ((*(int *)(iVar6 + 0x21) != 0) && (*(int *)(iVar6 + 0x1d) == 0)) {
      iVar4 = (*(code *)*(undefined2 *)(iVar6 + 0x1f))(0x1340,0,0,0,local_46);
      uVar5 = GLOBALALLOC(0x1340,iVar4,iVar4 >> 0xf);
      *(undefined2 *)(iVar6 + 0x1d) = uVar5;
      if (*(int *)(iVar6 + 0x1d) != 0) {
        uVar1 = *(uint *)(iVar6 + 0x1d);
        local_4a = (ulong)uVar1 << 0x10;
        iVar4 = (*(code *)*(undefined2 *)(iVar6 + 0x1f))
                          (0x1340,2,0,0,0,uVar1,param_3,param_4,param_7,param_8,0,uVar1,
                           *(undefined2 *)(iVar6 + 0x23),0);
        if (iVar4 < 0) {
          GLOBALFREE(0x1340,*(undefined2 *)(iVar6 + 0x1d));
          *(undefined2 *)(iVar6 + 0x1d) = 0;
        }
      }
    }
  }
  return;
}


