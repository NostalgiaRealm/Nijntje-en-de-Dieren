
/* ==== FUN_1060_1abe @ 1060:1abe ==== 
 * signature: int __stdcall16far FUN_1060_1abe(undefined4 param_1)
 * body: 1060:1abe-1060:1b36
 */

int __stdcall16far FUN_1060_1abe(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1058_626c((undefined4 *)*(undefined4 *)(iVar2 + 4));
  GETWINDOWLONG();
  if (*(char *)(iVar2 + 0x10) == '\x01') {
    iVar1 = FUN_1060_1a55((int)&stack0xfffe,0x15,0);
    local_4 = FUN_1058_18f4((undefined4 *)*(undefined4 *)(iVar2 + 4));
    local_4 = local_4 + iVar1;
  }
  else {
    iVar1 = FUN_1060_1a55((int)&stack0xfffe,0x14,1);
    local_4 = FUN_1058_18a9((undefined4 *)*(undefined4 *)(iVar2 + 4));
    local_4 = local_4 + iVar1;
  }
  return local_4;
}


