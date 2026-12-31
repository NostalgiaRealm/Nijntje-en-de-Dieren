
/* ==== FUN_1000_393c @ 1000:393c ==== 
 * signature: undefined __cdecl16near FUN_1000_393c(undefined2 * param_1)
 * body: 1000:393c-1000:3965
 */

void __cdecl16near FUN_1000_393c(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 3) & 0x83) != 0) && ((*(byte *)(param_1 + 3) & 8) != 0)) {
    FUN_1000_4784(param_1[2]);
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf7;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


