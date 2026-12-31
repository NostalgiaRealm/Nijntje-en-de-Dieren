
/* ==== FUN_1018_0f0e @ 1018:0f0e ==== 
 * signature: undefined __stdcall16far FUN_1018_0f0e(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1018:0f0e-1018:108c
 */

void __stdcall16far FUN_1018_0f0e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  char *pcVar10;
  undefined2 unaff_SS;
  undefined2 local_10 [4];
  uint local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar6 = (int)param_3;
  local_4 = (*(int *)(iVar6 + 0x23e) - *(int *)(iVar6 + 0x2c)) + *(int *)(iVar6 + 0x24a);
  uVar2 = *(int *)(iVar6 + 0x240) + *(int *)(iVar6 + 0x24c);
  local_8 = uVar2 - *(uint *)(iVar6 + 0x24);
  local_6 = (((int)uVar2 >> 0xf) - *(int *)(iVar6 + 0x26)) - (uint)(uVar2 < *(uint *)(iVar6 + 0x24))
  ;
  if (*(int *)(iVar6 + 0x256) == 0) {
    pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,(int)param_2 + 0x10,param_2._2_2_,local_10);
  }
  else {
    pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_10),
                  (undefined2 *)CONCAT22(uVar8,(undefined2 *)(iVar6 + 0x24a)),8);
  }
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  uVar2 = *(uint *)((int)puVar7 + 0xe) + local_8;
  uVar5 = *(int *)(puVar7 + 4) + local_6 + (uint)CARRY2(*(uint *)((int)puVar7 + 0xe),local_8);
  if ((((int)uVar5 < 1) && (((int)uVar5 < 0 || (uVar2 < 32000)))) &&
     ((uVar5 < 0x8000 || ((-2 < (int)uVar5 && (0x8300 < uVar2)))))) {
    uVar2 = *(uint *)(iVar6 + 0x240);
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar3 = (*(code *)*puVar1)(pcVar10,param_1,*(uint *)(iVar6 + 0x24) - uVar2,
                               (*(int *)(iVar6 + 0x26) - ((int)uVar2 >> 0xf)) -
                               (uint)(*(uint *)(iVar6 + 0x24) < uVar2),
                               *(int *)(iVar6 + 0x2c) - *(int *)(iVar6 + 0x23e),local_10);
    if (iVar3 != 0) {
      if ((*(int *)(iVar6 + 0x256) != 0) && (*(int *)(iVar6 + 0x254) == 0)) {
        uVar2 = *(uint *)(iVar6 + 0x24);
        iVar3 = *(int *)(iVar6 + 0x26);
        if ((*(int *)(puVar7 + 4) <= iVar3) &&
           ((*(int *)(puVar7 + 4) < iVar3 || (*(uint *)((int)puVar7 + 0xe) < uVar2)))) {
          uVar5 = *(uint *)((int)puVar7 + 0x56);
          iVar3 = ((((int)uVar5 >> 0xf) - iVar3) - (uint)(uVar5 < uVar2)) + *(int *)(puVar7 + 4) +
                  (uint)CARRY2(uVar5 - uVar2,*(uint *)((int)puVar7 + 0xe));
          uVar4 = *(int *)(iVar6 + 0x246) / 2 + *(int *)(iVar6 + 0x240);
          iVar6 = (int)uVar4 >> 0xf;
          if (iVar3 < iVar6) {
            return;
          }
          if ((iVar3 <= iVar6) && ((uVar5 - uVar2) + *(uint *)((int)puVar7 + 0xe) <= uVar4)) {
            return;
          }
        }
      }
      RECTANGLE(pcVar10,*(int *)((int)puVar7 + 0xe) + *(int *)((int)puVar7 + 0x56) + local_8,
                *(int *)(puVar7 + 3) + *(int *)(puVar7 + 0x15) + local_4,
                *(int *)((int)puVar7 + 0xe) + local_8,*(int *)(puVar7 + 3) + local_4);
    }
  }
  return;
}


