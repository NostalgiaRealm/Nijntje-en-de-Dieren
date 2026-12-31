
/* ==== TMetafile_virtual_20 @ 1040:4c4e ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_20(void)
 * body: 1040:4c4e-1040:4cc0
 */

void __stdcall16far TMetafile_virtual_20(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_4a69(iVar1,uVar3);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)(0x1040,(undefined4 *)param_2,uVar4,4,0,&local_6);
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
  FUN_1040_348b(iVar2 + 0xc,uVar5,iVar2 + 10,uVar5,iVar2 + 8,uVar5,local_6,local_4,iVar2 + 6,uVar5,
                (undefined4 *)param_2,uVar4);
  FUN_1040_3f84(iVar1,uVar3,iVar1,uVar3);
  return;
}


