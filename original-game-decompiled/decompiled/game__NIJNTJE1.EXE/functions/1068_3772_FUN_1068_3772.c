
/* ==== FUN_1068_3772 @ 1068:3772 ==== 
 * signature: undefined __stdcall16near FUN_1068_3772(void)
 * body: 1068:3772-1068:380c
 */

void FUN_1068_3772(void)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined2 in_stack_0000000e;
  byte *pbVar4;
  byte local_108 [250];
  undefined4 local_e;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  local_a = *(int *)((undefined4 *)DAT_1078_0b56 + 2) - 1;
  if (local_a < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_e = FUN_1068_0dd0(DAT_1078_0b56,local_4);
      uVar3 = (undefined2)((ulong)local_e >> 0x10);
      iVar1 = (int)local_e;
      if (((((int *)in_stack_00000008)[1] == *(int *)(iVar1 + 6)) &&
          (*in_stack_00000008 == *(int *)(iVar1 + 4))) &&
         (cVar2 = (*(code *)*(undefined2 *)(iVar1 + 8))(0x1068,&local_8), cVar2 != '\0')) {
        FUN_1030_1c55(local_8,local_6,(undefined4 *)in_stack_00000008,
                      (undefined4 *)CONCAT22(in_stack_0000000e,in_stack_0000000c));
        return;
      }
      if (local_4 == local_a) break;
      local_4 = local_4 + 1;
    }
  }
  pbVar4 = local_108;
  FUN_1070_07eb(0xf014,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1068_2a75((byte *)CONCAT22(unaff_SS,pbVar4));
  return;
}


