
/* ==== FUN_1058_3417 @ 1058:3417 ==== 
 * signature: undefined __stdcall16far FUN_1058_3417(void)
 * body: 1058:3417-1058:344b
 */

undefined2 __stdcall16far FUN_1058_3417(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  cVar2 = FUN_1058_33fc((int)param_1,uVar4);
  if (cVar2 != '\0') {
    uVar1 = *(undefined4 *)((int)param_1 + 0xfc);
    iVar3 = FUN_1040_6623((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}


