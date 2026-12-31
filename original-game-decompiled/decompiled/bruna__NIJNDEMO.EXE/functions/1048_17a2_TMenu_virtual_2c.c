
/* ==== TMenu_virtual_2c @ 1048:17a2 ==== 
 * signature: undefined __stdcall16far TMenu_virtual_2c(void)
 * body: 1048:17a2-1048:1821
 */

undefined4 * __stdcall16far
TMenu_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 in_AX;
  undefined1 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uStack_a;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (param_2 != '\0') {
    FUN_1068_390b();
    uVar2 = extraout_AH;
  }
  uVar7 = TMenuItem_virtual_2c(0x94,0x1048,CONCAT11(uVar2,1),(undefined4 *)param_1,param_1._2_2_);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = (int)uVar7;
  *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)uVar7 >> 0x10);
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  uVar1 = *(undefined2 *)(iVar3 + 0x32);
  uVar6 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) >> 0x10);
  iVar4 = (int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1a);
  *(undefined2 *)(iVar4 + 0x33) = *(undefined2 *)(iVar3 + 0x30);
  *(undefined2 *)(iVar4 + 0x35) = uVar1;
  *(undefined2 *)(iVar4 + 0x37) = (undefined4 *)param_1;
  *(undefined2 *)(iVar4 + 0x39) = param_1._2_2_;
  TComponent_virtual_2c((undefined4 *)param_1,param_1._2_2_,0,param_3,param_4);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


