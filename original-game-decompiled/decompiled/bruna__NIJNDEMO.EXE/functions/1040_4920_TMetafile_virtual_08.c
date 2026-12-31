
/* ==== TMetafile_virtual_08 @ 1040:4920 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_08(void)
 * body: 1040:4920-1040:49be
 */

void __stdcall16far TMetafile_virtual_08(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (((int)param_2 != 0 || param_2._2_2_ != 0) &&
     (cVar2 = FUN_1068_3b7e(0x749,0x1040,(int)param_2,param_2._2_2_), cVar2 == '\0')) {
    TGraphic_virtual_08(iVar3,uVar4,(int)param_2,param_2._2_2_);
    return;
  }
  FUN_1040_48bc((int)*(undefined4 *)(iVar3 + 0xe),(int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10)
               );
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    uVar5 = FUN_1068_3879(0x71a,0x1040,1);
    *(undefined2 *)(iVar3 + 0xe) = (int)uVar5;
    *(undefined2 *)(iVar3 + 0x10) = (int)((ulong)uVar5 >> 0x10);
  }
  else {
    uVar1 = *(undefined2 *)((int)param_2 + 0x10);
    *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)((int)param_2 + 0xe);
    *(undefined2 *)(iVar3 + 0x10) = uVar1;
  }
  FUN_1040_48ae((int)*(undefined4 *)(iVar3 + 0xe),(int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10)
               );
  FUN_1040_3f84(iVar3,uVar4,iVar3,uVar4);
  return;
}


