
/* ==== FUN_1040_6670 @ 1040:6670 ==== 
 * signature: undefined __stdcall16far FUN_1040_6670(void)
 * body: 1040:6670-1040:6701
 */

void __stdcall16far FUN_1040_6670(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined1 local_8 [2];
  int local_6;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if ((*(int *)(iVar2 + 10) == 0) && (*(int *)(iVar2 + 6) != 0 || *(int *)(iVar2 + 8) != 0)) {
    FUN_1060_2252((int)*(undefined4 *)(iVar2 + 6),(int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10),0
                  ,0);
    FUN_1060_22bf((int)*(undefined4 *)(iVar2 + 6),(int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10),6
                  ,0,local_8,unaff_SS);
    if (local_6 == 0) {
      local_a = DAT_1070_1474;
    }
    else if (local_6 == 1) {
      FUN_1040_30d8(local_4,&local_a);
    }
    else {
      FUN_1040_2454();
    }
    *(undefined2 *)(iVar2 + 10) = local_a;
  }
  return;
}


