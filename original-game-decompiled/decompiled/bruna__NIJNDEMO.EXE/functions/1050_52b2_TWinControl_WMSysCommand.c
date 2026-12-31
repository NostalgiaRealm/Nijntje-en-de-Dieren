
/* ==== TWinControl_WMSysCommand @ 1050:52b2 ==== 
 * signature: undefined __stdcall16far TWinControl_WMSysCommand(void)
 * body: 1050:52b2-1050:5347
 */

void __stdcall16far TWinControl_WMSysCommand(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  long lVar8;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  puVar4 = (undefined4 *)param_1;
  iVar6 = (int)((ulong)param_1 >> 0x10);
  if ((((*(uint *)(iVar3 + 2) & 0xfff0) == 0xf100) && (*(int *)(iVar3 + 4) != 0x20)) &&
     (*(int *)(iVar3 + 4) != 0x2d)) {
    unaff_CS = 0x1340;
    iVar2 = ISICONIC();
    if (iVar2 == 0) {
      unaff_CS = 0x1340;
      iVar2 = GETCAPTURE(0x1340);
      if ((iVar2 == 0) &&
         ((uVar7 = (undefined2)((ulong)DAT_1070_1580 >> 0x10),
          *(int *)((int)DAT_1070_1580 + 0x22) != iVar6 ||
          ((undefined4 *)*(int *)((int)DAT_1070_1580 + 0x20) != puVar4)))) {
        unaff_CS = 0x1050;
        FUN_1050_1a38(puVar4,iVar6,0,0);
        lVar8 = FUN_1050_0b8f(*(undefined2 *)(iVar3 + 4),0,*(undefined2 *)(iVar3 + 2),0xf17);
        if (lVar8 != 0) {
          return;
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,puVar4,iVar6,iVar3,uVar5);
  return;
}


