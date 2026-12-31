
/* ==== FUN_1050_0bd1 @ 1050:0bd1 ==== 
 * signature: undefined __stdcall16far FUN_1050_0bd1(void)
 * body: 1050:0bd1-1050:0c3a
 */

undefined1 __stdcall16far
FUN_1050_0bd1(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_106 [256];
  int local_6;
  undefined1 local_3;
  
  local_6 = 0;
  while ((iVar1 = *(int *)(local_6 * 6 + 0x78c), iVar1 >> 0xf != param_4 || (iVar1 != param_3))) {
    if (local_6 == 0x10) {
      return 0;
    }
    local_6 = local_6 + 1;
  }
  local_3 = 1;
  puVar2 = local_106;
  FUN_1068_0aee(*(undefined2 *)(local_6 * 6 + 0x78e),*(undefined2 *)(local_6 * 6 + 0x790));
  FUN_1068_3373(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),puVar2,unaff_SS);
  return local_3;
}


