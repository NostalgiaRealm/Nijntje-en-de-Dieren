
/* ==== FUN_1018_0369 @ 1018:0369 ==== 
 * signature: undefined __stdcall16far FUN_1018_0369(void)
 * body: 1018:0369-1018:044d
 */

void __stdcall16far FUN_1018_0369(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_1068_27e3();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  cVar3 = FUN_1018_13f3((int)param_1,uVar6);
  if (cVar3 == '\0') {
    if (DAT_1070_13b4 == DAT_1070_13b0) {
      uVar8 = FUN_1068_3b9c(0x1cc,0x1020,param_2,param_3);
      uVar5 = (undefined2)((ulong)uVar8 >> 0x10);
      iVar4 = (int)uVar8;
      uVar7 = TBitmap_virtual_0c(0x83f,0x1040,1);
      *(undefined2 *)(iVar4 + 0xc4) = (int)uVar7;
      *(undefined2 *)(iVar4 + 0xc6) = (int)((ulong)uVar7 >> 0x10);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                         *(undefined2 *)(iVar4 + 0x22));
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
      (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                         *(undefined2 *)(iVar4 + 0x24));
      *(undefined1 *)(iVar4 + 200) = 0x17;
      FUN_1020_0707(uVar8);
      DAT_1070_13b2 = 1;
      *(undefined1 *)((int)(undefined2 *)&DAT_1070_13aa + DAT_1070_13b0 + 1) = 1;
    }
    else {
      uVar8 = FUN_1068_3b9c(0x1cc,0x1020,param_2,param_3);
      *(undefined1 *)((int)uVar8 + 200) = 0x18;
      FUN_1020_0707(uVar8);
    }
    uVar8 = *(undefined4 *)((int)param_1 + 400);
    FUN_1030_3995((int)uVar8,(int)((ulong)uVar8 >> 0x10),1);
  }
  return;
}


