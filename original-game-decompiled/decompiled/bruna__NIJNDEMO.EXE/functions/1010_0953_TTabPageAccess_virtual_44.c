
/* ==== TTabPageAccess_virtual_44 @ 1010:0953 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_44(void)
 * body: 1010:0953-1010:0a61
 */

void __stdcall16far TTabPageAccess_virtual_44(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  byte extraout_AH;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar6 = (undefined4 *)
           TTabPage_virtual_2c(0x6b,0x1010,1,*(undefined2 *)(iVar3 + 0xe),
                               *(undefined2 *)(iVar3 + 0x10));
  puVar1 = (undefined2 *)((int)*puVar6 + 0x3c);
  (*(code *)*puVar1)(0x1010,puVar6,*(undefined2 *)(iVar3 + 0xe),*(undefined2 *)(iVar3 + 0x10));
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1050_1d8c(puVar6,(int)param_2,uVar5);
  FUN_1060_0ea7((int)*(undefined4 *)(iVar3 + 10),(int)((ulong)*(undefined4 *)(iVar3 + 10) >> 0x10),
                puVar6,param_3);
  iVar2 = (uint)extraout_AH * 0x100;
  if (param_3 == 0) {
    iVar2 = iVar2 + 1;
  }
  puVar6 = (undefined4 *)
           FUN_1010_0b27(0x5c5,0x1010,CONCAT11((char)((uint)iVar2 >> 8),1),iVar2,
                         *(undefined2 *)(iVar3 + 0xe),*(undefined2 *)(iVar3 + 0x10));
  puVar1 = (undefined2 *)((int)*puVar6 + 0x3c);
  (*(code *)*puVar1)(0x1010,puVar6,*(undefined2 *)(iVar3 + 0xe),*(undefined2 *)(iVar3 + 0x10));
  FUN_1050_1d8c(puVar6,(int)param_2,uVar5);
  FUN_1060_0ea7((int)*(undefined4 *)(iVar3 + 6),(int)((ulong)*(undefined4 *)(iVar3 + 6) >> 0x10),
                puVar6,param_3);
  FUN_1010_246f((int)*(undefined4 *)(iVar3 + 0xe),(int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10)
                ,param_3);
  FUN_1050_36ac((int)*(undefined4 *)(iVar3 + 0xe),(int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10)
               );
  puVar6 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
  puVar1 = (undefined2 *)((int)*puVar6 + 0x44);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10));
  return;
}


