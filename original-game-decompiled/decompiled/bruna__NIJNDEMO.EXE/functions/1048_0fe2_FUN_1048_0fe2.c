
/* ==== FUN_1048_0fe2 @ 1048:0fe2 ==== 
 * signature: undefined __stdcall16far FUN_1048_0fe2(void)
 * body: 1048:0fe2-1048:1077
 */

void __stdcall16far FUN_1048_0fe2(undefined4 param_1,byte param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  iVar1 = FUN_1048_1365(uVar2,uVar3);
  local_6 = iVar1 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      if ((int)local_4 < param_3) {
        uVar4 = FUN_1048_1392(uVar2,uVar3,local_4);
        if (param_2 < *(byte *)((int)uVar4 + 0x32)) {
          puVar5 = local_106;
          uVar7 = unaff_SS;
          FUN_1068_0796(0xf037);
          FUN_1048_04b3(puVar5,uVar7);
        }
      }
      else {
        uVar4 = FUN_1048_1392(uVar2,uVar3,local_4);
        if (*(byte *)((int)uVar4 + 0x32) < param_2) {
          bVar6 = param_2;
          uVar4 = FUN_1048_1392(uVar2,uVar3,local_4);
          *(byte *)((int)uVar4 + 0x32) = bVar6;
        }
      }
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


