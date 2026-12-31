
/* ==== FUN_1060_63ab @ 1060:63ab ==== 
 * signature: undefined __stdcall16far FUN_1060_63ab(undefined4 param_1)
 * body: 1060:63ab-1060:6464
 */

void __stdcall16far FUN_1060_63ab(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)DAT_1078_1792 + 0x1a) != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if ((*(int *)(iVar2 + 0x53) == 0) &&
       (ENUMWINDOWS(), *(int *)((int)*(undefined4 *)(iVar2 + 0x4f) + 8) != 0)) {
      local_6 = GETWINDOW(0x13a0,3);
      uVar1 = GETWINDOWLONG();
      if ((uVar1 & 8) != 0) {
        local_6 = 0xfffe;
      }
      local_4 = *(int *)((int)*(undefined4 *)(iVar2 + 0x4f) + 8) + -1;
      if (-1 < local_4) {
        while( true ) {
          FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar2 + 0x4f),local_4);
          SETWINDOWPOS(0x1068,0x13,0,0,0,0,local_6);
          if (local_4 == 0) break;
          local_4 = local_4 + -1;
        }
      }
    }
    *(int *)(iVar2 + 0x53) = *(int *)(iVar2 + 0x53) + 1;
  }
  return;
}


