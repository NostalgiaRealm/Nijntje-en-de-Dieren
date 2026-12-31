
/* ==== FUN_1028_1884 @ 1028:1884 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1884(undefined4 param_1, undefined4 param_2)
 * body: 1028:1884-1028:1982
 */

undefined4 __stdcall16far FUN_1028_1884(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if ((char *)*(int *)(iVar2 + 8) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 8) = *(undefined2 *)(iVar2 + 8);
    uVar1 = *(undefined2 *)(iVar2 + 6);
    *(undefined2 *)((int)param_1 + 4) = *(undefined2 *)(iVar2 + 4);
    *(undefined2 *)((int)param_1 + 6) = uVar1;
  }
  if ((char *)*(int *)(iVar2 + 0xe) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)(iVar2 + 0xe);
    uVar1 = *(undefined2 *)(iVar2 + 0xc);
    *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(iVar2 + 10);
    *(undefined2 *)((int)param_1 + 0xc) = uVar1;
  }
  if ((char *)*(int *)(iVar2 + 0x16) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(iVar2 + 0x16);
    uVar1 = *(undefined2 *)(iVar2 + 0x14);
    *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(iVar2 + 0x12);
    *(undefined2 *)((int)param_1 + 0x14) = uVar1;
  }
  if ((char *)*(int *)(iVar2 + 0x10) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0x10) = *(undefined2 *)(iVar2 + 0x10);
  }
  if ((char *)*(int *)(iVar2 + 0x18) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0x18) = *(undefined2 *)(iVar2 + 0x18);
  }
  if ((char *)*(int *)(iVar2 + 0x1a) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
  }
  if ((char *)*(int *)(iVar2 + 0x20) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 0x20) = *(undefined2 *)(iVar2 + 0x20);
    uVar1 = *(undefined2 *)(iVar2 + 0x1e);
    *(undefined2 *)((int)param_1 + 0x1c) = *(undefined2 *)(iVar2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x1e) = uVar1;
  }
  return param_1;
}


