
/* ==== FUN_1050_1fb3 @ 1050:1fb3 ==== 
 * signature: undefined __stdcall16far FUN_1050_1fb3(void)
 * body: 1050:1fb3-1050:1fe4
 */

void __stdcall16far FUN_1050_1fb3(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1050_1f90((int)param_1,uVar2);
  if (cVar1 != param_2) {
    if (param_2 == '\0') {
      FUN_1050_0db2(0,0);
    }
    else {
      FUN_1050_0db2((int)param_1,uVar2);
    }
  }
  return;
}


