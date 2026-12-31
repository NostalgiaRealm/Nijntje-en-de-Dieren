
/* ==== FUN_1008_0a2e @ 1008:0a2e ==== 
 * signature: undefined __cdecl16far FUN_1008_0a2e(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1008:0a2e-1008:0a8b
 */

void __cdecl16far FUN_1008_0a2e(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12);
  if ((-1 < (int)param_4) && ((0 < (int)param_4 || (param_3 != 0)))) {
    while( true ) {
      uVar3 = piVar1[2];
      if ((0x7fff < param_4) || (((int)param_4 < 1 && (param_3 <= uVar3)))) break;
      bVar4 = param_3 < uVar3;
      param_3 = param_3 - uVar3;
      param_4 = param_4 - bVar4;
      FUN_1008_0968(param_1,param_2);
    }
    *piVar1 = *piVar1 + param_3;
    piVar1[2] = piVar1[2] - param_3;
  }
  return;
}


