
/* ==== FUN_1058_400d @ 1058:400d ==== 
 * signature: undefined __stdcall16far FUN_1058_400d(undefined4 * param_1)
 * body: 1058:400d-1058:4058
 */

void __stdcall16far FUN_1058_400d(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) != 0) {
    uVar1 = FUN_1058_620b(param_1);
    FUN_1058_3fa1(param_1);
    FUN_1058_4158(param_1);
    if ((char)uVar1 != '\0') {
      if (*(int *)((int)puVar2 + 0xa2) != 0) {
        SETFOCUS(0x1058,*(undefined2 *)((int)puVar2 + 0xa2));
      }
    }
  }
  return;
}


