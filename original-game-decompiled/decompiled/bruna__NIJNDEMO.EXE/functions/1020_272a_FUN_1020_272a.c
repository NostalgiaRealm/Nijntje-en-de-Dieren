
/* ==== FUN_1020_272a @ 1020:272a ==== 
 * signature: undefined __stdcall16far FUN_1020_272a(void)
 * body: 1020:272a-1020:2765
 */

undefined1 __stdcall16far FUN_1020_272a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xd6) == '\0') {
    *(undefined1 *)(iVar1 + 0xbb) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0xbb) = 1;
  }
  return *(undefined1 *)(iVar1 + 0xbb);
}


