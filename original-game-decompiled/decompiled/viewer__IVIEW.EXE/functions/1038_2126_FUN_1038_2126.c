
/* ==== FUN_1038_2126 @ 1038:2126 ==== 
 * signature: int __stdcall16far FUN_1038_2126(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1038:2126-1038:216b
 */

int __stdcall16far
FUN_1038_2126(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_1038_6b42(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar2 == -1) {
    iVar2 = -1;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    uVar1 = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(param_1 + 0xe) = uVar1;
  }
  return iVar2;
}


