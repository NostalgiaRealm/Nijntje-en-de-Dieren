
/* ==== FUN_1030_68d4 @ 1030:68d4 ==== 
 * signature: bool __stdcall16far FUN_1030_68d4(int param_1, undefined2 param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1030:68d4-1030:69a0
 */

bool __stdcall16far
FUN_1030_68d4(int param_1,undefined2 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  char *local_4;
  
  local_6 = 1;
  local_4 = (char *)s_small_caps_italic_1058_5674 + 0xc;
  if (param_4 == 0 && param_3 == 0) {
    local_a = 0;
  }
  else {
    local_a = *(undefined2 *)(param_3 + 4);
  }
  local_8 = 0xff00;
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  if ((*(uint *)((int)param_5 + 0x14) & 0x30) != 0) {
    local_4 = (char *)(*(uint *)((int)param_5 + 0x14) & 0x30 | 0x5680);
    local_6 = 1;
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
    SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(int)uVar3,
                  (uint)((ulong)uVar3 >> 0x10) & 0xffcf,uVar2);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SETWINDOWPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0x3f,0,0,0,0,0);
  }
  iVar1 = CREATEWINDOWEX(unaff_CS,&local_a,unaff_SS,DAT_1058_6806,0xe900,
                         *(undefined2 *)(param_1 + 0x14),0,0,0,0,local_6,local_4,0,0,0x49b8,
                         (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0);
  *(int *)(param_1 + 0x5a) = iVar1;
  return (bool)('\x01' - (iVar1 == 0));
}


