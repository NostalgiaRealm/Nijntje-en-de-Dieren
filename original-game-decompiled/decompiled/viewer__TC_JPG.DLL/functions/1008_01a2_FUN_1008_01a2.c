
/* ==== FUN_1008_01a2 @ 1008:01a2 ==== 
 * signature: undefined __cdecl16far FUN_1008_01a2(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:01a2-1008:021e
 */

void __cdecl16far
FUN_1008_01a2(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xfe) {
    uVar1 = ((undefined4 *)param_1)[0x4c];
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0xc) = param_3;
    *(undefined2 *)(iVar2 + 0xe) = param_4;
    return;
  }
  if ((0xdf < param_2) && (param_2 < 0xf0)) {
    uVar1 = ((undefined4 *)param_1)[0x4c];
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(param_2 * 4 + iVar2 + -0x370) = param_3;
    *(undefined2 *)(param_2 * 4 + iVar2 + -0x36e) = param_4;
    return;
  }
  *(undefined2 *)((int)*param_1 + 0x14) = 0x41;
  *(int *)((int)*param_1 + 0x16) = param_2;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return;
}


