
/* ==== FUN_1010_0c0a @ 1010:0c0a ==== 
 * signature: int __cdecl16far FUN_1010_0c0a(uint param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, undefined4 param_7, int param_8, int param_9)
 * body: 1010:0c0a-1010:0cf2
 */

int __cdecl16far
FUN_1010_0c0a(uint param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
             undefined4 param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  int local_10;
  int local_e;
  uint local_c;
  uint local_8;
  int local_6;
  int local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_c = 0xffff;
  local_4 = 0;
  local_e = 0;
  do {
    if (((local_4 != 0) || (param_6 < local_6)) || ((param_6 <= local_6 && (param_5 <= local_8)))) {
      if (local_e == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = local_c + param_3;
      }
      return iVar2;
    }
    for (local_10 = 0; local_10 < param_8; local_10 = local_10 + 1) {
      iVar2 = local_10 * 4;
      uVar4 = (undefined2)((ulong)param_7 >> 0x10);
      iVar3 = (int)param_7;
      uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar2 + iVar3 + 2),
                                             (char *)*(undefined2 *)(iVar2 + iVar3)));
      local_4 = FUN_1028_04a0(local_8 + param_3,param_4,
                              (char *)CONCAT22(*(undefined2 *)(iVar3 + iVar2 + 2),
                                               (char *)*(undefined2 *)(iVar3 + iVar2)),uVar1);
      if (local_4 != 0) {
        local_c = local_8;
        local_e = local_4;
        if (param_9 != 1) break;
        local_4 = 0;
      }
    }
    bVar5 = 0xfffe < local_8;
    local_8 = local_8 + 1;
    local_6 = local_6 + (uint)bVar5;
  } while( true );
}


