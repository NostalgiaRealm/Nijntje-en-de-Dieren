
/* ==== FUN_1030_b55c @ 1030:b55c ==== 
 * signature: undefined __stdcall16far FUN_1030_b55c(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:b55c-1030:b63a
 */

void __stdcall16far FUN_1030_b55c(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_6;
  undefined2 local_4;
  
  local_6 = param_4;
  local_4 = 0;
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  uVar5 = FUN_1030_ac80(param_1,param_2,param_3,0);
  uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
  SCREENTOCLIENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,&local_6,unaff_SS);
  *(int *)((int)param_1[0xc] + param_3 * 6 + 2) = local_6;
  if (local_6 < *(int *)((int)param_1[0xc] + param_3 * 6)) {
    *(undefined2 *)((int)param_1[0xc] + param_3 * 6 + 2) = 0;
    uVar4 = *(undefined2 *)(param_1 + 5);
    uVar2 = GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
  }
  else {
    uVar4 = (undefined2)((ulong)param_1[0xc] >> 0x10);
    iVar3 = (int)param_1[0xc] + param_3 * 6;
    if (*(int *)(iVar3 + 6) + local_6 <= *(int *)(iVar3 + 4) + *(int *)(iVar3 + 10)) {
      return;
    }
    uVar4 = *(undefined2 *)(param_1 + 5);
    uVar2 = GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
  }
  if ((uVar2 & 1) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x8c);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_3,uVar4,uVar6);
  }
  return;
}


