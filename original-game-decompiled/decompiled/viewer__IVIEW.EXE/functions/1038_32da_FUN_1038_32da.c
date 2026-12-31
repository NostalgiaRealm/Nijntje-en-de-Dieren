
/* ==== FUN_1038_32da @ 1038:32da ==== 
 * signature: undefined __stdcall16far FUN_1038_32da(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1038:32da-1038:3325
 */

void __stdcall16far
FUN_1038_32da(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_4;
  
  iVar1 = FUN_1038_3174(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_4),
                        (int *)CONCAT22(unaff_SS,&param_3));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x21) == 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x21) + 1;
    }
    FUN_1038_3326((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,local_4,iVar1);
  }
  return;
}


