
/* ==== FUN_1058_647c @ 1058:647c ==== 
 * signature: undefined __stdcall16far FUN_1058_647c(void)
 * body: 1058:647c-1058:64e8
 */

void __stdcall16far FUN_1058_647c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  if (*(int *)((int)DAT_1070_1580 + 0x1a) != 0) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    *(int *)(iVar1 + 0x53) = *(int *)(iVar1 + 0x53) + -1;
    if (*(int *)(iVar1 + 0x53) == 0) {
      local_4 = *(int *)((int)*(undefined4 *)(iVar1 + 0x4f) + 8) + -1;
      if (-1 < local_4) {
        while( true ) {
          FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 0x4f),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x4f) >> 0x10),local_4);
          SETWINDOWPOS(0x1060,0x13,0,0,0,0,0xffff);
          if (local_4 == 0) break;
          local_4 = local_4 + -1;
        }
      }
      FUN_1060_0c75((int)*(undefined4 *)(iVar1 + 0x4f),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x4f) >> 0x10));
    }
  }
  return;
}


