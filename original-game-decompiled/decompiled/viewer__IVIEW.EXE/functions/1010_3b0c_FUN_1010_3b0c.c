
/* ==== FUN_1010_3b0c @ 1010:3b0c ==== 
 * signature: undefined4 __stdcall16far FUN_1010_3b0c(undefined4 param_1, uint param_2, int param_3, int param_4, undefined2 param_5, uint param_6, uint param_7)
 * body: 1010:3b0c-1010:3d82
 */

undefined4 __stdcall16far
FUN_1010_3b0c(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 param_5,
             uint param_6,uint param_7)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar9;
  undefined2 uVar7;
  uint *puVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  undefined2 uVar17;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar12 = (int)param_1;
  if (*(int *)(iVar12 + 0x1ae) == 0) {
    while( true ) {
      iVar10 = (param_3 - param_7) - (uint)(param_2 < param_6);
      if ((iVar10 < local_4) || ((iVar10 <= local_4 && (param_2 - param_6 <= local_6)))) break;
      uVar3 = (param_2 - local_6) - param_6;
      iVar11 = (((param_3 - local_4) - (uint)(param_2 < local_6)) - param_7) -
               (uint)(param_2 - local_6 < param_6);
      pcVar4 = (char *)(local_6 + param_6 + param_4);
      iVar10 = FUN_1010_0e54((char *)CONCAT22(param_5,pcVar4),uVar3,iVar11);
      if ((iVar10 != 0) ||
         (iVar10 = FUN_1010_0dd0((char *)CONCAT22(param_5,pcVar4),uVar3,iVar11), iVar10 != 0))
      break;
      bVar14 = 0xfffe < local_6;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar14;
    }
  }
  else {
    local_6 = param_2 - param_6;
    local_4 = (param_3 - param_7) - (uint)(param_2 < param_6);
  }
  if ((-1 < local_4) && ((0 < local_4 || (local_6 != 0)))) {
    iVar10 = *(int *)(iVar12 + 0x19e) + (uint)(0xfffe < *(uint *)(iVar12 + 0x19c));
    if ((*(int *)(iVar12 + 0x1a2) <= iVar10) &&
       ((*(int *)(iVar12 + 0x1a2) < iVar10 ||
        (*(uint *)(iVar12 + 0x1a0) <= *(uint *)(iVar12 + 0x19c) + 1)))) {
      if (*(int *)(iVar12 + 0x1a2) == 0 && *(int *)(iVar12 + 0x1a0) == 0) {
        uVar17 = 2;
        uVar5 = 0;
        uVar15 = CONCAT22(0xc00,unaff_CS);
        uVar7 = GLOBALALLOC(unaff_CS,0xc00,0);
      }
      else {
        uVar17 = *(undefined2 *)(iVar12 + 0x19a);
        uVar5 = GLOBALHANDLE();
        GLOBALUNLOCK();
        uVar7 = *(undefined2 *)(iVar12 + 0x19a);
        uVar6 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7,uVar5,uVar17);
        uVar15 = CONCAT22(uVar7,uVar6);
        bVar9 = (byte)((uint)*(undefined2 *)(iVar12 + 0x1a0) >> 8);
        lVar16 = FUN_1040_5224(CONCAT11(bVar9 + 1,(char)*(undefined2 *)(iVar12 + 0x1a0)),
                               *(int *)(iVar12 + 0x1a2) + (uint)(0xfe < bVar9),0xc,0);
        uVar7 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,2,lVar16);
      }
      uVar15 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7,uVar15,uVar5,uVar17);
      *(undefined2 *)(iVar12 + 0x198) = (int)uVar15;
      *(undefined2 *)(iVar12 + 0x19a) = (int)((ulong)uVar15 >> 0x10);
      pbVar1 = (byte *)(iVar12 + 0x1a1);
      bVar9 = *pbVar1;
      *pbVar1 = *pbVar1 + 1;
      *(int *)(iVar12 + 0x1a2) = *(int *)(iVar12 + 0x1a2) + (uint)(0xfe < bVar9);
    }
    lVar16 = FUN_1040_5224(*(uint *)(iVar12 + 0x19c),*(int *)(iVar12 + 0x19e),0xc,0);
    *(undefined2 *)((int)lVar16 + *(int *)(iVar12 + 0x198) + 10) = 1;
    lVar16 = FUN_1040_5224(*(uint *)(iVar12 + 0x19c),*(int *)(iVar12 + 0x19e),0xc,0);
    puVar8 = (uint *)((int)lVar16 + *(int *)(iVar12 + 0x198));
    uVar17 = *(undefined2 *)(iVar12 + 0x19a);
    *puVar8 = param_6;
    puVar8[1] = param_7;
    lVar16 = FUN_1040_5224(*(uint *)(iVar12 + 0x19c),*(int *)(iVar12 + 0x19e),0xc,0);
    *(undefined2 *)((int)lVar16 + *(int *)(iVar12 + 0x198) + 8) = 0x35;
    lVar16 = FUN_1040_5224(*(uint *)(iVar12 + 0x19c),*(int *)(iVar12 + 0x19e),0xc,0);
    iVar10 = (int)lVar16 + *(int *)(iVar12 + 0x198);
    uVar17 = *(undefined2 *)(iVar12 + 0x19a);
    *(uint *)(iVar10 + 4) = local_6;
    *(int *)(iVar10 + 6) = local_4;
    puVar2 = (uint *)(iVar12 + 0x19c);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 + 1;
    *(int *)(iVar12 + 0x19e) = *(int *)(iVar12 + 0x19e) + (uint)(0xfffe < uVar3);
  }
  return CONCAT22(param_7 + local_4 + (uint)CARRY2(param_6,local_6),param_6 + local_6);
}


