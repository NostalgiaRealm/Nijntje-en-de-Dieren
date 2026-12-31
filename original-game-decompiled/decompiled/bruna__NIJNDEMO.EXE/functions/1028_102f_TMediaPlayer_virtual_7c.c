
/* ==== TMediaPlayer_virtual_7c @ 1028:102f ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_7c(void)
 * body: 1028:102f-1028:10db
 */

void __stdcall16far TMediaPlayer_virtual_7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_5;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xd8);
  FUN_1040_174e((int)*(undefined4 *)(iVar2 + 0xf),(int)((ulong)*(undefined4 *)(iVar2 + 0xf) >> 0x10)
                ,1);
  FUN_1040_13ac((int)*(undefined4 *)(iVar2 + 0xb),(int)((ulong)*(undefined4 *)(iVar2 + 0xb) >> 0x10)
                ,0xfff9,0xffff);
  FUN_1040_14c7((int)*(undefined4 *)(iVar2 + 0xb),(int)((ulong)*(undefined4 *)(iVar2 + 0xb) >> 0x10)
                ,1);
  FUN_1040_1e00(iVar2,uVar4,*(undefined2 *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x22),0,0);
  iVar2 = 0;
  local_5 = '\0';
  while( true ) {
    if (*(char *)(iVar1 + local_5 * 0x10 + 0xdc) != '\0') {
      FUN_1028_0c72(iVar1,uVar3,iVar2,CONCAT11((char)((uint)(local_5 * 0x10) >> 8),local_5));
      iVar2 = iVar2 + *(int *)(iVar1 + 0x17f) + -1;
    }
    if (local_5 == '\b') break;
    local_5 = local_5 + '\x01';
  }
  return;
}


