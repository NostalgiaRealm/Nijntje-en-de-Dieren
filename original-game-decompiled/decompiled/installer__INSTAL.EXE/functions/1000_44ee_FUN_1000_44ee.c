
/* ==== FUN_1000_44ee @ 1000:44ee ==== 
 * signature: int __cdecl16near FUN_1000_44ee(void)
 * body: 1000:44ee-1000:4504;1000:4506-1000:4523
 */

int __cdecl16near FUN_1000_44ee(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1008_0a30 == 0) {
    piVar2 = (int *)0xa44;
  }
  else {
    piVar2 = (int *)0xa5c;
  }
  for (; piVar2 <= DAT_1008_0a28; piVar2 = piVar2 + 4) {
    iVar1 = FUN_1000_3778(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


