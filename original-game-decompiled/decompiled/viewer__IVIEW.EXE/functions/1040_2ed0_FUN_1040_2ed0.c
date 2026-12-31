
/* ==== FUN_1040_2ed0 @ 1040:2ed0 ==== 
 * signature: int __cdecl16far FUN_1040_2ed0(int param_1)
 * body: 1040:2ed0-1040:2eec
 */

int __cdecl16far FUN_1040_2ed0(int param_1)

{
  if ((*(byte *)(param_1 + 0x6975) & 1) != 0) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}


