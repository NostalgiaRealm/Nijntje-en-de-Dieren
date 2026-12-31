
/* ==== FUN_1010_7daa @ 1010:7daa ==== 
 * signature: undefined __stdcall16far FUN_1010_7daa(undefined4 param_1, undefined4 param_2)
 * body: 1010:7daa-1010:7eb6
 */

void __stdcall16far FUN_1010_7daa(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  long lVar9;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    if ((*(int *)(iVar4 + 0x66) < local_4) ||
       ((*(int *)(iVar4 + 0x66) <= local_4 && (*(uint *)(iVar4 + 100) <= local_6)))) break;
    lVar9 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar2 = (int *)((int)lVar9 + *(int *)(iVar4 + 0x68));
    uVar1 = *(undefined2 *)(iVar4 + 0x6a);
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    iVar5 = (int)param_2;
    iVar3 = (piVar2[1] - *(int *)(iVar5 + 0x24)) + *(int *)(iVar4 + 0x14);
    local_8 = iVar3 + *(int *)(iVar4 + 0x5c) + *(int *)(iVar5 + 0x240) + *(int *)(iVar5 + 0x24c);
    local_a = ((piVar2[3] + *piVar2) - *(int *)(iVar5 + 0x2c)) + *(int *)(iVar4 + 0x12) +
              *(int *)(iVar5 + 0x23e) + *(int *)(iVar5 + 0x24a);
    local_c = iVar3 + *(int *)(iVar5 + 0x240) + *(int *)(iVar5 + 0x24c);
    local_e = (*piVar2 - *(int *)(iVar5 + 0x2c)) + *(int *)(iVar4 + 0x12) + *(int *)(iVar5 + 0x23e)
              + *(int *)(iVar5 + 0x24a);
    INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,1,&local_e,unaff_SS,
                   *(undefined2 *)(iVar5 + 0x14));
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}


