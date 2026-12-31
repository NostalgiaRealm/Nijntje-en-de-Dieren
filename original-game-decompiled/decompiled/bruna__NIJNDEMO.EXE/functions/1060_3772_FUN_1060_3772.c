
/* ==== FUN_1060_3772 @ 1060:3772 ==== 
 * signature: undefined __stdcall16near FUN_1060_3772(void)
 * body: 1060:3772-1060:380c
 */

void FUN_1060_3772(void)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int *in_stack_00000008;
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined1 *puVar5;
  undefined1 local_108 [250];
  undefined4 local_e;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  local_a = *(int *)((int)DAT_1070_0aa8 + 8) - 1;
  if (local_a < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_e = FUN_1060_0dd0((int)DAT_1070_0aa8,(int)((ulong)DAT_1070_0aa8 >> 0x10),local_4);
      uVar3 = (undefined2)((ulong)local_e >> 0x10);
      iVar2 = (int)local_e;
      uVar4 = (undefined2)((ulong)in_stack_00000008 >> 0x10);
      if (((((int *)in_stack_00000008)[1] == *(int *)(iVar2 + 6)) &&
          (*in_stack_00000008 == *(int *)(iVar2 + 4))) &&
         (cVar1 = (*(code *)*(undefined2 *)(iVar2 + 8))(0x1060,&local_8), cVar1 != '\0')) {
        FUN_1018_39be(local_8,local_6,(int *)in_stack_00000008,uVar4,in_stack_0000000c,
                      in_stack_0000000e);
        return;
      }
      if (local_4 == local_a) break;
      local_4 = local_4 + 1;
    }
  }
  puVar5 = local_108;
  FUN_1068_0796(0xf014);
  FUN_1060_2a75(puVar5,unaff_SS);
  return;
}


