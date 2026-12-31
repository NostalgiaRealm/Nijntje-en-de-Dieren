
/* ==== TWinControl_virtual_4c @ 1050:5c15 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_4c(void)
 * body: 1050:5c15-1050:5cfc
 */

void __stdcall16far
TWinControl_virtual_4c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_20 [8];
  undefined2 local_18 [7];
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((((param_5 != *(int *)(iVar3 + 0x1e)) || (param_4 != *(int *)(iVar3 + 0x20))) ||
      (param_3 != *(int *)(iVar3 + 0x22))) || (param_2 != *(int *)(iVar3 + 0x24))) {
    cVar1 = FUN_1050_63ed(iVar3,uVar4);
    if ((cVar1 == '\0') || (iVar2 = ISICONIC(0x1050,*(undefined2 *)(iVar3 + 0xa2)), iVar2 != 0)) {
      *(int *)(iVar3 + 0x1e) = param_5;
      *(int *)(iVar3 + 0x20) = param_4;
      *(int *)(iVar3 + 0x22) = param_3;
      *(int *)(iVar3 + 0x24) = param_2;
      cVar1 = FUN_1050_63ed(iVar3,uVar4);
      if (cVar1 != '\0') {
        local_18[0] = 0x16;
        GETWINDOWPLACEMENT(0x1050,local_18,unaff_SS);
        puVar5 = local_20;
        uVar6 = unaff_SS;
        FUN_1050_1803(iVar3,uVar4);
        FUN_1068_3218(8,local_a,unaff_SS,puVar5,uVar6);
        SETWINDOWPLACEMENT(0x1068,local_18,unaff_SS);
      }
    }
    else {
      SETWINDOWPOS(0x1340,0x14,param_2,param_3,param_4,param_5,0);
    }
    FUN_1050_1573(iVar3,uVar4);
  }
  return;
}


