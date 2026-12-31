
/* ==== FUN_1030_338e @ 1030:338e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_338e(int param_1, undefined2 param_2, uint * param_3, uint param_4, int param_5)
 * body: 1030:338e-1030:3408
 */

undefined2 * __stdcall16far
FUN_1030_338e(int param_1,undefined2 param_2,uint *param_3,uint param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  *param_3 = (param_4 >> 4) % *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + *param_3 * 4);
    iVar2 = puVar3[1];
    puVar3 = (undefined2 *)*puVar3;
    while (iVar2 != 0 || puVar3 != (undefined2 *)0x0) {
      if ((puVar3[3] == param_4) && (puVar3[4] == param_5)) goto LAB_1030_3403;
      puVar1 = puVar3;
      iVar2 = puVar3[1];
      puVar3 = (undefined2 *)*puVar1;
    }
  }
  puVar3 = (undefined2 *)0x0;
  iVar2 = 0;
LAB_1030_3403:
  return (undefined2 *)CONCAT22(iVar2,puVar3);
}


