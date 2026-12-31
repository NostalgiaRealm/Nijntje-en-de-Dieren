
/* ==== FUN_1040_0fe8 @ 1040:0fe8 ==== 
 * signature: undefined __cdecl16near FUN_1040_0fe8(int param_1, int * param_2)
 * body: 1040:0fe8-1040:102e
 */

void __cdecl16near FUN_1040_0fe8(int param_1,int *param_2)

{
  if (((*(byte *)(param_2 + 0x78) & 0x10) != 0) &&
     ((*(byte *)(*(byte *)((int)param_2 + 0xb) + 0x6860) & 0x40) != 0)) {
    FUN_1040_108c(param_2);
    if (param_1 != 0) {
      *(byte *)(param_2 + 0x78) = 0;
      param_2[0x79] = 0;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
    }
  }
  return;
}


