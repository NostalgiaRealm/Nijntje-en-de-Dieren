
/* ==== FUN_1008_1735 @ 1008:1735 ==== 
 * signature: undefined __stdcall16far FUN_1008_1735(undefined4 * param_1)
 * body: 1008:1735-1008:1801
 */

void __stdcall16far FUN_1008_1735(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  cVar4 = FUN_1020_3f96(puVar6[0x60]);
  if (cVar4 == '\0') {
    puVar2 = (undefined4 *)puVar6[0x60];
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar3 = (undefined4 *)puVar2;
    puVar9 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar1 = (undefined2 *)((int)*puVar9 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar9,uVar5,(char)*(undefined2 *)((int)puVar3 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar9 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar9,uVar5,*(undefined2 *)(puVar3 + 9));
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar3[0x31] + 8);
    (*(code *)*puVar1)();
    FUN_1070_3953(puVar9);
    *(undefined1 *)(puVar3 + 0x32) = 0x17;
    FUN_1020_1f67(puVar2);
    while (cVar4 = FUN_1020_3f96(puVar6[0x60]), cVar4 != '\0') {
      FUN_1060_6e05(DAT_1078_1792);
    }
    FUN_1060_54a6(param_1);
  }
  return;
}


