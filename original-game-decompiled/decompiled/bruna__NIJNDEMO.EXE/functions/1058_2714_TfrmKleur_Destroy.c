
/* ==== TfrmKleur_Destroy @ 1058:2714 ==== 
 * signature: undefined __stdcall16far TfrmKleur_Destroy(void)
 * body: 1058:2714-1058:276a;1058:2781-1058:2800
 */

void __stdcall16far TfrmKleur_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uStack_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar5 = 0x1060;
  uStack_a = 0x2721;
  FUN_1060_4c5a();
  if (*(char *)((int)puVar3 + 0xf2) != '\x01') {
    uVar5 = 0x1058;
    uStack_a = 0x2733;
    FUN_1058_56ce();
  }
  if (*(int *)((int)puVar3 + 0x176) != 0) {
    uStack_a = DAT_1070_0bbe;
    DAT_1070_0bbe = &uStack_a;
    (**(code **)(puVar3 + 0x5d))
              (uVar5,*(undefined2 *)(puVar3 + 0x5e),*(undefined2 *)((int)puVar3 + 0x17a),puVar3,
               uVar4);
    DAT_1070_0bbe = (undefined2 *)uStack_a;
  }
  uStack_a = uVar5;
  FUN_1058_4446();
  uStack_a = 0x2797;
  cVar2 = FUN_1050_63ed();
  if (cVar2 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    uStack_a = 0x27a7;
    (*(code *)*puVar1)();
  }
  uStack_a = (undefined2)DAT_1070_1584;
  FUN_1058_5bcc();
  uStack_a = 0x27c7;
  FUN_1068_38a8();
  uStack_a = 0x27d6;
  FUN_1068_38a8();
  uStack_a = 0x27e5;
  FUN_1068_38a8();
  uStack_a = 0x1068;
  TScrollingWinControl_Destroy();
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


