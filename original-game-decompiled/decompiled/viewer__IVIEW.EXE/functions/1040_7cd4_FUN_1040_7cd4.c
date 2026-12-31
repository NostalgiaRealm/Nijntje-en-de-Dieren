
/* ==== FUN_1040_7cd4 @ 1040:7cd4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7cd4(undefined4 * param_1)
 * body: 1040:7cd4-1040:7d1d
 */

undefined4 * __stdcall16far FUN_1040_7cd4(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  iVar2 = *(int *)((int)*param_1 + 2);
  puVar3 = (undefined2 *)
           ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + iVar2 + 4) + 4);
  iVar4 = (*(code *)*puVar3)();
  if (iVar4 == -1) {
    pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar2 + 8);
    *pbVar1 = *pbVar1 | 2;
  }
  return param_1;
}


