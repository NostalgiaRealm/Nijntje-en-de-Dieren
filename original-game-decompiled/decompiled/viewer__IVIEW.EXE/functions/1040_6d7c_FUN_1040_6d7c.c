
/* ==== FUN_1040_6d7c @ 1040:6d7c ==== 
 * signature: undefined __stdcall16far FUN_1040_6d7c(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1040:6d7c-1040:6dde
 */

void __stdcall16far
FUN_1040_6d7c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    if (*(int *)(iVar1 + 0xc) != 0 || *(int *)(iVar1 + 10) != 0) {
      FUN_1040_2ba0(*(int *)(iVar1 + 10),*(int *)(iVar1 + 0xc));
    }
  }
  *(undefined2 *)(iVar1 + 10) = param_5;
  *(undefined2 *)(iVar1 + 0xc) = param_6;
  *(undefined2 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  *(undefined2 *)(iVar1 + 0x10) = param_4;
  return;
}


