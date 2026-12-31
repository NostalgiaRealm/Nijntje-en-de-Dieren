
/* ==== TButton_msg_0f07 @ 1038:2eaf ==== 
 * signature: undefined __stdcall16far TButton_msg_0f07(void)
 * body: 1038:2eaf-1038:2f2c
 */

void __stdcall16far TButton_msg_0f07(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar3 = FUN_1068_3b7e(0xbbb,0x1038,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6));
  uVar4 = (undefined1)((uint)uVar3 >> 8);
  puVar6 = (undefined4 *)param_1;
  iVar8 = (int)((ulong)param_1 >> 0x10);
  if ((char)uVar3 == '\0') {
    *(undefined1 *)(puVar6 + 0x37) = *(undefined1 *)((int)puVar6 + 0xda);
  }
  else {
    uVar4 = (undefined1)((uint)*(int *)(iVar5 + 4) >> 8);
    if ((*(int *)(iVar5 + 6) == iVar8) && ((undefined4 *)*(int *)(iVar5 + 4) == puVar6)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(puVar6 + 0x37) = uVar2;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
  (*(code *)*puVar1)(0x1068,puVar6,iVar8,CONCAT11(uVar4,*(undefined1 *)(puVar6 + 0x37)));
  TWinControl_msg_0f07(puVar6,iVar8,iVar5,uVar7);
  return;
}


