
/* ==== FUN_1040_0d98 @ 1040:0d98 ==== 
 * signature: undefined __cdecl16near FUN_1040_0d98(undefined2 * param_1)
 * body: 1040:0d98-1040:0dce
 */

void __cdecl16near FUN_1040_0d98(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1040_2858(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


