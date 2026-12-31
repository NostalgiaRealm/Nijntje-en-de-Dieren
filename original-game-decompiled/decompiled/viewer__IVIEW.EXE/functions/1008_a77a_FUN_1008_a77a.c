
/* ==== FUN_1008_a77a @ 1008:a77a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_a77a(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:a77a-1008:a961
 */

undefined2 __stdcall16far FUN_1008_a77a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  undefined2 local_42;
  uint local_3a;
  uint local_38;
  int local_36;
  uint local_34;
  int local_32;
  undefined4 local_2a;
  undefined2 local_24;
  byte abStack_22 [32];
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  piVar3 = (int *)puVar9[1];
  if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
    return 0;
  }
  FUN_1040_91e4((undefined4 *)CONCAT22(unaff_SS,&local_2a),1,DAT_1058_6ca4,0x82,param_2,param_3);
  if ((abStack_22[*(int *)((int)local_2a + 2)] & 6) == 0) {
    *(undefined2 *)(puVar9 + 5) = 0x4d42;
    *(undefined2 *)((int)puVar9 + 0x1a) = 0;
    *(undefined2 *)(puVar9 + 7) = 0;
    puVar2 = (undefined2 *)((int)*param_1 + 0x10);
    iVar5 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar9);
    *(int *)((int)puVar9 + 0x1e) = iVar5 * 4 + 0x36;
    *(undefined2 *)(puVar9 + 8) = 0;
    piVar3 = (int *)puVar9[1];
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar6 = *(uint *)((int)puVar9[1] + 10);
    }
    else {
      uVar6 = *(uint *)((int)*(undefined4 *)piVar3 + 8);
    }
    lVar4 = (ulong)*(uint *)((int)puVar9[1] + 0xc) * (ulong)uVar6;
    uVar7 = (uint)lVar4;
    uVar6 = *(uint *)((int)puVar9 + 0x1e);
    iVar5 = *(int *)(puVar9 + 8);
    *(int *)((int)puVar9 + 0x16) = uVar7 + *(uint *)((int)puVar9 + 0x1e);
    *(uint *)(puVar9 + 6) = (int)((ulong)lVar4 >> 0x10) + iVar5 + (uint)CARRY2(uVar7,uVar6);
    puVar11 = FUN_1040_8426((undefined4 *)CONCAT22(unaff_SS,&local_2a),0xe);
    iVar8 = (int)((ulong)puVar11 >> 0x10);
    iVar5 = FUN_1040_2bb2(0x7800);
    if (iVar8 != 0 || iVar5 != 0) {
      piVar3 = (int *)puVar9[1];
      local_32 = *piVar3;
      iVar1 = ((int *)piVar3)[1];
      local_36 = *(int *)(puVar9 + 6) - (uint)(*(uint *)((int)puVar9 + 0x16) < 0xe);
      for (local_38 = *(uint *)((int)puVar9 + 0x16) - 0xe;
          (-1 < local_36 && ((0 < local_36 || (local_38 != 0)))); local_38 = local_38 - local_34) {
        if ((local_36 < 0) || ((local_36 < 1 && (local_38 < 0x7801)))) {
          local_34 = local_38;
        }
        else {
          local_34 = 0x7800;
        }
        for (local_3a = 0; local_3a < local_34; local_3a = local_3a + 1) {
          *(undefined1 *)(iVar5 + local_3a) = *(undefined1 *)(local_3a + local_32);
        }
        FUN_1040_8426((undefined4 *)CONCAT22(unaff_SS,&local_2a),local_34);
        local_36 = local_36 - (uint)(local_38 < local_34);
        local_32 = local_32 + local_34;
      }
      FUN_1040_2ba0(iVar5,iVar8);
      local_42 = 1;
      goto LAB_1008_a7bf;
    }
  }
  local_42 = 0;
LAB_1008_a7bf:
  FUN_1040_93de((undefined2 *)CONCAT22(unaff_SS,&local_24));
  FUN_1040_712a((undefined2 *)CONCAT22(unaff_SS,&local_24));
  return local_42;
}


