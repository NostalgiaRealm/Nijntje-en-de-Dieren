
/* ==== TImage_dyn_fffb @ 1030:3504 ==== 
 * signature: undefined __stdcall16far TImage_dyn_fffb(void)
 * body: 1030:3504-1030:354a
 */

undefined2 __stdcall16far TImage_dyn_fffb(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 local_4;
  
  local_4 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x8e);
  uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  cVar2 = FUN_1068_3b7e(0x83f,0x1040,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
  if (cVar2 != '\0') {
    uVar1 = *(undefined4 *)((int)param_1 + 0x8e);
    uVar1 = *(undefined4 *)((int)uVar1 + 4);
    local_4 = FUN_1040_5b9c((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return local_4;
}


