
/* ==== FUN_1060_3c06 @ 1060:3c06 ==== 
 * signature: undefined __stdcall16far FUN_1060_3c06(void)
 * body: 1060:3c06-1060:3c96;1060:3cab-1060:3cb1
 */

uint __stdcall16far FUN_1060_3c06(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uStack_150;
  undefined1 *puStack_14e;
  undefined2 uStack_14c;
  undefined1 local_148 [256];
  char local_48 [64];
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  puStack_14e = &stack0xfffe;
  uStack_14c = 0x3bfc;
  uStack_150 = DAT_1070_0bbe;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  DAT_1070_0bbe = &uStack_150;
  cVar1 = FUN_1060_3d6e((int)param_1,uVar3);
  if (cVar1 != '\v') {
    FUN_1060_2a98();
  }
  uVar4 = FUN_1018_377a(param_2,param_3);
  uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
  local_8 = *(undefined2 *)((int)uVar4 + 1);
  local_6 = *(undefined2 *)((int)uVar4 + 3);
  local_4 = 0;
  while( true ) {
    puVar5 = local_148;
    uVar6 = unaff_SS;
    FUN_1060_3cf0((int)param_1,uVar3);
    FUN_1068_3373(0x3f,local_48,unaff_SS,puVar5,uVar6);
    if (local_48[0] == '\0') break;
    bVar2 = FUN_1060_2ac6(local_48,unaff_SS,local_8,local_6);
    if (bVar2 < 0x10) {
      local_4 = local_4 | 1 << (bVar2 & 0xf) | 1U >> 0x10 - (bVar2 & 0xf);
    }
  }
  DAT_1070_0bbe = (undefined2 *)uStack_150;
  return local_4;
}


