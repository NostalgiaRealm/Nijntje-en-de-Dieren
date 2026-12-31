
/* ==== FUN_1008_182f @ 1008:182f ==== 
 * signature: undefined __stdcall16far FUN_1008_182f(undefined4 param_1)
 * body: 1008:182f-1008:186e
 */

void __stdcall16far FUN_1008_182f(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3f96(*(undefined4 *)((int)param_1 + 0x180));
  if (cVar1 == '\0') {
    if (DAT_1078_0e48 < 2) {
      DAT_1078_0e48 = 10;
    }
    else {
      DAT_1078_0e48 = DAT_1078_0e48 + -1;
    }
    FUN_1008_0f63(param_1,0x15);
  }
  return;
}


