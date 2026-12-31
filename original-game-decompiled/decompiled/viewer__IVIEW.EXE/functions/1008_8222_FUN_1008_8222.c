
/* ==== FUN_1008_8222 @ 1008:8222 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_8222(undefined4 param_1)
 * body: 1008:8222-1008:842c
 */

undefined4 __stdcall16far FUN_1008_8222(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  undefined2 *puVar14;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  uint in_stack_00000014;
  int in_stack_00000016;
  undefined2 local_204;
  char local_202 [512];
  
  lVar13 = FUN_1040_5224(in_stack_00000014,in_stack_00000016,0xc,0);
  puVar1 = (uint *)((int)lVar13 + in_stack_00000010);
  uVar2 = *puVar1 + 1;
  local_204 = puVar1[1] + (uint)(0xfffe < *puVar1);
  uVar3 = FUN_1040_2cb8((char *)0x1058264d);
  uVar7 = uVar2 + uVar3;
  local_204 = local_204 + (uint)CARRY2(uVar2,uVar3);
  uVar2 = puVar1[2] + *puVar1;
  iVar4 = uVar2 - uVar7;
  iVar8 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - local_204) -
          (uint)(uVar2 < uVar7);
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(int *)(iVar9 + 0x5e) == 0 && *(int *)(iVar9 + 0x5c) == 0) {
    iVar10 = iVar8;
    puVar5 = (undefined2 *)FUN_1040_2bb2(0x5c);
    if (iVar10 == 0 && puVar5 == (undefined2 *)0x0) {
      puVar14 = (undefined2 *)0x0;
    }
    else {
      puVar14 = FUN_1010_9f06((undefined2 *)CONCAT22(iVar10,puVar5));
    }
    *(undefined2 *)(iVar9 + 0x5c) = (undefined2 *)puVar14;
    *(undefined2 *)(iVar9 + 0x5e) = (int)((ulong)puVar14 >> 0x10);
  }
  uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
  iVar10 = (int)*(undefined4 *)(iVar9 + 0x5c);
  *(uint *)(iVar10 + 8) = uVar7;
  *(int *)(iVar10 + 10) = local_204;
  uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
  iVar10 = (int)*(undefined4 *)(iVar9 + 0x5c);
  *(int *)(iVar10 + 4) = iVar9;
  *(undefined2 *)(iVar10 + 6) = uVar11;
  iVar10 = *(int *)(iVar9 + 0x82);
  iVar6 = FUN_1010_19d6(iVar9,uVar11,(char *)CONCAT22(unaff_SS,local_202),iVar4,iVar8,(char *)0x2652
                        ,(char *)s_Sound_Files____wav__1058_1053 + 5,uVar7 + *(int *)(iVar9 + 0x80),
                        iVar10);
  if (iVar6 == 1) {
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    if (local_202[uVar2 - 1] != '\\') {
      local_202[uVar2] = '\\';
      local_202[uVar2 + 1] = '\0';
    }
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_2879(uVar2 + 1);
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar9 + 0x5c);
    *(undefined2 *)(iVar6 + 0x54) = puVar1;
    *(int *)(iVar6 + 0x56) = iVar10;
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
    iVar10 = (int)*(undefined4 *)(iVar9 + 0x5c);
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x56),
                                   (char *)*(undefined2 *)(iVar10 + 0x54)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar10 = *(int *)(iVar9 + 0x82);
  iVar4 = FUN_1010_19d6(iVar9,uVar11,(char *)CONCAT22(unaff_SS,local_202),iVar4,iVar8,
                        (char *)s_target_1058_2657,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar7 + *(int *)(iVar9 + 0x80),iVar10);
  if (iVar4 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_2879(uVar7 + 1);
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar9 + 0x5c);
    *(undefined2 *)(iVar4 + 0x58) = puVar1;
    *(int *)(iVar4 + 0x5a) = iVar10;
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x5c) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar9 + 0x5c);
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x5a),
                                   (char *)*(undefined2 *)(iVar4 + 0x58)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  return CONCAT22(in_stack_00000016 + (uint)(0xfffe < in_stack_00000014),in_stack_00000014 + 1);
}


