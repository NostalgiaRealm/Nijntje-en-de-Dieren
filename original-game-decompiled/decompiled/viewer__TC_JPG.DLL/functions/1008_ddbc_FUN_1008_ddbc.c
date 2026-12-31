
/* ==== FUN_1008_ddbc @ 1008:ddbc ==== 
 * signature: int __cdecl16far FUN_1008_ddbc(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4, uint param_5, uint param_6, int param_7)
 * body: 1008:ddbc-1008:df83
 */

int __cdecl16far
FUN_1008_ddbc(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4,uint param_5,
             uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar3 = param_5 + param_6;
  if ((((uint)param_3[2] < uVar3) || ((uint)param_3[4] < param_6)) ||
     (param_3[1] == 0 && *param_3 == 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if ((param_5 < (uint)param_3[7]) || ((uint)(param_3[5] + param_3[7]) < uVar3)) {
    if (param_3[0xb] == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x42;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (param_3[10] != 0) {
      FUN_1008_da6e(param_1,param_2,(undefined4 *)param_3,param_4,1);
      param_3[10] = 0;
    }
    uVar4 = param_5;
    if ((param_5 <= (uint)param_3[7]) &&
       (uVar4 = uVar3 - param_3[5], (int)-(uint)(uVar3 < (uint)param_3[5]) < 0)) {
      uVar4 = 0;
    }
    param_3[7] = uVar4;
    unaff_CS = 0x1008;
    FUN_1008_da6e(param_1,param_2,(undefined4 *)param_3,param_4,0);
  }
  if ((uint)param_3[8] < uVar3) {
    if ((uint)param_3[8] < param_5) {
      uVar4 = param_5;
      if (param_7 != 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      uVar4 = param_3[8];
    }
    if (param_7 != 0) {
      param_3[8] = uVar3;
    }
    if (param_3[9] == 0) {
      if (param_7 == 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      iVar1 = param_3[3];
      iVar2 = param_3[7];
      for (uVar4 = uVar4 - iVar2; uVar4 < uVar3 - iVar2; uVar4 = uVar4 + 1) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
        puVar5 = (undefined2 *)((int)*(undefined4 *)param_3 + uVar4 * 4);
        FUN_1010_1f4a((undefined2 *)*puVar5,puVar5[1],iVar1 << 7);
      }
    }
  }
  if (param_7 != 0) {
    param_3[10] = 1;
  }
  return (param_5 - param_3[7]) * 4 + *param_3;
}


