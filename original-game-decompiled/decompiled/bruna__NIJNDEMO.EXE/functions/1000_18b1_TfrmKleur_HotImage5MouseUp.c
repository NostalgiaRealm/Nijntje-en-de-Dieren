
/* ==== TfrmKleur_HotImage5MouseUp @ 1000:18b1 ==== 
 * signature: undefined __stdcall16far TfrmKleur_HotImage5MouseUp(void)
 * body: 1000:18b1-1000:1992
 */

void __stdcall16far TfrmKleur_HotImage5MouseUp(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char in_stack_0000000e;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if ((((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) &&
     (DAT_1070_0c5e != '\0')) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    iVar5 = (int)param_1;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x180) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    (*(code *)*puVar1)(0x1008,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x180) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
    (*(code *)*puVar1)(0x1008,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    uVar8 = (undefined2)((ulong)DAT_1070_15aa >> 0x10);
    uVar4 = (undefined2)DAT_1070_15aa;
    FUN_1020_351e(uVar4,uVar8,0x18a9,0x1008);
    FUN_1020_2e57(uVar4,uVar8);
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 0x180);
    FUN_1000_0efb(0x1020,iVar5,uVar7,10,10,*(undefined2 *)(iVar6 + 0xc4),
                  *(undefined2 *)(iVar6 + 0xc6));
    FUN_1020_2f0f(uVar4,uVar8);
    uVar3 = *(undefined4 *)((int)DAT_1070_138c + 0x198);
    FUN_1030_3995((int)uVar3,(int)((ulong)uVar3 >> 0x10),1);
  }
  return;
}


