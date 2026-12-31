
/* ==== FUN_1008_b270 @ 1008:b270 ==== 
 * signature: undefined __stdcall16far FUN_1008_b270(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b270-1008:b36e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_b270(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  char *unaff_CS;
  char *pcVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  undefined2 local_16;
  int local_c;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  piVar4 = (int *)puVar7[1];
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  if (iVar2 != 0 || iVar1 != 0) {
    if (*(int *)((int)puVar7[1] + 6) != 0) {
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      DELETEOBJECT();
    }
    puVar3 = (undefined2 *)((int)*param_1 + 0x10);
    iVar5 = (*(code *)*puVar3)(unaff_CS,param_1);
    local_c = 0;
    if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                         (unaff_CS,DAT_1058_6802,DAT_1058_6804);
    }
    local_16 = (undefined2)((ulong)uVar10 >> 0x10);
    pcVar9 = (char *)0x1000;
    lVar11 = FUN_1000_4a4c((int)uVar10,local_16);
    uVar6 = (undefined2)((ulong)lVar11 >> 0x10);
    if ((lVar11 != 0) && (*(int *)((int)lVar11 + 0x44) != 0)) {
      uVar12 = param_2;
      local_c = SELECTPALETTE(0x1000,0,*(undefined2 *)((int)lVar11 + 0x44));
      pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      REALIZEPALETTE((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,uVar12);
    }
    uVar6 = CREATEDIBITMAP(pcVar9,0,iVar1,iVar2,iVar5 * 4 + iVar1 + 0x28,iVar2,4,0,iVar1,iVar2);
    *(undefined2 *)((int)puVar7[1] + 6) = uVar6;
    if (local_c != 0) {
      SELECTPALETTE((char *)s_Show_Status_Bar_1058_1326 + 2,0,local_c);
    }
  }
  return;
}


