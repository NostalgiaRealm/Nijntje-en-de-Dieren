
/* ==== FUN_1030_a072 @ 1030:a072 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_a072(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined4 param_7)
 * body: 1030:a072-1030:a16a
 */

undefined2 __stdcall16far
FUN_1030_a072(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,long param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = DAT_1058_6808;
  FUN_1028_90fa(param_1,param_2);
  if (param_7 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(undefined2 *)((int)param_7 + 0x14);
  }
  local_4 = CREATEDIALOG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,local_6,param_5
                         ,param_6);
  iVar2 = FUN_1028_914c();
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,uVar4
                      );
  }
  if (local_4 != 0) {
    SETWINDOWWORD((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_3,0xfff4);
    GETWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,&local_12,unaff_SS);
    local_a = local_e - local_12;
    local_8 = local_c - local_10;
    *(int *)((int)param_1 + 0x26) = local_a;
    *(int *)(param_1 + 10) = local_8;
    uVar4 = *(undefined2 *)(param_1 + 5);
    uVar3 = GETWINDOWLONG();
    SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(uint)uVar3 | param_4,
                  (uint)((ulong)uVar3 >> 0x10) | 0x400,uVar4);
    iVar2 = FUN_1028_a56c((undefined4 *)CONCAT22(param_2,param_1),param_5,param_6);
    if (iVar2 != 0) {
      SETWINDOWPOS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x54,0,0,0,0,0);
      return 1;
    }
  }
  return 0;
}


