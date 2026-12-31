
/* ==== FUN_1000_050a @ 1000:050a ==== 
 * signature: undefined __stdcall16far FUN_1000_050a(undefined4 param_1)
 * body: 1000:050a-1000:057d
 */

void __stdcall16far FUN_1000_050a(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_4;
  
  uVar5 = DAT_1058_6806;
  CTL3DUNREGISTER();
  FUN_1000_2636(param_1);
  local_4 = 0;
  while( true ) {
    if (*(int *)((int)param_1 + 0xd2) <= local_4) break;
    uVar4 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xce) >> 0x10);
    iVar3 = (int)*(undefined4 *)((int)param_1 + 0xce);
    puVar1 = (undefined4 *)*(int *)(iVar3 + local_4 * 4);
    iVar3 = *(int *)(iVar3 + local_4 * 4 + 2);
    if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar1,iVar3,1,uVar5);
    }
    local_4 = local_4 + 1;
  }
  FUN_1028_c906((int)param_1 + 0xca,param_1._2_2_,-1,0);
  FUN_1030_2c0c((int)param_1,param_1._2_2_);
  return;
}


