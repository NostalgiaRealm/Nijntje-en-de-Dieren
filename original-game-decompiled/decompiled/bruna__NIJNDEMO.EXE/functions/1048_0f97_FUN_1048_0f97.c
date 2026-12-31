
/* ==== FUN_1048_0f97 @ 1048:0f97 ==== 
 * signature: undefined __stdcall16far FUN_1048_0f97(void)
 * body: 1048:0f97-1048:0fe1
 */

void __stdcall16far FUN_1048_0f97(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  while( true ) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    uVar3 = (undefined2)param_1;
    uVar1 = FUN_1048_109c(uVar3,uVar4);
    iVar2 = GETMENUITEMCOUNT(0x1048,uVar1);
    if (iVar2 < 1) break;
    FUN_1048_109c(uVar3,uVar4);
    REMOVEMENU(0x1048,0x400,0);
  }
  FUN_1048_0f18(uVar3,uVar4);
  FUN_1068_3993(0x1048,uVar3,uVar4,0);
  return;
}


