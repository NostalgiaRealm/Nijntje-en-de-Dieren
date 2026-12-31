
/* ==== FUN_1030_0f03 @ 1030:0f03 ==== 
 * signature: undefined __stdcall16far FUN_1030_0f03(void)
 * body: 1030:0f03-1030:0f7c
 */

void __stdcall16far FUN_1030_0f03(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_3;
  
  local_3 = '\0';
  while( true ) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if (*(int *)(iVar1 + local_3 * 2 + 0xc) != -1) {
      FUN_1030_0c50((int)*(undefined4 *)(iVar1 + 8),(int)((ulong)*(undefined4 *)(iVar1 + 8) >> 0x10)
                    ,*(undefined2 *)(iVar1 + local_3 * 2 + 0xc));
    }
    *(undefined2 *)(iVar1 + local_3 * 2 + 0xc) = 0xffff;
    if (local_3 == '\x03') break;
    local_3 = local_3 + '\x01';
  }
  FUN_1030_0d8a((int)DAT_1070_1462,(int)((ulong)DAT_1070_1462 >> 0x10),*(undefined2 *)(iVar1 + 8),
                *(undefined2 *)(iVar1 + 10));
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}


