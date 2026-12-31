
/* ==== FUN_1058_2c2a @ 1058:2c2a ==== 
 * signature: undefined __stdcall16far FUN_1058_2c2a(void)
 * body: 1058:2c2a-1058:2c63
 */

undefined1 __stdcall16far FUN_1058_2c2a(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (((*(char *)(iVar2 + 0xe0) == '\0') &&
      (*(int *)((int)*(undefined4 *)(iVar2 + 0xd8) + 0xc) == 0)) &&
     (*(int *)((int)*(undefined4 *)(iVar2 + 0xdc) + 0xc) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


