
/* ==== TfrmStempel_PaintBox1MouseUp @ 1000:36dd ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1MouseUp(undefined4 param_1, int param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1000:36dd-1000:37bd
 */

void __stdcall16far
TfrmStempel_PaintBox1MouseUp
          (undefined4 param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (param_5 != '\x01')) && (DAT_1078_1637 == '\0')) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar5 = (int)param_1;
    cVar2 = FUN_1020_3f96(*(undefined4 *)(iVar5 + 0x188));
    if ((cVar2 == '\0') && (DAT_1078_0e3a != 0)) {
      uVar7 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x184) + 0x8e));
      puVar8 = (undefined4 *)
               FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1c8) + 0x8e));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),uVar7);
      iVar3 = param_3 - iVar3 / 2;
      puVar8 = (undefined4 *)
               FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1c8) + 0x8e));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x18);
      iVar4 = (*(code *)*puVar1)(0x1050);
      iVar4 = param_2 - iVar4 / 2;
      puVar9 = (undefined4 *)
               FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1c8) + 0x8e));
      FUN_1028_332f(0xffff,0xff,puVar9,iVar4,(undefined4 *)puVar8,
                    CONCAT22(iVar3,(int)((ulong)puVar8 >> 0x10)));
    }
  }
  return;
}


