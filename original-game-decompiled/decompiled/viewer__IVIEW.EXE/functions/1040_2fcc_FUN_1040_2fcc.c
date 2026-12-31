
/* ==== FUN_1040_2fcc @ 1040:2fcc ==== 
 * signature: int __cdecl16far FUN_1040_2fcc(void)
 * body: 1040:2fcc-1040:2fe4;1040:2fe6-1040:2ffe;1040:3000-1040:300a
 */

int __cdecl16far FUN_1040_2fcc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1058_6cb2 == 0) {
    piVar2 = (int *)0x6d98;
  }
  else {
    piVar2 = (int *)0x6dbc;
  }
  for (; piVar2 <= DAT_1058_68c0; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1040_071a(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


