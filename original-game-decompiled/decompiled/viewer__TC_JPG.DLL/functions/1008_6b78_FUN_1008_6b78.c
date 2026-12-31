
/* ==== FUN_1008_6b78 @ 1008:6b78 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6b78(int param_1, undefined2 param_2)
 * body: 1008:6b78-1008:6c52
 */

undefined2 __cdecl16far FUN_1008_6b78(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (((((*(int *)(param_1 + 0x30) == 0) && (*(int *)(param_1 + 0xd8) == 0)) &&
       (*(int *)(param_1 + 0x1a) == 3)) &&
      (((*(int *)(param_1 + 0x18) == 3 && (*(int *)(param_1 + 0x1c) == 2)) &&
       ((*(int *)(param_1 + 0x46) == 3 &&
        ((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 4) == 2 &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x32) == 1)))))))) &&
     ((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x60) == 1 &&
      (((((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 6) < 3 &&
          (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x34) == 1)) &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x62) == 1)) &&
        ((iVar1 = *(int *)(param_1 + 0xde),
         *(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x12) == iVar1 &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x40) == iVar1)))) &&
       (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x6e) == iVar1)))))) {
    return 1;
  }
  return 0;
}


