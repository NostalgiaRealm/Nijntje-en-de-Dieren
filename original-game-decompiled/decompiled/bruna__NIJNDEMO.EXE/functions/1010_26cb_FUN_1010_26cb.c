
/* ==== FUN_1010_26cb @ 1010:26cb ==== 
 * signature: undefined __stdcall16far FUN_1010_26cb(void)
 * body: 1010:26cb-1010:2724
 */

void __stdcall16far FUN_1010_26cb(undefined4 param_1,undefined1 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xea) + 0x10);
  iVar3 = (*(code *)*puVar1)();
  if ((iVar3 < 1) || (*(int *)(iVar4 + 0xee) < 0)) {
    *param_2 = 0;
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xea);
    uVar6 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar5 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
    (*(code *)*puVar1)();
    FUN_1068_3373(0xff,(undefined1 *)param_2,(int)((ulong)param_2 >> 0x10),puVar5,uVar6);
  }
  return;
}


