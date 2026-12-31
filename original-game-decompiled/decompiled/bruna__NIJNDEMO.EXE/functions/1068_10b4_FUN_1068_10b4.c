
/* ==== FUN_1068_10b4 @ 1068:10b4 ==== 
 * signature: undefined __stdcall16near FUN_1068_10b4(void)
 * body: 1068:10b4-1068:113b
 */

void FUN_1068_10b4(undefined2 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_23a [256];
  undefined2 local_13a;
  undefined2 local_138;
  undefined1 local_128 [258];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_10;
  byte local_e;
  undefined2 local_c;
  
  *param_2 = 0;
  local_26 = 0x24;
  local_24 = 0;
  iVar1 = GLOBALENTRYHANDLE(unaff_CS,*param_1,&local_26);
  if (iVar1 != 0) {
    local_13a = 0x114;
    local_138 = 0;
    iVar1 = MODULEFINDHANDLE(0x1340,local_10,&local_13a);
    if (iVar1 != 0) {
      puVar3 = local_23a;
      uVar2 = FUN_1068_0ac7(0x5c,local_128,unaff_SS);
      FUN_1068_0aee((int)uVar2 + 1,(int)((ulong)uVar2 >> 0x10));
      FUN_1068_3373(0x4f,(undefined1 *)param_2,(int)((ulong)param_2 >> 0x10),puVar3,unaff_SS);
      if ((local_e != 0) && (local_e < 4)) {
        *param_1 = local_c;
      }
    }
  }
  return;
}


