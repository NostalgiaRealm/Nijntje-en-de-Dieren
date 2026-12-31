
/* ==== FUN_1040_37c8 @ 1040:37c8 ==== 
 * signature: undefined __stdcall16near FUN_1040_37c8(void)
 * body: 1040:37c8-1040:38af;1040:38cb-1040:38d4
 */

undefined2 * FUN_1040_37c8(int *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined2 uVar4;
  uint local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_4 == 0) {
    FUN_1040_2449();
  }
  FUN_1040_367e(param_2,&local_c);
  uVar3 = local_8 + 0xe;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = uVar3 + local_c;
  ((int *)param_1)[1] = ((int)uVar3 >> 0xf) + local_a + (uint)CARRY2(uVar3,local_c);
  local_6 = (undefined2 *)FUN_1040_2495();
  DAT_1070_0bbe = &stack0xffdc;
  FUN_1068_3821(0,*param_1,local_6);
  *local_6 = 0x4d42;
  iVar1 = ((int *)param_1)[1];
  ((undefined2 *)local_6)[1] = *param_1;
  ((undefined2 *)local_6)[2] = iVar1;
  ((undefined2 *)local_6)[5] = local_8 + 0xe;
  ((undefined2 *)local_6)[6] = local_8 + 0xe >> 0xf;
  lVar2 = (long)(local_6 + 7) + (long)local_8;
  uVar4 = (undefined2)lVar2;
  FUN_1040_36e9(lVar2,local_6 + 7,param_3,param_4);
  DAT_1070_0bbe = (undefined1 *)uVar4;
  return local_6;
}


