
/* ==== FUN_1068_255b @ 1068:255b ==== 
 * signature: undefined __cdecl16far FUN_1068_255b(void)
 * body: 1068:255b-1068:2588
 */

int __cdecl16far FUN_1068_255b(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GETFREESPACE();
  iVar2 = DAT_1070_0bfa;
  if (DAT_1070_0bfa != 0) {
    do {
      iVar1 = iVar1 + *(int *)0x8;
      iVar2 = *(int *)0xa;
    } while (iVar2 != DAT_1070_0bfa);
  }
  return iVar1;
}


