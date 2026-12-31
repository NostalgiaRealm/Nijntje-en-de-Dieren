
/* ==== FUN_1048_3936 @ 1048:3936 ==== 
 * signature: undefined __stdcall16far FUN_1048_3936(undefined4 * param_1)
 * body: 1048:3936-1048:3971
 */

void __stdcall16far FUN_1048_3936(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0xe1) != 0) {
    FUN_1058_626c(param_1);
    SENDMESSAGE(0x1058,0,0,
                (*(int *)((int)puVar1 + 0x22) + *(int *)((int)puVar1 + 0xe1) + -3) /
                *(int *)((int)puVar1 + 0xe1),0x416);
  }
  return;
}


