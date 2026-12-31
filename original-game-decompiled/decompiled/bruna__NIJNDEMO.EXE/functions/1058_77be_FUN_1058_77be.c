
/* ==== FUN_1058_77be @ 1058:77be ==== 
 * signature: undefined __stdcall16far FUN_1058_77be(void)
 * body: 1058:77be-1058:77e1
 */

void __stdcall16far FUN_1058_77be(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x48) != '\0') {
    KILLTIMER(unaff_CS,*(undefined2 *)(iVar1 + 0x49));
    *(undefined1 *)(iVar1 + 0x48) = 0;
  }
  return;
}


