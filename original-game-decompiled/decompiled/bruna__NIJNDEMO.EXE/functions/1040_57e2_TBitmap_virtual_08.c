
/* ==== TBitmap_virtual_08 @ 1040:57e2 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_08(void)
 * body: 1040:57e2-1040:587d
 */

void __stdcall16far TBitmap_virtual_08(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (((int)param_2 != 0 || param_2._2_2_ != 0) &&
     (cVar2 = FUN_1068_3b7e(0x83f,0x1040,(int)param_2,param_2._2_2_), cVar2 == '\0')) {
    TGraphic_virtual_08(iVar3,uVar4,(int)param_2,param_2._2_2_);
    return;
  }
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    FUN_1040_5eef(iVar3,uVar4,0,0,0,0,0,0,0);
  }
  else {
    FUN_1040_53a8((int)*(undefined4 *)((int)param_2 + 0xe),
                  (int)((ulong)*(undefined4 *)((int)param_2 + 0xe) >> 0x10));
    FUN_1040_53b6((int)*(undefined4 *)(iVar3 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10));
    uVar1 = *(undefined2 *)((int)param_2 + 0x10);
    *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)((int)param_2 + 0xe);
    *(undefined2 *)(iVar3 + 0x10) = uVar1;
  }
  FUN_1040_3f84(iVar3,uVar4,iVar3,uVar4);
  return;
}


