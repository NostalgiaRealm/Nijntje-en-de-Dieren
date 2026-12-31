
/* ==== FUN_1040_41df @ 1040:41df ==== 
 * signature: undefined __stdcall16far FUN_1040_41df(void)
 * body: 1040:41df-1040:4283;1040:4298-1040:429b
 */

void __stdcall16far FUN_1040_41df(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    FUN_1068_3a06();
    local_6 = (undefined4 *)FUN_1068_3879();
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    puVar2 = (undefined4 *)local_6;
    puVar1 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar1)(0x1068);
    *(undefined2 *)(puVar2 + 1) = 0x4647;
    *(undefined2 *)((int)puVar2 + 6) = 0x1040;
    *(int *)(puVar2 + 2) = iVar4;
    *(undefined2 *)((int)puVar2 + 10) = uVar5;
  }
  uVar3 = DAT_1070_0bbe;
  DAT_1070_0bbe = &stack0xfff2;
  FUN_1068_38a8((int)*(undefined4 *)(iVar4 + 4),(int)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10));
  *(undefined2 *)(iVar4 + 4) = (undefined4 *)local_6;
  *(undefined2 *)(iVar4 + 6) = local_6._2_2_;
  FUN_1040_4647(iVar4,uVar5,iVar4,uVar5);
  DAT_1070_0bbe = (undefined1 *)uVar3;
  return;
}


