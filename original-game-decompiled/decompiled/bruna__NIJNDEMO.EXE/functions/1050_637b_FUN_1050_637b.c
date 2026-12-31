
/* ==== FUN_1050_637b @ 1050:637b ==== 
 * signature: undefined __stdcall16far FUN_1050_637b(void)
 * body: 1050:637b-1050:63ec
 */

void __stdcall16far FUN_1050_637b(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xa4) != param_2) {
    *(char *)(iVar2 + 0xa4) = param_2;
    cVar1 = FUN_1050_63ed(iVar2,uVar3);
    if (cVar1 != '\0') {
      uVar4 = GETWINDOWLONG(0x1050,0xfff0);
      local_4 = (uint)((ulong)uVar4 >> 0x10) & 0xfffe;
      if (param_2 != '\0') {
        local_4 = local_4 | 1;
      }
      SETWINDOWLONG(0x1340,(int)uVar4,local_4,0xfff0);
    }
  }
  return;
}


