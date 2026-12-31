
/* ==== TReader_virtual_0c @ 1060:2cc9 ==== 
 * signature: undefined __stdcall16far TReader_virtual_0c(void)
 * body: 1060:2cc9-1060:2d34
 */

long __stdcall16far TReader_virtual_0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  char local_7;
  long local_6;
  
  local_6 = FUN_1068_3a64((int)*param_3,(int)((ulong)*param_3 >> 0x10),(int)param_2,
                          (int)((ulong)param_2 >> 0x10));
  local_7 = local_6 == 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x28) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x26))
              (0x1068,*(undefined2 *)(iVar1 + 0x2a),*(undefined2 *)(iVar1 + 0x2c),&local_7);
  }
  if (local_7 != '\0') {
    FUN_1060_2a98();
  }
  return local_6;
}


