
/* ==== FUN_1020_2f0f @ 1020:2f0f ==== 
 * signature: undefined __stdcall16far FUN_1020_2f0f(void)
 * body: 1020:2f0f-1020:2f5a
 */

void __stdcall16far FUN_1020_2f0f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1020_2e29(iVar1,uVar2,1);
  ENDPAGE(0x1020,*(undefined2 *)(iVar1 + 0x1b));
  if (*(char *)(iVar1 + 0x19) == '\0') {
    ENDDOC(0x1340,*(undefined2 *)(iVar1 + 0x1b));
  }
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  return;
}


