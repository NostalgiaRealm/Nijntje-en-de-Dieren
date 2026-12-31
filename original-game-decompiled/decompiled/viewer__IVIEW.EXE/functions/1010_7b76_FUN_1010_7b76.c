
/* ==== FUN_1010_7b76 @ 1010:7b76 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_7b76(undefined4 param_1, uint param_2, int param_3, int param_4, undefined2 param_5, int param_6, undefined4 param_7)
 * body: 1010:7b76-1010:7c93
 */

undefined2 __stdcall16far
FUN_1010_7b76(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 param_5,int param_6
             ,undefined4 param_7)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  long lVar12;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_c;
  int local_a;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  local_a = param_6;
  local_8 = param_5;
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    iVar7 = (int)param_1;
    if ((*(int *)(iVar7 + 0x66) < local_4) ||
       ((*(int *)(iVar7 + 0x66) <= local_4 && (*(uint *)(iVar7 + 100) <= local_6)))) break;
    lVar12 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar4 = (int *)((int)lVar12 + *(int *)(iVar7 + 0x68));
    uVar1 = *(undefined2 *)(iVar7 + 0x6a);
    uVar2 = piVar4[1];
    uVar10 = (undefined2)((ulong)param_7 >> 0x10);
    iVar8 = (int)param_7;
    uVar3 = *(uint *)(iVar8 + 0x24c);
    uVar5 = (uVar3 + uVar2) - param_2;
    uVar6 = ((((int)uVar3 >> 0xf) + piVar4[2] + (uint)CARRY2(uVar3,uVar2)) - param_3) -
            (uint)(uVar3 + uVar2 < param_2);
    if ((((int)uVar6 < 1) && ((((int)uVar6 < 0 || (uVar5 < 32000)) && (-2 < (int)uVar6)))) &&
       ((uVar6 < 0x8000 || (0x8300 < uVar5)))) {
      local_18 = (uVar3 + uVar2 + *(int *)(iVar7 + 0x5c)) - param_2;
      local_1a = (piVar4[3] + *piVar4 + *(int *)(iVar8 + 0x24a)) - param_4;
      local_1c = (uVar3 + uVar2) - param_2;
      local_1e = (*piVar4 + *(int *)(iVar8 + 0x24a)) - param_4;
      local_c = local_1e;
      iVar7 = FUN_1028_0632((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&local_1e));
      if (iVar7 != 0) {
        return 1;
      }
    }
    bVar11 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar11;
  }
  return 0;
}


