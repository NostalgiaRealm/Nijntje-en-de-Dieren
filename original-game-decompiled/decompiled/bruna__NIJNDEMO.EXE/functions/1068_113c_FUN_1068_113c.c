
/* ==== FUN_1068_113c @ 1068:113c ==== 
 * signature: undefined __stdcall16far FUN_1068_113c(void)
 * body: 1068:113c-1068:12f7
 */

void __stdcall16far FUN_1068_113c(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_2a0 [216];
  undefined1 *local_1c8;
  undefined2 local_19e;
  undefined2 local_19c;
  undefined1 local_17a [256];
  undefined1 local_7a [64];
  undefined1 local_3a [32];
  undefined1 local_1a [16];
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar4 = local_2a0;
  uVar5 = unaff_SS;
  FUN_1068_3a16((int)*param_3,(int)((ulong)*param_3 >> 0x10));
  FUN_1068_3373(0x1f,local_3a,unaff_SS,puVar4,uVar5);
  local_19e = 0x24;
  local_19c = 0;
  iVar2 = GLOBALENTRYHANDLE(0x1068,param_2,&local_19e);
  if (iVar2 == 0) {
    FUN_1068_1094(param_1,param_2);
  }
  GETMODULEFILENAME(0x1340,0x100,local_17a,unaff_SS);
  puVar4 = local_1a;
  uVar5 = unaff_SS;
  uVar3 = FUN_1068_0ac7(0x5c,local_17a,unaff_SS);
  FUN_1068_095f((int)uVar3 + 1,(int)((ulong)uVar3 >> 0x10),puVar4,uVar5);
  local_6 = (byte *)CONCAT22(DAT_1070_0ab6,DAT_1070_0ab4);
  local_a = 0xb38;
  local_8 = 0x1070;
  cVar1 = FUN_1068_3b7e(0x22,0x1068,(undefined4 *)param_3,param_3._2_2_);
  if (cVar1 != '\0') {
    local_6 = (byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_3 + 6),
                               *(byte **)((undefined4 *)param_3 + 1));
    if ((*local_6 != 0) && ((*(byte **)((undefined4 *)param_3 + 1))[*local_6] != 0x2e)) {
      local_a = 0xb39;
      local_8 = 0x1070;
    }
  }
  LOADSTRING(0x1068,0x40,local_7a,unaff_SS,0xffa3);
  local_1c8 = local_3a;
  FUN_1068_0c23(4,&local_1c8,unaff_SS,local_7a,unaff_SS,local_17a,unaff_SS);
  LOADSTRING(0x1068,0x40,local_7a,unaff_SS,0xffa4);
  MESSAGEBOX(0x1340,0x1010,local_7a,unaff_SS,local_17a,unaff_SS);
  return;
}


