
/* ==== TfrmLees_Destroy @ 1060:2714 ==== 
 * signature: undefined __stdcall16far TfrmLees_Destroy(undefined4 * param_1, char param_2)
 * body: 1060:2714-1060:276a;1060:2781-1060:2800
 */

void __stdcall16far TfrmLees_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar6 = 0x1068;
  FUN_1068_4c5a(param_1);
  if (*(char *)((int)puVar4 + 0xf2) != '\x01') {
    uVar6 = 0x1060;
    FUN_1060_56b7(param_1);
  }
  if (*(int *)((int)puVar4 + 0x176) != 0) {
    uVar2 = DAT_1078_0c6c;
    DAT_1078_0c6c = &stack0xfff6;
    (**(code **)(puVar4 + 0x5d))
              (uVar6,*(undefined2 *)(puVar4 + 0x5e),*(undefined2 *)((int)puVar4 + 0x17a),param_1);
    DAT_1078_0c6c = (undefined1 *)uVar2;
  }
  FUN_1060_4436(param_1,'\0');
  uVar3 = FUN_1058_64ad(param_1);
  if ((char)uVar3 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    (*(code *)*puVar1)();
  }
  FUN_1060_5bb5(DAT_1078_1796,(int)puVar4,iVar5);
  FUN_1070_3953((undefined4 *)puVar4[0x3e]);
  FUN_1070_3953((undefined4 *)puVar4[0x3f]);
  FUN_1070_3953((undefined4 *)puVar4[0x40]);
  TScrollingWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


