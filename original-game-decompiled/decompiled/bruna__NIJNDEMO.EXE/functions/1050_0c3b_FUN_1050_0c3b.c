
/* ==== FUN_1050_0c3b @ 1050:0c3b ==== 
 * signature: undefined __stdcall16far FUN_1050_0c3b(void)
 * body: 1050:0c3b-1050:0cab
 */

undefined1 __stdcall16far FUN_1050_0c3b(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_46 [64];
  int local_6;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_1068_09ea(0x3f,(int)param_2,(int)((ulong)param_2 >> 0x10),local_46,unaff_SS);
  local_6 = 0;
  while( true ) {
    iVar1 = FUN_1068_0a5b(local_46,unaff_SS,*(undefined2 *)(local_6 * 6 + 0x78e),
                          *(undefined2 *)(local_6 * 6 + 0x790));
    if (iVar1 == 0) {
      iVar1 = *(int *)(local_6 * 6 + 0x78c);
      *param_1 = iVar1;
      ((int *)param_1)[1] = iVar1 >> 0xf;
      return 1;
    }
    if (local_6 == 0x10) break;
    local_6 = local_6 + 1;
  }
  return local_3;
}


