
/* ==== TScrollingWinControl_virtual_2c @ 1058:1e6c ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_virtual_2c(void)
 * body: 1058:1e6c-1058:1ef6
 */

undefined4 __stdcall16far
TScrollingWinControl_virtual_2c
          (undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  uVar3 = FUN_1058_17e2(0x3a,0x1058,CONCAT11(extraout_AH,1),0,iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0xd8) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xda) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1058_17e2(0x3a,0x1058,1,1,iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0xdc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xde) = (int)((ulong)uVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0xe0) = 1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


