
/* ==== FUN_1028_1bb4 @ 1028:1bb4 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1bb4(undefined4 param_1, undefined4 param_2)
 * body: 1028:1bb4-1028:1c27
 */

undefined4 __stdcall16far FUN_1028_1bb4(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if ((char *)*(int *)(iVar2 + 10) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(iVar2 + 10);
  }
  if ((*(int *)(iVar2 + 0x18) != 0) || (*(int *)(iVar2 + 0x1a) != 0x100)) {
    uVar1 = *(undefined2 *)(iVar2 + 0x1a);
    *(undefined2 *)((int)param_1 + 0x18) = *(undefined2 *)(iVar2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x1a) = uVar1;
  }
  if ((char *)*(int *)(iVar2 + 8) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 8) = *(undefined2 *)(iVar2 + 8);
    uVar1 = *(undefined2 *)(iVar2 + 6);
    *(undefined2 *)((int)param_1 + 4) = *(undefined2 *)(iVar2 + 4);
    *(undefined2 *)((int)param_1 + 6) = uVar1;
  }
  return param_1;
}


