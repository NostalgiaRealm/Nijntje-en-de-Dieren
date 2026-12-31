
/* ==== FUN_1020_2e29 @ 1020:2e29 ==== 
 * signature: undefined __stdcall16far FUN_1020_2e29(void)
 * body: 1020:2e29-1020:2e56
 */

void __stdcall16far FUN_1020_2e29(undefined4 param_1,char param_2)

{
  FUN_1068_27e3();
  if (*(char *)((int)param_1 + 0x18) != param_2) {
    if (param_2 == '\0') {
      FUN_1020_285b(0xf034);
    }
    else {
      FUN_1020_285b(0xf033);
    }
  }
  return;
}


