
/* ==== FUN_1040_1016 @ 1040:1016 ==== 
 * signature: undefined __stdcall16far FUN_1040_1016(void)
 * body: 1040:1016-1040:10ea
 */

undefined2 __stdcall16far FUN_1040_1016(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24 [34];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0) {
    local_36 = *(undefined2 *)(iVar3 + 0xc);
    local_34 = 0;
    local_32 = 0;
    local_30 = 0;
    if ((*(byte *)(iVar3 + 0xf) & 1) == 0) {
      local_2e = 400;
    }
    else {
      local_2e = 700;
    }
    local_2c = (*(byte *)(iVar3 + 0xf) & 2) != 0;
    local_2b = (*(byte *)(iVar3 + 0xf) & 4) != 0;
    local_2a = (*(byte *)(iVar3 + 0xf) & 8) != 0;
    local_29 = 1;
    FUN_1068_09cc(iVar3 + 0x10,uVar5,local_24,unaff_SS);
    local_26 = 0;
    local_28 = 0;
    local_27 = 0;
    cVar2 = FUN_1040_1231((int)param_1,uVar4);
    if (cVar2 == '\x01') {
      local_25 = 2;
    }
    else if (cVar2 == '\x02') {
      local_25 = 1;
    }
    else {
      local_25 = 0;
    }
    uVar4 = CREATEFONTINDIRECT(0x1040,&local_36);
    *(undefined2 *)(iVar3 + 6) = uVar4;
  }
  return *(undefined2 *)(iVar3 + 6);
}


