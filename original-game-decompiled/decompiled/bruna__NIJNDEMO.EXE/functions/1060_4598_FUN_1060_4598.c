
/* ==== FUN_1060_4598 @ 1060:4598 ==== 
 * signature: undefined __stdcall16near FUN_1060_4598(void)
 * body: 1060:4598-1060:465e
 */

void FUN_1060_4598(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_6;
  
  uVar6 = FUN_1018_392e(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                        *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  iVar3 = (int)uVar6;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 10) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 10);
  if (((int)((ulong)uVar6 >> 0x10) != *(int *)(iVar4 + 0x14)) || (iVar3 != *(int *)(iVar4 + 0x12)))
  {
    FUN_1060_444a(param_1);
    cVar1 = *(char *)*(undefined4 *)(param_1 + -4);
    if (cVar1 == '\x01') {
      puVar2 = (undefined2 *)*(undefined4 *)(param_1 + 10);
      FUN_1060_44fe(param_1,uVar6,*puVar2,((undefined2 *)puVar2)[1]);
    }
    else if (cVar1 == '\x02') {
      local_6 = (undefined1)uVar6;
      FUN_1060_40be((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),CONCAT11(extraout_AH,local_6)
                   );
    }
    else if (cVar1 == '\x06') {
      FUN_1060_446d(param_1,iVar3);
    }
    else if (cVar1 == '\x03') {
      uVar6 = FUN_1018_378f(iVar3,*(undefined2 *)(param_1 + -4),*(undefined2 *)(param_1 + -2));
      FUN_1060_4220((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),uVar6);
    }
  }
  return;
}


