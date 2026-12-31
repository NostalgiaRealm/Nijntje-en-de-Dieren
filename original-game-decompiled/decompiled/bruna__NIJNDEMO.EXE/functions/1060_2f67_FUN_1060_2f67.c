
/* ==== FUN_1060_2f67 @ 1060:2f67 ==== 
 * signature: undefined __stdcall16far FUN_1060_2f67(void)
 * body: 1060:2f67-1060:2fc6
 */

char __stdcall16far FUN_1060_2f67(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char local_3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_2b29(iVar1,uVar2,6);
  FUN_1060_2e76(iVar1,uVar2,1,0,&local_3,unaff_SS);
  if (local_3 != '\x01') {
    *(int *)(iVar1 + 0xe) = *(int *)(iVar1 + 0xe) + -1;
    FUN_1060_3cf0(iVar1,uVar2);
    FUN_1060_2a98();
  }
  FUN_1060_2e76(iVar1,uVar2,1,0,&local_3,unaff_SS);
  return local_3;
}


