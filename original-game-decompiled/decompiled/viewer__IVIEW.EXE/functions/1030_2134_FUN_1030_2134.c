
/* ==== FUN_1030_2134 @ 1030:2134 ==== 
 * signature: bool __stdcall16far FUN_1030_2134(int param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1030:2134-1030:218e
 */

bool __stdcall16far FUN_1030_2134(int param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int in_DX;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x2e) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    FUN_1040_2858(CONCAT22(*(undefined2 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0x2c)));
  }
  puVar1 = FUN_1040_3594(param_4,param_3);
  *(undefined2 *)(param_1 + 0x2c) = puVar1;
  *(int *)(param_1 + 0x2e) = in_DX;
  bVar2 = in_DX != 0 || *(int *)(param_1 + 0x2c) != 0;
  if (bVar2) {
    *(uint *)(param_1 + 0x2a) = param_4;
  }
  return bVar2;
}


