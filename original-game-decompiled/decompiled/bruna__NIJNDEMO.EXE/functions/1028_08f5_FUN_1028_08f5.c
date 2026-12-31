
/* ==== FUN_1028_08f5 @ 1028:08f5 ==== 
 * signature: undefined __stdcall16far FUN_1028_08f5(void)
 * body: 1028:08f5-1028:0947
 */

void __stdcall16far FUN_1028_08f5(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  
  FUN_1068_27e3();
  cVar1 = '\0';
  while( true ) {
    cVar3 = '\0';
    while( true ) {
      uVar2 = *(undefined4 *)((int)param_1 + cVar1 * 0x10 + cVar3 * 4 + 0xe0);
      FUN_1068_38a8((int)uVar2,(int)((ulong)uVar2 >> 0x10));
      if (cVar3 == '\x02') break;
      cVar3 = cVar3 + '\x01';
    }
    if (cVar1 == '\b') break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


