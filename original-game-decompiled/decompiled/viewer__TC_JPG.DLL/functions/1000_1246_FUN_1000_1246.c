
/* ==== FUN_1000_1246 @ 1000:1246 ==== 
 * signature: undefined __cdecl16near FUN_1000_1246(undefined2 * param_1)
 * body: 1000:1246-1000:127c
 */

void __cdecl16near FUN_1000_1246(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1000_15f2(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


