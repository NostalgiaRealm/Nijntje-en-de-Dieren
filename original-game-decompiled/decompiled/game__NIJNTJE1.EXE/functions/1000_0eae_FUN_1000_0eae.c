
/* ==== FUN_1000_0eae @ 1000:0eae ==== 
 * signature: undefined __stdcall16far FUN_1000_0eae(undefined4 param_1)
 * body: 1000:0eae-1000:0eda
 */

void __stdcall16far FUN_1000_0eae(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3f96(*(undefined4 *)((int)param_1 + 0x184));
  if (cVar1 == '\0') {
    FUN_1000_097d(param_1,0x18);
  }
  return;
}


