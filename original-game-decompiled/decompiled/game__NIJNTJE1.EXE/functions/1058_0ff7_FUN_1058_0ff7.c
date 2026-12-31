
/* ==== FUN_1058_0ff7 @ 1058:0ff7 ==== 
 * signature: undefined __stdcall16near FUN_1058_0ff7(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1058:0ff7-1058:1049
 */

void FUN_1058_0ff7(char param_1,undefined4 *param_2,undefined2 param_3)

{
  DAT_1078_177a = param_2;
  DAT_1078_177c = param_3;
  DAT_1078_177e = 0;
  DAT_1078_1780 = 0;
  GETCURSORPOS();
  DAT_1078_178a = GETCURSOR(0x13a0);
  DAT_1078_178c = param_1;
  FUN_1058_1fb3((undefined4 *)CONCAT22(DAT_1078_177c,DAT_1078_177a),'\x01');
  if (DAT_1078_178c != '\0') {
    FUN_1058_0f3d(DAT_1078_1782,DAT_1078_1784);
  }
  return;
}


