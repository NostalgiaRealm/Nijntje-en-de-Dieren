
/* ==== FUN_1040_8426 @ 1040:8426 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_8426(undefined4 * param_1, int param_2)
 * body: 1040:8426-1040:8493
 */

undefined4 * __stdcall16far FUN_1040_8426(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar3 = FUN_1040_7b9e(param_1);
  if (iVar3 != 0) {
    puVar2 = (undefined2 *)
             ((int)*(undefined4 *)
                    *(undefined4 *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 4) +
             0x14);
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 != param_2) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 6;
    }
    FUN_1040_7bec(param_1);
  }
  return param_1;
}


