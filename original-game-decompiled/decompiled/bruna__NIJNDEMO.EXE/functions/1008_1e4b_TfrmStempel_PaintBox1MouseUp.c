
/* ==== TfrmStempel_PaintBox1MouseUp @ 1008:1e4b ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1MouseUp(void)
 * body: 1008:1e4b-1008:1f2b
 */

void __stdcall16far
TfrmStempel_PaintBox1MouseUp
          (undefined4 param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (param_5 != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    cVar2 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x184),
                          (int)((ulong)*(undefined4 *)(iVar4 + 0x184) >> 0x10));
    if ((cVar2 == '\0') && (DAT_1070_1388 != 0)) {
      uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x8e);
      uVar6 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
      uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar7 = (undefined4 *)FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar7,uVar6);
      param_3 = param_3 - iVar3 / 2;
      uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar7 = (undefined4 *)FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar7,param_3);
      param_2 = param_2 - iVar3 / 2;
      uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      uVar8 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
      FUN_1018_32da(0xffff,0xff,uVar8,param_2);
    }
  }
  return;
}


