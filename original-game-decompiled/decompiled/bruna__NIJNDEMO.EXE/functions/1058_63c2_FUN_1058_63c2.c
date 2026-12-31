
/* ==== FUN_1058_63c2 @ 1058:63c2 ==== 
 * signature: undefined __stdcall16far FUN_1058_63c2(void)
 * body: 1058:63c2-1058:647b
 */

void __stdcall16far FUN_1058_63c2(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)DAT_1070_1580 + 0x1a) != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x53) == 0) {
      local_6 = *(undefined2 *)(iVar2 + 0x1a);
      ENUMWINDOWS(unaff_CS,&local_6,unaff_SS,0x632f);
      if (*(int *)((int)*(undefined4 *)(iVar2 + 0x4f) + 8) != 0) {
        local_6 = GETWINDOW(0x1340,3);
        uVar1 = GETWINDOWLONG(0x1340,0xffec);
        if ((uVar1 & 8) != 0) {
          local_6 = 0xfffe;
        }
        local_4 = *(int *)((int)*(undefined4 *)(iVar2 + 0x4f) + 8) + -1;
        if (-1 < local_4) {
          while( true ) {
            FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x4f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x4f) >> 0x10),local_4);
            SETWINDOWPOS(0x1060,0x13,0,0,0,0,local_6);
            if (local_4 == 0) break;
            local_4 = local_4 + -1;
          }
        }
      }
    }
    *(int *)(iVar2 + 0x53) = *(int *)(iVar2 + 0x53) + 1;
  }
  return;
}


