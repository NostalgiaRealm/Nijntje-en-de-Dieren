
/* ==== TMediaPlayer_virtual_2c @ 1028:05ae ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_2c(void)
 * body: 1028:05ae-1028:06b1
 */

undefined4 __stdcall16far
TMediaPlayer_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_c;
  char cVar3;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TCustomControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  *(uint *)(iVar1 + 0x26) = *(uint *)(iVar1 + 0x26) | 0x40;
  FUN_1028_0738(iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0x16c) = 0x1ff;
  *(undefined2 *)(iVar1 + 0x16e) = 0x1ff;
  *(undefined2 *)(iVar1 + 0x170) = 0x1ff;
  cVar3 = '\0';
  while( true ) {
    *(undefined1 *)(iVar1 + cVar3 * 0x10 + 0xdc) = 1;
    *(undefined1 *)(iVar1 + cVar3 * 0x10 + 0xdd) = 1;
    *(undefined1 *)(iVar1 + cVar3 * 0x10 + 0xde) = 1;
    *(undefined1 *)(iVar1 + cVar3 * 0x10 + 0xdf) = 0;
    if (cVar3 == '\b') break;
    cVar3 = cVar3 + '\x01';
  }
  FUN_1050_17bf(iVar1,uVar2,0xf0);
  FUN_1050_17e1(iVar1,uVar2,0x1e);
  *(undefined1 *)(iVar1 + 0x19d) = 0;
  *(undefined1 *)(iVar1 + 0x2cb) = 1;
  *(undefined1 *)(iVar1 + 0x2cc) = 0;
  *(undefined1 *)(iVar1 + 0x2cd) = 1;
  *(undefined1 *)(iVar1 + 0x1b1) = 0;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_c;
  }
  return param_1;
}


