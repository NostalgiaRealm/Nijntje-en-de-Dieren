
/* ==== FUN_1058_461e @ 1058:461e ==== 
 * signature: undefined2 __stdcall16near FUN_1058_461e(undefined4 param_1, int param_2)
 * body: 1058:461e-1058:4677
 */

undefined2 FUN_1058_461e(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)FUN_1058_0b4f(param_2);
  bVar3 = (undefined4 *)puVar4 != (undefined4 *)0x0 || (int)((ulong)puVar4 >> 0x10) != 0;
  uVar1 = 0;
  if (bVar3) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar5 = FUN_1058_246e(puVar4);
    uVar1 = (undefined2)uVar5;
    *(undefined2 *)((int)param_1 + 8) = uVar1;
    *(undefined2 *)((int)param_1 + 10) = (int)((ulong)uVar5 >> 0x10);
  }
  return CONCAT11((char)((uint)uVar1 >> 8),bVar3);
}


