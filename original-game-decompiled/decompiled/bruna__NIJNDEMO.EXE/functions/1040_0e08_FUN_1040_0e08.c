
/* ==== FUN_1040_0e08 @ 1040:0e08 ==== 
 * signature: undefined __stdcall16far FUN_1040_0e08(void)
 * body: 1040:0e08-1040:0e71
 */

undefined1 __stdcall16far FUN_1040_0e08(undefined2 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_46 [64];
  int local_6;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_1068_09ea(0x3f,(int)param_2,(int)((ulong)param_2 >> 0x10),local_46,unaff_SS);
  local_6 = 0;
  while( true ) {
    iVar2 = FUN_1068_0a5b(local_46,unaff_SS,*(undefined2 *)(local_6 * 8 + 800),
                          *(undefined2 *)(local_6 * 8 + 0x322));
    if (iVar2 == 0) {
      uVar1 = *(undefined2 *)(local_6 * 8 + 0x31e);
      *param_1 = *(undefined2 *)(local_6 * 8 + 0x31c);
      ((undefined2 *)param_1)[1] = uVar1;
      return 1;
    }
    if (local_6 == 0x24) break;
    local_6 = local_6 + 1;
  }
  return local_3;
}


