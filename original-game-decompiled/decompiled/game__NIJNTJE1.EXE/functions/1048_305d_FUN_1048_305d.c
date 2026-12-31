
/* ==== FUN_1048_305d @ 1048:305d ==== 
 * signature: undefined __stdcall16far FUN_1048_305d(undefined4 * param_1, char param_2)
 * body: 1048:305d-1048:30b1
 */

void __stdcall16far FUN_1048_305d(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)(puVar2 + 0x37) != param_2) {
    *(char *)(puVar2 + 0x37) = param_2;
    uVar1 = FUN_1058_64ad(param_1);
    if ((char)uVar1 != '\0') {
      FUN_1058_626c(param_1);
      SENDMESSAGE(0x1058,0,0,(int)*(char *)(puVar2 + 0x37),0x401);
    }
    FUN_1070_3a3e();
  }
  return;
}


