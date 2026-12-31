
/* ==== FUN_1008_1802 @ 1008:1802 ==== 
 * signature: undefined __stdcall16far FUN_1008_1802(undefined4 param_1)
 * body: 1008:1802-1008:182e
 */

void __stdcall16far FUN_1008_1802(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3f96(*(undefined4 *)((int)param_1 + 0x180));
  if (cVar1 == '\0') {
    FUN_1008_0f63(param_1,0xd);
  }
  return;
}


