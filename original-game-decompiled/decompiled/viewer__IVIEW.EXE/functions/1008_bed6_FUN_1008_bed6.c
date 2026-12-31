
/* ==== FUN_1008_bed6 @ 1008:bed6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_bed6(undefined2 * param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, undefined2 param_7)
 * body: 1008:bed6-1008:c101
 */

undefined2 * __stdcall16far
FUN_1008_bed6(undefined2 *param_1,uint param_2,uint param_3,int param_4,int param_5,long param_6,
             undefined2 param_7)

{
  int *piVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int in_DX;
  undefined2 *puVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 local_a;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined2 *)param_1;
  *param_1 = 0xa656;
  puVar9[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar2 = (undefined2 *)FUN_1040_2bb2(0x16);
  local_a = (undefined2 *)CONCAT22(in_DX,puVar2);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    puVar9[3] = 0;
    puVar9[2] = 0;
  }
  else {
    puVar2[1] = 0;
    *local_a = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 1;
    puVar2[8] = 0;
    puVar2[9] = 0xffff;
    puVar2[10] = 0xff;
    puVar9[2] = puVar2;
    puVar9[3] = in_DX;
  }
  if (param_6 != 0) {
    piVar1 = (int *)*(undefined4 *)((int)param_6 + 4);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      uVar3 = *(uint *)((int)*(undefined4 *)((int)param_6 + 4) + 8);
    }
    else {
      uVar3 = *(uint *)((int)*(undefined4 *)piVar1 + 4);
    }
    piVar1 = (int *)*(undefined4 *)((int)param_6 + 4);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      uVar4 = *(uint *)((int)*(undefined4 *)((int)param_6 + 4) + 10);
    }
    else {
      uVar4 = *(uint *)((int)*(undefined4 *)piVar1 + 8);
    }
    if (param_5 < 0) {
      param_5 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (param_3 == 0) {
      param_3 = uVar3;
    }
    if (param_2 == 0) {
      param_2 = uVar4;
    }
    if (uVar3 < param_3 + param_5) {
      param_3 = -(param_5 - uVar3);
    }
    if (uVar4 < param_2 + param_4) {
      param_2 = -(param_4 - uVar4);
    }
    *(uint *)((int)*(undefined4 *)(puVar9 + 2) + 8) = param_3;
    *(uint *)((int)*(undefined4 *)(puVar9 + 2) + 10) = param_2;
    uVar8 = param_7;
    uVar5 = CREATECOMPATIBLEBITMAP
                      ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,param_3);
    *(undefined2 *)((int)*(undefined4 *)(puVar9 + 2) + 6) = uVar5;
    if (*(int *)((int)*(undefined4 *)(puVar9 + 2) + 6) != 0) {
      iVar6 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,param_7,uVar8);
      iVar7 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,param_7);
      if ((iVar6 != 0) && (iVar7 != 0)) {
        iVar12 = iVar7;
        uVar8 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,
                             *(undefined2 *)((int)*(undefined4 *)((int)param_6 + 4) + 6));
        iVar11 = iVar6;
        uVar10 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,
                              *(undefined2 *)((int)*(undefined4 *)(puVar9 + 2) + 6));
        uVar5 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,param_7,iVar6,iVar11,iVar12);
        SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5);
        uVar5 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,param_7,iVar7);
        SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5);
        iVar13 = iVar6;
        BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,param_4,param_5,iVar7,param_2,
               param_3,0,0);
        iVar12 = iVar7;
        SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8);
        iVar11 = iVar6;
        SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
        DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,iVar7,iVar11,iVar12,iVar13);
        DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,iVar6);
      }
    }
  }
  return param_1;
}


