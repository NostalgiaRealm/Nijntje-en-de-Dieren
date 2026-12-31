
/* ==== FUN_1030_6ae2 @ 1030:6ae2 ==== 
 * signature: undefined __stdcall16far FUN_1030_6ae2(undefined4 * param_1, undefined2 param_2)
 * body: 1030:6ae2-1030:6b1a
 */

void __stdcall16far FUN_1030_6ae2(undefined4 *param_1,undefined2 param_2)

{
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    DRAWMENUBAR();
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 0xfe;
  }
  FUN_1030_62f8(param_1,param_2);
  return;
}


