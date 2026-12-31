
/* ==== FUN_1048_07f8 @ 1048:07f8 ==== 
 * signature: undefined __stdcall16far FUN_1048_07f8(void)
 * body: 1048:07f8-1048:08fd
 */

uint __stdcall16far FUN_1048_07f8(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_20a [256];
  uint local_10a;
  uint local_108;
  byte local_104;
  byte abStack_103 [255];
  uint local_4;
  
  pbVar6 = (byte *)param_1;
  local_104 = *param_1;
  pbVar2 = abStack_103;
  for (uVar5 = (uint)local_104; pbVar6 = pbVar6 + 1, uVar5 != 0; uVar5 = uVar5 - 1) {
    pbVar1 = pbVar2;
    pbVar2 = pbVar2 + 1;
    *pbVar1 = *pbVar6;
  }
  local_4 = 0;
  local_10a = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while (cVar3 = FUN_1048_07a5(&stack0xfffe,0x1542,0x1070,0xff,&local_104,unaff_SS),
              cVar3 != '\0') {
          local_10a = local_10a | 0x2000;
        }
        cVar3 = FUN_1048_07a5(&stack0xfffe,0x7f6,unaff_CS,0xff,&local_104,unaff_SS);
        if (cVar3 == '\0') break;
        local_10a = local_10a | 0x4000;
      }
      cVar3 = FUN_1048_07a5(&stack0xfffe,0x154a,0x1070,0xff,&local_104,unaff_SS);
      if (cVar3 == '\0') break;
      local_10a = local_10a | 0x4000;
    }
    cVar3 = FUN_1048_07a5(&stack0xfffe,0x1552,0x1070,0xff,&local_104,unaff_SS);
    if (cVar3 == '\0') break;
    local_10a = local_10a | 0x8000;
  }
  if (local_104 != 0) {
    local_108 = 8;
    while( true ) {
      pbVar6 = &local_104;
      puVar7 = local_20a;
      uVar8 = unaff_SS;
      uVar9 = unaff_SS;
      FUN_1048_056e(local_108);
      iVar4 = FUN_1068_05d2(puVar7,uVar8,pbVar6,uVar9);
      if (iVar4 == 0) break;
      if (local_108 == 0x87) {
        return local_4;
      }
      local_108 = local_108 + 1;
    }
    local_4 = local_108 | local_10a;
  }
  return local_4;
}


