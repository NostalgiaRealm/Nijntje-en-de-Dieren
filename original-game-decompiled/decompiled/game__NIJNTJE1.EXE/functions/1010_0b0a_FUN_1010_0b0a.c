
/* ==== FUN_1010_0b0a @ 1010:0b0a ==== 
 * signature: undefined __stdcall16far FUN_1010_0b0a(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:0b0a-1010:0c1d
 */

void __stdcall16far FUN_1010_0b0a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  bVar3 = FUN_1010_25e2(param_1);
  if ((!bVar3) &&
     (uVar8 = FUN_1028_3183(*(undefined4 *)((int)param_1 + 0x1a4)), (char)uVar8 != '\x02')) {
    uVar12 = (undefined1)((uint)param_3 >> 8);
    if (DAT_1078_14ae == DAT_1078_14aa) {
      puVar9 = (undefined4 *)
               FUN_1070_3c47(0x1a6f,0x1020,CONCAT13(uVar12,CONCAT12((char)param_3,param_2)));
      uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar4 = (undefined4 *)puVar9;
      puVar10 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
      uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
      puVar2 = (undefined4 *)puVar10;
      puVar1 = (undefined2 *)((int)*puVar10 + 0x28);
      (*(code *)*puVar1)(0x1050,puVar2,uVar6,(char)*(undefined2 *)((int)puVar4 + 0x22));
      puVar1 = (undefined2 *)((int)*puVar10 + 0x24);
      (*(code *)*puVar1)(0x1050,puVar2,uVar6,*(undefined2 *)(puVar4 + 9));
      puVar11 = (undefined4 *)puVar4[0x31];
      puVar1 = (undefined2 *)((int)*puVar11 + 8);
      (*(code *)*puVar1)(0x1050,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),puVar2,uVar6);
      FUN_1070_3953(puVar10);
      *(undefined1 *)(puVar4 + 0x32) = 0x17;
      FUN_1020_1f67(puVar9);
      DAT_1078_14ac = 1;
      *(undefined1 *)((int)(undefined2 *)&DAT_1078_149e + DAT_1078_14aa + 1) = 1;
    }
    else {
      puVar11 = (undefined4 *)
                FUN_1070_3c47(0x1a6f,0x1020,CONCAT13(uVar12,CONCAT12((char)param_3,param_2)));
      *(undefined1 *)((undefined4 *)puVar11 + 0x32) = 0x18;
      FUN_1020_1f67(puVar11);
    }
    FUN_1040_157c(*(undefined4 *)((int)param_1 + 0x1a8),'\x01');
  }
  return;
}


