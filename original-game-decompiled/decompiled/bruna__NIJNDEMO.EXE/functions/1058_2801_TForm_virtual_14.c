
/* ==== TForm_virtual_14 @ 1058:2801 ==== 
 * signature: undefined __stdcall16far TForm_virtual_14(void)
 * body: 1058:2801-1058:28e5
 */

void __stdcall16far TForm_virtual_14(undefined4 param_1,char param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar7 = 0x1050;
  TControl_virtual_14(iVar5,iVar6,param_2,(int)param_3,param_3._2_2_);
  if (param_2 == '\0') {
    if (((((*(byte *)(iVar5 + 0x18) & 1) == 0) &&
         (*(int *)(iVar5 + 0x100) == 0 && *(int *)(iVar5 + 0x102) == 0)) &&
        (*(int *)((int)param_3 + 6) == iVar6)) && (*(int *)((int)param_3 + 4) == iVar5)) {
      uVar7 = 0x1068;
      cVar3 = FUN_1068_3b7e(0x2ef,0x1048,(int)param_3,param_3._2_2_);
      if (cVar3 != '\0') {
        uVar7 = 0x1058;
        FUN_1058_3619(iVar5,iVar6,(int)param_3,param_3._2_2_);
      }
    }
  }
  else if (param_2 == '\x01') {
    if ((*(int *)(iVar5 + 0x102) == param_3._2_2_) && (*(int *)(iVar5 + 0x100) == (int)param_3)) {
      uVar7 = 0x1058;
      FUN_1058_3619(iVar5,iVar6,0,0);
    }
    if ((*(int *)(iVar5 + 0x112) == param_3._2_2_) && (*(int *)(iVar5 + 0x110) == (int)param_3)) {
      uVar7 = 0x1058;
      FUN_1058_35e1(iVar5,iVar6,0,0);
    }
  }
  uVar4 = *(uint *)(iVar5 + 0x106) | *(uint *)(iVar5 + 0x108);
  if (uVar4 != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(uVar7,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       CONCAT11((char)(uVar4 >> 8),param_2),(int)param_3,param_3._2_2_);
  }
  return;
}


