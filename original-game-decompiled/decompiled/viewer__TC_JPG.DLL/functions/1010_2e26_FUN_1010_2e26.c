
/* ==== FUN_1010_2e26 @ 1010:2e26 ==== 
 * signature: int __cdecl16far FUN_1010_2e26(int param_1)
 * body: 1010:2e26-1010:2e50
 */

int __cdecl16far FUN_1010_2e26(int param_1)

{
  if (param_1 < 1) {
    param_1 = 1;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  if (param_1 < 0x32) {
    return (int)(5000 / (long)param_1);
  }
  return (100 - param_1) * 2;
}


