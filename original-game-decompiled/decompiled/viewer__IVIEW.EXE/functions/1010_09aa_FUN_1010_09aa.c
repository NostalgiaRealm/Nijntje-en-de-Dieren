
/* ==== FUN_1010_09aa @ 1010:09aa ==== 
 * signature: undefined4 __stdcall16far FUN_1010_09aa(undefined4 param_1, char * param_2, undefined2 param_3, char * param_4, undefined2 param_5, uint param_6, int param_7, int param_8, undefined2 param_9, uint param_10, int param_11)
 * body: 1010:09aa-1010:0c07
 */

undefined4 __stdcall16far
FUN_1010_09aa(undefined4 param_1,char *param_2,undefined2 param_3,char *param_4,undefined2 param_5,
             uint param_6,int param_7,int param_8,undefined2 param_9,uint param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  long lVar7;
  char *pcVar8;
  undefined2 uVar9;
  int local_8;
  uint local_6;
  int local_4;
  
  local_6 = param_10;
  local_4 = param_11;
  local_8 = 1;
LAB_1010_09c1:
  uVar2 = local_6;
  iVar3 = local_4;
  if (((local_8 != 0) && (local_4 <= param_7)) && ((local_4 < param_7 || (local_6 < param_6)))) {
    lVar7 = FUN_1040_5224(local_6,local_4,0xc,0);
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    if (*(char *)(*(int *)((int)lVar7 + param_8) + *(int *)(iVar4 + 0x80)) != '\0') {
      for (; (local_4 <= param_7 && ((local_4 < param_7 || (local_6 < param_6))));
          local_6 = local_6 + 1) {
        lVar7 = FUN_1040_5224(local_6,local_4,0xc,0);
        piVar1 = (int *)((int)lVar7 + param_8);
        if (*(char *)(*piVar1 + *(int *)(iVar4 + 0x80)) == '\0') break;
        uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_5,param_4));
        iVar3 = FUN_1028_04a0(*piVar1 + *(int *)(iVar4 + 0x80),*(int *)(iVar4 + 0x82),
                              (char *)CONCAT22(param_5,param_4),uVar2);
        if (iVar3 != 0) break;
        uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
        iVar3 = FUN_1028_04a0(*piVar1 + *(int *)(iVar4 + 0x80),*(int *)(iVar4 + 0x82),
                              (char *)CONCAT22(param_3,param_2),uVar2);
        if (iVar3 != 0) break;
        local_4 = local_4 + (uint)(0xfffe < local_6);
      }
      if ((local_4 < param_7) ||
         ((uVar2 = param_6, iVar3 = param_7, local_4 <= param_7 && (local_6 < param_6)))) {
        uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_5,param_4));
        pcVar8 = param_4;
        uVar9 = param_5;
        lVar7 = FUN_1040_5224(local_6,local_4,0xc,0);
        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_8) + *(int *)(iVar4 + 0x80),
                              *(int *)(iVar4 + 0x82),(char *)CONCAT22(uVar9,pcVar8),uVar2);
        if (iVar3 == 0) goto LAB_1010_0b97;
        local_8 = local_8 + 1;
        goto LAB_1010_0b8c;
      }
    }
  }
LAB_1010_0c02:
  return CONCAT22(iVar3,uVar2);
LAB_1010_0b97:
  uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
  pcVar8 = param_2;
  uVar9 = param_3;
  lVar7 = FUN_1040_5224(local_6,local_4,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_8) + *(int *)(iVar4 + 0x80),
                        *(int *)(iVar4 + 0x82),(char *)CONCAT22(uVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    local_8 = local_8 + -1;
    uVar2 = local_6;
    iVar3 = local_4;
    if (local_8 == 0) goto LAB_1010_0c02;
LAB_1010_0b8c:
    bVar6 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar6;
  }
  goto LAB_1010_09c1;
}


