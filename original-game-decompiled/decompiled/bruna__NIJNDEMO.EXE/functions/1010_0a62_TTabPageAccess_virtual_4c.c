
/* ==== TTabPageAccess_virtual_4c @ 1010:0a62 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_4c(void)
 * body: 1010:0a62-1010:0b26
 */

void __stdcall16far TTabPageAccess_virtual_4c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_3 != param_2) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 10),
                          (int)((ulong)*(undefined4 *)(iVar1 + 10) >> 0x10),param_3);
    iVar5 = param_3;
    uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 10),
                          (int)((ulong)*(undefined4 *)(iVar1 + 10) >> 0x10),param_2);
    FUN_1060_0f67((int)*(undefined4 *)(iVar1 + 10),(int)((ulong)*(undefined4 *)(iVar1 + 10) >> 0x10)
                  ,uVar4,iVar5);
    FUN_1060_0f67((int)*(undefined4 *)(iVar1 + 10),(int)((ulong)*(undefined4 *)(iVar1 + 10) >> 0x10)
                  ,uVar3,param_2);
    uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 6),
                          (int)((ulong)*(undefined4 *)(iVar1 + 6) >> 0x10),param_3);
    uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 6),
                          (int)((ulong)*(undefined4 *)(iVar1 + 6) >> 0x10),param_2);
    FUN_1060_0f67((int)*(undefined4 *)(iVar1 + 6),(int)((ulong)*(undefined4 *)(iVar1 + 6) >> 0x10),
                  uVar4,param_3);
    FUN_1060_0f67((int)*(undefined4 *)(iVar1 + 6),(int)((ulong)*(undefined4 *)(iVar1 + 6) >> 0x10),
                  uVar3,param_2);
    FUN_1050_36ac((int)*(undefined4 *)(iVar1 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10));
  }
  return;
}


