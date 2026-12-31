
/* ==== FUN_1000_4702 @ 1000:4702 ==== 
 * signature: undefined __stdcall16far FUN_1000_4702(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:4702-1000:47e8
 */

void __stdcall16far
FUN_1000_4702(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 local_a [4];
  int local_6;
  
  FUN_1030_6bfa((undefined4 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 5);
  GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_a,unaff_SS);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 0x48);
  MOVEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,1,0x96,local_6 + -0x91,0x25,0x41);
  INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,
                 *(undefined2 *)((undefined4 *)param_1 + 0x48));
  UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((undefined4 *)param_1 + 0x48)
               ,uVar2,uVar1);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x4f);
  MOVEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,1,0x37,(local_6 + -5) - (local_6 + -0x3c),5,
             local_6 + -0x3c);
  INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,
                 *(undefined2 *)((undefined4 *)param_1 + 0x4f));
  UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((undefined4 *)param_1 + 0x4f)
               ,uVar1);
  return;
}


