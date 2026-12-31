
/* ==== FUN_1030_2738 @ 1030:2738 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_2738(undefined2 * param_1)
 * body: 1030:2738-1030:283d
 */

undefined2 * __stdcall16far FUN_1030_2738(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_4;
  undefined1 uStack_3;
  
  uVar4 = 0;
  uVar1 = GETDC();
  uVar4 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,2,uVar4);
  *param_1 = uVar4;
  uVar4 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,3);
  param_1[1] = uVar4;
  uVar4 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,0xb);
  param_1[2] = uVar4;
  uVar4 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,0xc);
  param_1[3] = uVar4;
  uVar4 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,0x58);
  param_1[4] = uVar4;
  uVar4 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,0x5a);
  param_1[5] = uVar4;
  GETTEXTEXTENT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0xe2b0,
                (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
  param_1[6] = extraout_DX;
  RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  uVar1 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,0xc0c0);
  param_1[7] = uVar1;
  uVar3 = 0x80;
  uVar1 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,0x8080);
  param_1[8] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  FUN_1030_28ae((int)param_1);
  uVar2 = 0;
  uVar1 = LOADCURSOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0x7f02,0);
  param_1[0x19] = uVar1;
  uVar4 = 0;
  uVar1 = LOADCURSOR((char *)s_Show_Status_Bar_1058_1326 + 2,0x7f00,0);
  param_1[0x1a] = uVar1;
  param_1[0x1b] = 0;
  uVar1 = GETVERSION((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,uVar2,uVar3);
  uStack_3 = (undefined1)((uint)uVar1 >> 8);
  local_4 = (undefined1)uVar1;
  param_1[0x20] = (uint)(0x309 < CONCAT11(local_4,uStack_3));
  uVar1 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,0x2a);
  param_1[0x21] = uVar1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  return param_1;
}


