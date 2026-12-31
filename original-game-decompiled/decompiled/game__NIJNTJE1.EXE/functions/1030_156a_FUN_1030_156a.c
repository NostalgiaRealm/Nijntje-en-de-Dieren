
/* ==== FUN_1030_156a @ 1030:156a ==== 
 * signature: undefined4 __stdcall16far FUN_1030_156a(undefined4 param_1)
 * body: 1030:156a-1030:15c0
 */

undefined4 __stdcall16far FUN_1030_156a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) == 0 && *(int *)(iVar1 + 6) == 0) {
    uVar3 = FUN_1030_0e74(&UNK_1030_0de3,'\x01',iVar1,uVar2);
    *(undefined2 *)(iVar1 + 4) = (int)uVar3;
    *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


