
/* ==== FUN_1030_770a @ 1030:770a ==== 
 * signature: undefined __stdcall16far FUN_1030_770a(undefined4 * param_1, int param_2)
 * body: 1030:770a-1030:77d3
 */

void __stdcall16far FUN_1030_770a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint extraout_DX;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  int local_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar2 & 0x8000) == 0) {
    return;
  }
  if ((*(int *)(puVar4 + 0xe) != 0 || *(int *)((int)puVar4 + 0x36) != 0) &&
     (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar4 + 0x36) + 0x48),
     iVar3 = (*(code *)*puVar1)(), iVar3 != 0)) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  lVar6 = (*(code *)*puVar1)();
  if (param_2 != 0) {
    puVar7 = (undefined4 *)FUN_1030_6c1c(puVar4,uVar5,(undefined2 *)0x0);
    if (puVar7 != (undefined4 *)0x0) {
      uVar9 = *(undefined2 *)((undefined4 *)puVar7 + 5);
      GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xfff0);
      if (((extraout_DX & 0x100) == 0) &&
         ((lVar6 != 0 ||
          (puVar1 = (undefined2 *)((int)*puVar7 + 0x70),
          lVar6 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar7,uVar9,param_1),
          lVar6 != 0)))) {
        uStack_4 = (undefined2)((ulong)lVar6 >> 0x10);
        local_6 = (int)lVar6;
        iVar3 = *(int *)(local_6 + 0x16);
        iVar8 = *(int *)(local_6 + 0x14);
        goto LAB_1030_77c3;
      }
    }
  }
  iVar8 = 0;
  iVar3 = 0;
LAB_1030_77c3:
  FUN_1030_5f4e((int)puVar4,uVar5,iVar8,iVar3);
  return;
}


