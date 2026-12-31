
/* ==== FUN_1030_2190 @ 1030:2190 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_2190(undefined2 * param_1, undefined2 param_2)
 * body: 1030:2190-1030:222e
 */

undefined2 * __stdcall16far FUN_1030_2190(undefined2 *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1030_20c4(param_1,param_2);
  *param_1 = 0xdba6;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1058_82e2 == 0) {
    pcVar1 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b62((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1058_82ec == 0) {
      local_34[0] = MULDIV((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0x48,
                           DAT_1058_82b4);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY((char *)s_Show_Status_Bar_1058_1326 + 2,0x205a,
              (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_22);
      pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      DAT_1058_82e2 = CREATEFONTINDIRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_34);
    }
    if (DAT_1058_82e2 == 0) {
      DAT_1058_82e2 = GETSTOCKOBJECT(pcVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


