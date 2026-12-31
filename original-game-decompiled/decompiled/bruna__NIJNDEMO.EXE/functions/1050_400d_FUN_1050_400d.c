
/* ==== FUN_1050_400d @ 1050:400d ==== 
 * signature: undefined __stdcall16far FUN_1050_400d(void)
 * body: 1050:400d-1050:4058
 */

void __stdcall16far FUN_1050_400d(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xa2) != 0) {
    cVar1 = FUN_1050_614b(iVar2,uVar3);
    FUN_1050_3fa1(iVar2,uVar3);
    FUN_1050_4158(iVar2,uVar3);
    if (cVar1 != '\0') {
      if (*(int *)(iVar2 + 0xa2) != 0) {
        SETFOCUS(0x1050,*(undefined2 *)(iVar2 + 0xa2));
      }
    }
  }
  return;
}


