
/* ==== TfrmStempel_PaintBox1Paint @ 1000:3142 ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1Paint(undefined4 param_1)
 * body: 1000:3142-1000:31ad
 */

void __stdcall16far TfrmStempel_PaintBox1Paint(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a8) + 0x8e));
  iVar2 = FUN_1050_5b2d(uVar5);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0x8a);
    uVar5 = 0;
    puVar6 = (undefined4 *)
             FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a8) + 0x8e));
    FUN_1050_1b6d(puVar1,puVar6,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
  }
  return;
}


