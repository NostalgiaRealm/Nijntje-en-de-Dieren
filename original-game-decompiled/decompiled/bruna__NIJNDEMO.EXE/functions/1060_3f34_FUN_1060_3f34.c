
/* ==== FUN_1060_3f34 @ 1060:3f34 ==== 
 * signature: undefined __stdcall16far FUN_1060_3f34(void)
 * body: 1060:3f34-1060:3fb1
 */

void __stdcall16far FUN_1060_3f34(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != '\0') {
    FUN_1060_3cf0(uVar2,uVar3);
  }
  FUN_1060_3cf0(uVar2,uVar3);
  while( true ) {
    cVar1 = FUN_1060_2c6a(uVar2,uVar3);
    if (cVar1 != '\0') break;
    FUN_1060_3f0f(uVar2,uVar3);
  }
  FUN_1060_344c(uVar2,uVar3);
  while( true ) {
    cVar1 = FUN_1060_2c6a(uVar2,uVar3);
    if (cVar1 != '\0') break;
    FUN_1060_3f34(uVar2,uVar3,1);
  }
  FUN_1060_344c(uVar2,uVar3);
  return;
}


