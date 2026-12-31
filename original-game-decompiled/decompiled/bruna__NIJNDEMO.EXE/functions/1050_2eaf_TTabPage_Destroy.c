
/* ==== TTabPage_Destroy @ 1050:2eaf ==== 
 * signature: undefined __stdcall16far TTabPage_Destroy(void)
 * body: 1050:2eaf-1050:2f79
 */

void __stdcall16far TTabPage_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar4 = 0x1060;
  FUN_1060_4c5a(puVar2,uVar3);
  if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
    uVar4 = 0x1050;
    FUN_1050_3705(puVar2,uVar3,1);
  }
  if (*(int *)((int)puVar2 + 0xa2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    (*(code *)*puVar1)(uVar4,puVar2,uVar3);
  }
  local_4 = FUN_1050_39b0(puVar2,uVar3);
  while (local_4 != 0) {
    local_4 = local_4 + -1;
    puVar5 = (undefined4 *)FUN_1050_3942(puVar2,uVar3,local_4);
    FUN_1050_37a9(puVar2,uVar3,puVar5);
    puVar1 = (undefined2 *)((int)*puVar5 + -4);
    (*(code *)*puVar1)(0x1050,puVar5,CONCAT11(extraout_AH,1));
  }
  FUN_1068_38a8((int)*(undefined4 *)((int)puVar2 + 0x9e),
                (int)((ulong)*(undefined4 *)((int)puVar2 + 0x9e) >> 0x10));
  if (*(int *)((int)puVar2 + 0x8a) != 0 || *(int *)(puVar2 + 0x23) != 0) {
    FUN_1058_150c(*(undefined2 *)((int)puVar2 + 0x8a),*(undefined2 *)(puVar2 + 0x23));
  }
  TControl_Destroy(puVar2,uVar3,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


