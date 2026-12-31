
/* ==== TForm_msg_011f @ 1058:4a50 ==== 
 * signature: undefined __stdcall16far TForm_msg_011f(void)
 * body: 1058:4a50-1058:4b17
 */

void __stdcall16far TForm_msg_011f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_20c [256];
  undefined1 local_10c [256];
  int local_c;
  undefined2 uStack_a;
  undefined1 local_7;
  long local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    uStack_a = (undefined2)((ulong)param_2 >> 0x10);
    local_c = (int)param_2;
    uVar3 = FUN_1048_1981((int)*(undefined4 *)(iVar1 + 0x100),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x100) >> 0x10),
                          (*(uint *)(local_c + 4) & 0x10) == 0,*(undefined2 *)(local_c + 2));
    *(undefined2 *)(iVar1 + 0x10a) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x10c) = (int)((ulong)uVar3 >> 0x10);
    local_7 = (*(uint *)(local_c + 4) & 0x10) != 0;
    local_6 = FUN_1048_193a((int)*(undefined4 *)(iVar1 + 0x100),
                            (int)((ulong)*(undefined4 *)(iVar1 + 0x100) >> 0x10),local_7,
                            *(undefined2 *)(local_c + 2));
    if (local_6 == 0) {
      FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),0x4a4f,0x1048);
    }
    else {
      puVar5 = local_20c;
      puVar4 = local_10c;
      uVar2 = unaff_SS;
      FUN_1048_1127(local_6);
      FUN_1050_0d08(puVar4,unaff_SS);
      FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),puVar5,uVar2);
    }
  }
  return;
}


