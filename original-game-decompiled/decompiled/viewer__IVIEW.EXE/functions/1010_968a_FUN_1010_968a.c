
/* ==== FUN_1010_968a @ 1010:968a ==== 
 * signature: undefined __stdcall16far FUN_1010_968a(undefined4 * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1010:968a-1010:98cd
 */

void __stdcall16far
FUN_1010_968a(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  char *pcVar9;
  int unaff_SS;
  undefined2 local_3a [10];
  undefined2 local_26;
  char *local_24;
  undefined2 local_22;
  undefined4 local_20;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  int local_c;
  undefined2 local_a [4];
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  if (*(int *)(iVar5 + 0x256) == 0) {
    pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,param_2 + 0x10,param_3,local_a);
  }
  else {
    pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_a),
                  (undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + 0x24a)),8);
  }
  local_c = (*(int *)(iVar5 + 0x23e) - *(int *)(iVar5 + 0x2c)) + *(int *)(iVar5 + 0x24a);
  uVar2 = *(int *)(iVar5 + 0x240) + *(int *)(iVar5 + 0x24c);
  local_10 = uVar2 - *(uint *)(iVar5 + 0x24);
  local_e = (((int)uVar2 >> 0xf) - *(int *)(iVar5 + 0x26)) - (uint)(uVar2 < *(uint *)(iVar5 + 0x24))
  ;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  uVar2 = local_10 + *(uint *)((int)puVar6 + 0xe);
  uVar4 = local_e + *(int *)(puVar6 + 4) + (uint)CARRY2(local_10,*(uint *)((int)puVar6 + 0xe));
  if ((((int)uVar4 < 1) && (((int)uVar4 < 0 || (uVar2 < 32000)))) &&
     ((uVar4 < 0x8000 || ((-2 < (int)uVar4 && (0x8300 < uVar2)))))) {
    local_12 = *(int *)((int)puVar6 + 0xe) + local_10;
    local_14 = *(int *)(puVar6 + 3) + local_c;
    uVar2 = *(uint *)(iVar5 + 0x240);
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar3 = (*(code *)*puVar1)(pcVar9,param_1,*(uint *)(iVar5 + 0x24) - uVar2,
                               (*(int *)(iVar5 + 0x26) - ((int)uVar2 >> 0xf)) -
                               (uint)(*(uint *)(iVar5 + 0x24) < uVar2),
                               *(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x23e),local_a);
    if (iVar3 != 0) {
      if ((*(int *)(iVar5 + 0x256) != 0) && (*(int *)(iVar5 + 0x254) == 0)) {
        if (*(int *)(puVar6 + 4) < *(int *)(iVar5 + 0x26)) {
          return;
        }
        if ((*(int *)(puVar6 + 4) <= *(int *)(iVar5 + 0x26)) &&
           (*(uint *)((int)puVar6 + 0xe) < *(uint *)(iVar5 + 0x24))) {
          return;
        }
      }
      local_22 = 0;
      local_26 = 0xb3ca;
      local_24 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      uVar2 = CREATEPEN(pcVar9,0x8080,0x80,1);
      FUN_1038_4cb0((int)&local_26,unaff_SS,uVar2);
      local_20 = FUN_1038_42c6(CONCAT22(param_3,param_2),(int)&local_26,unaff_SS);
      FUN_1038_4506(CONCAT22(param_3,param_2),0xd);
      FUN_1038_4964(CONCAT22(param_3,param_2),local_12,*(int *)(puVar6 + 0x17) + local_14,
                    (undefined2 *)CONCAT22(unaff_SS,local_3a));
      FUN_1038_49c4(CONCAT22(param_3,param_2),local_12,local_14);
      FUN_1038_49c4(CONCAT22(param_3,param_2),*(int *)(puVar6 + 0x16) + local_12,local_14);
      if ((*(int *)(puVar6 + 0x15) == 0) && (*(int *)(iVar5 + 0x256) == 0)) {
        FUN_1038_4506(CONCAT22(param_3,param_2),0x10);
      }
      FUN_1038_49c4(CONCAT22(param_3,param_2),*(int *)(puVar6 + 0x16) + local_12,
                    *(int *)(puVar6 + 0x17) + local_14);
      FUN_1038_49c4(CONCAT22(param_3,param_2),local_12,*(int *)(puVar6 + 0x17) + local_14);
      FUN_1038_42c6(CONCAT22(param_3,param_2),(int)local_20,local_20._2_2_);
      FUN_1038_4d1a((int)&local_26,unaff_SS);
      FUN_1038_4d42(&local_26,unaff_SS);
    }
  }
  return;
}


