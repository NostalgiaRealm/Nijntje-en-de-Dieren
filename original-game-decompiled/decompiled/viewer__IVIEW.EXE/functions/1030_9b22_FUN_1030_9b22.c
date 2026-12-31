
/* ==== FUN_1030_9b22 @ 1030:9b22 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_9b22(undefined4 * param_1, undefined2 param_2)
 * body: 1030:9b22-1030:9b72
 */

undefined2 __stdcall16far FUN_1030_9b22(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x84);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 == -1) {
    uVar3 = FUN_1030_823a();
  }
  else {
    uVar3 = *(undefined2 *)((int)param_1[0xb] + iVar2 * 6);
  }
  return uVar3;
}


