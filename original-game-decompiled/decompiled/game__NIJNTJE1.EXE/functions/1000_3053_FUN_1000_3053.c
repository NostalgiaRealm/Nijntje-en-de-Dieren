
/* ==== FUN_1000_3053 @ 1000:3053 ==== 
 * signature: undefined __stdcall16far FUN_1000_3053(undefined4 param_1)
 * body: 1000:3053-1000:308f
 */

void __stdcall16far FUN_1000_3053(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1020_3f96(*(undefined4 *)((int)param_1 + 0x188));
  if (cVar1 == '\0') {
    FUN_1000_2d3a(param_1,0);
    FUN_1000_23da(param_1,'\x01',0x18);
  }
  return;
}


