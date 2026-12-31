
/* ==== FUN_1058_1abe @ 1058:1abe ==== 
 * signature: undefined __stdcall16far FUN_1058_1abe(void)
 * body: 1058:1abe-1058:1b36
 */

int __stdcall16far FUN_1058_1abe(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_61ac((int)*(undefined4 *)(iVar2 + 4),(int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10));
  GETWINDOWLONG(0x1050,0xfff0);
  if (*(char *)(iVar2 + 0x10) == '\x01') {
    iVar1 = FUN_1058_1a55(&stack0xfffe,0x15,0);
    local_4 = FUN_1050_18f4((int)*(undefined4 *)(iVar2 + 4),
                            (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10));
    local_4 = local_4 + iVar1;
  }
  else {
    iVar1 = FUN_1058_1a55(&stack0xfffe,0x14,1);
    local_4 = FUN_1050_18a9((int)*(undefined4 *)(iVar2 + 4),
                            (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10));
    local_4 = local_4 + iVar1;
  }
  return local_4;
}


