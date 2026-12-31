
/* ==== FUN_1040_1a6a @ 1040:1a6a ==== 
 * signature: uint __stdcall16near FUN_1040_1a6a(uint param_1)
 * body: 1040:1a6a-1040:1a7a;1040:1a7c-1040:1a88
 */

uint FUN_1040_1a6a(uint param_1)

{
  if ((*(byte *)(param_1 + 0x6975) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}


