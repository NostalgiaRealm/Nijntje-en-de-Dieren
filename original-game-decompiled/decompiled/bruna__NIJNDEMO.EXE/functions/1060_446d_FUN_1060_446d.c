
/* ==== FUN_1060_446d @ 1060:446d ==== 
 * signature: undefined __stdcall16near FUN_1060_446d(void)
 * body: 1060:446d-1060:44fd
 */

void FUN_1060_446d(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int local_4;
  
  uVar3 = FUN_1018_377a(*(undefined2 *)(param_1 + -4),*(undefined2 *)(param_1 + -2));
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar1 = *(undefined2 *)((int)uVar3 + 1);
  uVar2 = *(undefined2 *)((int)uVar3 + 3);
  FUN_1060_4974((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
                ,0xb);
  local_4 = 0;
  while( true ) {
    if (((byte)local_4 < 0x10) &&
       ((param_2 & (1 << ((byte)local_4 & 0xf) | 1U >> 0x10 - ((byte)local_4 & 0xf))) != 0)) {
      uVar3 = FUN_1018_378f(local_4,uVar1,uVar2);
      FUN_1060_4933((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),uVar3);
    }
    if (local_4 == 0xf) break;
    local_4 = local_4 + 1;
  }
  FUN_1060_4933((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
                ,0x446c,0x1060);
  return;
}


