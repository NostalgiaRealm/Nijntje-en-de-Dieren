
/* ==== TMenuItem_virtual_18 @ 1048:11cc ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_18(void)
 * body: 1048:11cc-1048:124f
 */

void __stdcall16far TMenuItem_virtual_18(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  cVar2 = FUN_1068_3b7e(0x25a,0x1048,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c));
  if (cVar2 == '\0') {
    cVar2 = FUN_1068_3b7e(0x94,0x1048,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c));
    if (cVar2 != '\0') {
      FUN_1048_169b((int)*(undefined4 *)(iVar3 + 0x1a),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x1a) >> 0x10),(undefined2)param_1,
                    param_1._2_2_);
    }
  }
  else {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x1a);
    FUN_1048_169b((int)uVar1,(int)((ulong)uVar1 >> 0x10),(undefined2)param_1,param_1._2_2_);
  }
  TComponent_virtual_18((undefined2)param_1,param_1._2_2_,iVar3,uVar4);
  return;
}


