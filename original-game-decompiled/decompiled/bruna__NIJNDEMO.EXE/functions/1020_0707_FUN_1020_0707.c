
/* ==== FUN_1020_0707 @ 1020:0707 ==== 
 * signature: undefined __stdcall16far FUN_1020_0707(void)
 * body: 1020:0707-1020:07d0
 */

void __stdcall16far FUN_1020_0707(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar3 = FUN_1020_272a(iVar4,uVar5);
  if (cVar3 == '\0') {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
    (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(iVar4 + 0x22));
    puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
    (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(iVar4 + 0x24));
    if ((0 < *(int *)(iVar4 + 0xca)) && (*(char *)(iVar4 + 0x29) != '\0')) {
      uVar6 = TTimer_virtual_2c(0x2ac3,0x1030,CONCAT11(extraout_AH,1),iVar4,uVar5);
      *(undefined2 *)(iVar4 + 0xd1) = (int)uVar6;
      *(undefined2 *)(iVar4 + 0xd3) = (int)((ulong)uVar6 >> 0x10);
      FUN_1030_39d7((int)*(undefined4 *)(iVar4 + 0xd1),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0xd1) >> 0x10),0xac2,0x1020,iVar4,uVar5);
      FUN_1030_39b6((int)*(undefined4 *)(iVar4 + 0xd1),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0xd1) >> 0x10),*(int *)(iVar4 + 0xca) * 10)
      ;
      *(undefined1 *)(iVar4 + 0xd5) = 1;
      *(undefined1 *)(iVar4 + 0xd6) = 1;
      FUN_1030_3995((int)*(undefined4 *)(iVar4 + 0xd1),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0xd1) >> 0x10),1);
    }
  }
  return;
}


