
/* ==== FUN_1030_1187 @ 1030:1187 ==== 
 * signature: undefined __stdcall16far FUN_1030_1187(undefined4 param_1, char param_2)
 * body: 1030:1187-1030:11b4
 */

void __stdcall16far FUN_1030_1187(undefined4 param_1,char param_2)

{
  FUN_1070_288e();
  if (*(char *)((int)param_1 + 0x18) != param_2) {
    if (param_2 == '\0') {
      FUN_1030_0bb9(0xf034);
    }
    else {
      FUN_1030_0bb9(0xf033);
    }
  }
  return;
}


