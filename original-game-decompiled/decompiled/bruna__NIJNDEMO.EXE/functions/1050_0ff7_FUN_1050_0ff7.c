
/* ==== FUN_1050_0ff7 @ 1050:0ff7 ==== 
 * signature: undefined __stdcall16near FUN_1050_0ff7(void)
 * body: 1050:0ff7-1050:1049
 */

void FUN_1050_0ff7(char param_1,undefined2 param_2,undefined2 param_3)

{
  DAT_1070_1568 = param_2;
  DAT_1070_156a = param_3;
  DAT_1070_156c = 0;
  DAT_1070_156e = 0;
  GETCURSORPOS();
  DAT_1070_1578 = GETCURSOR(0x1340);
  DAT_1070_157a = param_1;
  FUN_1050_1fb3(DAT_1070_1568,DAT_1070_156a,1);
  if (DAT_1070_157a != '\0') {
    FUN_1050_0f3d(DAT_1070_1570,DAT_1070_1572);
  }
  return;
}


