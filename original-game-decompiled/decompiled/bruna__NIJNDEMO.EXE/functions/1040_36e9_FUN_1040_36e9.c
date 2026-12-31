
/* ==== FUN_1040_36e9 @ 1040:36e9 ==== 
 * signature: undefined __cdecl16far FUN_1040_36e9(void)
 * body: 1040:36e9-1040:3774
 */

void __cdecl16far
FUN_1040_36e9(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uStack_16;
  undefined1 *puStack_14;
  undefined2 uStack_12;
  int iStack_10;
  undefined2 uStack_e;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  puStack_14 = (undefined1 *)0x36fb;
  iStack_10 = iVar2;
  uStack_e = uVar3;
  FUN_1040_356a();
  local_6 = 0;
  uStack_e = 0x3705;
  uStack_e = GETFOCUS();
  iStack_10 = 0x1340;
  uStack_12 = 0x3710;
  uVar1 = GETDC();
  iStack_10 = 0x1340;
  uStack_12 = 0x36e3;
  uStack_16 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_16;
  puStack_14 = &stack0xfffe;
  if (param_3 != 0) {
    DAT_1070_0bbe = &uStack_16;
    uVar4 = uVar1;
    puStack_14 = &stack0xfffe;
    local_6 = SELECTPALETTE(0x1340,0,param_3);
    REALIZEPALETTE(0x1340,uVar1,uVar4);
  }
  uVar4 = uVar1;
  GETDIBITS(0x1340,0,iVar2,uVar3,(int)param_1,(int)((ulong)param_1 >> 0x10),
            *(undefined2 *)(iVar2 + 8),0,param_4);
  DAT_1070_0bbe = (undefined2 *)uVar4;
  uStack_16 = 0x1340;
  if (local_6 != 0) {
    SELECTPALETTE(0x1340,0,local_6);
  }
  RELEASEDC(0x1340,uVar1);
  return;
}


