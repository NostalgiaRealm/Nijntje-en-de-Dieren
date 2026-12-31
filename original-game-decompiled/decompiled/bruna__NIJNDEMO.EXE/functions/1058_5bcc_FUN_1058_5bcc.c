
/* ==== FUN_1058_5bcc @ 1058:5bcc ==== 
 * signature: undefined __stdcall16far FUN_1058_5bcc(void)
 * body: 1058:5bcc-1058:5c11
 */

void __stdcall16far FUN_1058_5bcc(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x22);
  FUN_1060_0fa7((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2,param_3);
  uVar1 = *(undefined4 *)((int)param_1 + 0x22);
  if ((*(int *)((int)uVar1 + 8) == 0) &&
     (uVar3 = (undefined2)((ulong)DAT_1070_1580 >> 0x10), iVar2 = (int)DAT_1070_1580,
     *(int *)(iVar2 + 0x43) != 0 || *(int *)(iVar2 + 0x45) != 0)) {
    FUN_1050_6a12((int)*(undefined4 *)(iVar2 + 0x43),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10));
  }
  return;
}


