
/* ==== FUN_1030_5724 @ 1030:5724 ==== 
 * signature: undefined __stdcall16far FUN_1030_5724(undefined4 param_1, undefined2 param_2)
 * body: 1030:5724-1030:5788
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_5724(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 local_108 [260];
  uint local_4;
  
  uVar3 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = SETACTIVEWINDOW();
  FUN_1028_8f48(uVar2);
  local_4 = Ordinal_11((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0xffff,param_2,
                       uVar3);
  for (uVar2 = 0; uVar2 < local_4; uVar2 = uVar2 + 1) {
    Ordinal_11((char *)s_Show_Status_Bar_1058_1326 + 2,0x104,local_108);
    puVar1 = (undefined2 *)((int)*_DAT_1058_6802 + 0x30);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)_DAT_1058_6802,
                       (int)((ulong)_DAT_1058_6802 >> 0x10),local_108);
  }
  Ordinal_12((char *)s_Show_Status_Bar_1058_1326 + 2,param_2);
  return;
}


