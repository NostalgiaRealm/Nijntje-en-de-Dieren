
/* ==== FUN_1048_07a5 @ 1048:07a5 ==== 
 * signature: undefined __stdcall16near FUN_1048_07a5(void)
 * body: 1048:07a5-1048:07f5
 */

undefined1
FUN_1048_07a5(undefined2 param_1,undefined1 *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 local_104 [257];
  undefined1 local_3;
  
  local_3 = 0;
  puVar3 = local_104;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  FUN_1068_3397(*param_2,1,(int)param_4,uVar2);
  iVar1 = FUN_1068_05d2((undefined1 *)param_2,(int)((ulong)param_2 >> 0x10),puVar3,unaff_SS);
  if (iVar1 == 0) {
    local_3 = 1;
    FUN_1068_3501(*param_2,1,(int)param_4,uVar2);
  }
  return local_3;
}


