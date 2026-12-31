
/* ==== FUN_1030_0c50 @ 1030:0c50 ==== 
 * signature: undefined __stdcall16far FUN_1030_0c50(void)
 * body: 1030:0c50-1030:0c82
 */

void __stdcall16far FUN_1030_0c50(undefined4 param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1030_0a09((int)*(undefined4 *)(iVar2 + 0x1a),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0x1a) >> 0x10),param_2);
  if (cVar1 != '\0') {
    *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x1e) + -1;
    FUN_1030_099c((int)*(undefined4 *)(iVar2 + 0x1a),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1a) >> 0x10),0,param_2);
  }
  return;
}


