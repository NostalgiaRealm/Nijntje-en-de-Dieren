
/* ==== FUN_1060_4c13 @ 1060:4c13 ==== 
 * signature: undefined __stdcall16far FUN_1060_4c13(void)
 * body: 1060:4c13-1060:4c59
 */

void __stdcall16far FUN_1060_4c13(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x12) == 0) break;
    puVar4 = (undefined4 *)
             FUN_1060_0f43((int)*(undefined4 *)(iVar2 + 0x10),
                           (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
    FUN_1060_4af0(iVar2,uVar3,puVar4);
    puVar1 = (undefined2 *)((int)*puVar4 + -4);
    (*(code *)*puVar1)(0x1060,puVar4,CONCAT11(extraout_AH,1));
  }
  return;
}


