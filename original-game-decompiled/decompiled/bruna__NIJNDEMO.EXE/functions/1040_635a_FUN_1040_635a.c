
/* ==== FUN_1040_635a @ 1040:635a ==== 
 * signature: undefined __stdcall16far FUN_1040_635a(void)
 * body: 1040:635a-1040:63ca
 */

void __stdcall16far FUN_1040_635a(undefined4 param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  FUN_1040_5cf9((int)param_1,uVar3);
  uVar1 = *(undefined4 *)(iVar2 + 6);
  local_6 = FUN_1060_226d((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 != '\0') {
    FUN_1060_2314((int)param_3,uVar3,4,0,&local_6,unaff_SS);
  }
  if (local_6 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 6);
    uVar1 = *(undefined4 *)((int)uVar1 + 4);
    FUN_1060_2314((int)param_3,uVar3,local_6,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return;
}


