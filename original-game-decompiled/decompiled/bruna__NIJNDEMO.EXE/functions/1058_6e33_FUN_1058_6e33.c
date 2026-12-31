
/* ==== FUN_1058_6e33 @ 1058:6e33 ==== 
 * signature: undefined __stdcall16far FUN_1058_6e33(void)
 * body: 1058:6e33-1058:6e51
 */

void __stdcall16far FUN_1058_6e33(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1058_6d4f((int)param_1,uVar2);
  if (cVar1 == '\0') {
    FUN_1058_7913((int)param_1,uVar2);
  }
  return;
}


