
/* ==== FUN_1048_3371 @ 1048:3371 ==== 
 * signature: undefined __stdcall16far FUN_1048_3371(undefined4 * param_1, char param_2)
 * body: 1048:3371-1048:33dd
 */

void __stdcall16far FUN_1048_3371(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)((int)puVar2 + 0xdb) != param_2) {
    *(char *)((int)puVar2 + 0xdb) = param_2;
    FUN_1058_643b(param_1,param_2);
    uVar1 = FUN_1058_64ad(param_1);
    if ((char)uVar1 != '\0') {
      FUN_1058_626c(param_1);
      SENDMESSAGE(0x1058,0,0,(int)*(char *)((int)puVar2 + 0xdb),0x401);
    }
    if (param_2 != '\0') {
      FUN_1048_32e1((int)&stack0xfffe);
      FUN_1070_3a3e();
    }
  }
  return;
}


