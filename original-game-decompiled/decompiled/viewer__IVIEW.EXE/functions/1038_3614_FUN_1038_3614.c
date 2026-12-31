
/* ==== FUN_1038_3614 @ 1038:3614 ==== 
 * signature: undefined __stdcall16far FUN_1038_3614(undefined4 param_1, int param_2, int param_3)
 * body: 1038:3614-1038:36a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1038_3614(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_60 [80];
  int local_10 [5];
  undefined2 local_6;
  int local_4;
  
  local_4 = param_3 + param_2 + -1;
  local_6 = *(undefined2 *)((int)_DAT_1058_6802 + 0x20);
  FUN_1028_86b0(local_10,unaff_SS);
  uVar1 = *(undefined4 *)((int)param_1 + 0x98);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  iVar2 = FUN_1028_b464('\n',param_2 + -1,(char *)*(undefined2 *)(iVar2 + 0xc),*(int *)(iVar2 + 0xe)
                        ,local_10,unaff_SS);
  if (iVar2 != 0) {
    _WSPRINTF((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_60);
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_60,unaff_SS,0,0x362);
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10));
  return;
}


