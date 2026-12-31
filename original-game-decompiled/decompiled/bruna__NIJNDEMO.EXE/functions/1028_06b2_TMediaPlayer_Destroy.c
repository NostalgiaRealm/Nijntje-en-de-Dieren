
/* ==== TMediaPlayer_Destroy @ 1028:06b2 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_Destroy(void)
 * body: 1028:06b2-1028:0706
 */

void __stdcall16far TMediaPlayer_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_6;
  
  local_6 = 0x6bd;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1af) != 0) {
    MCISENDCOMMAND(0x1068,&local_6,unaff_SS,2,0,0x804);
  }
  FUN_1028_08f5(iVar1,uVar2);
  TCustomPanel_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


