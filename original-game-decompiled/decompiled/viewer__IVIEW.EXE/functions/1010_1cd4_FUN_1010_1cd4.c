
/* ==== FUN_1010_1cd4 @ 1010:1cd4 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_1cd4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7, int param_8)
 * body: 1010:1cd4-1010:1da8
 */

/* WARNING: Removing unreachable block (ram,0x10101cf6) */

undefined2 __stdcall16far
FUN_1010_1cd4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7,int param_8)

{
  int iVar1;
  long lVar2;
  uint local_18;
  uint local_16;
  undefined1 local_14 [18];
  
  lVar2 = 0;
  while( true ) {
    local_16 = (uint)((ulong)lVar2 >> 0x10);
    local_18 = (uint)lVar2;
    if ((lVar2 < 0) || (CONCAT22(param_6,param_5) <= lVar2)) break;
    while (iVar1 = PEEKMESSAGE(), iVar1 != 0) {
      TRANSLATEMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_14);
      DISPATCHMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_14);
    }
    lVar2 = FUN_1040_5224(local_18,local_16,0xc,0);
    if (*(int *)((int)lVar2 + param_7 + 8) == 0x35) {
      lVar2 = FUN_1010_3d84((undefined4 *)CONCAT22(param_2,param_1),CONCAT22(param_4,param_3),
                            param_5,param_6,param_7,param_8,local_18,local_16);
    }
    else {
      lVar2 = FUN_1010_21f2((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                            (undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6,
                            param_7,param_8,local_18,local_16);
    }
  }
  return 1;
}


