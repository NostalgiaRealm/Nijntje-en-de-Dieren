
/* ==== FUN_1008_0bd4 @ 1008:0bd4 ==== 
 * signature: undefined __cdecl16far FUN_1008_0bd4(int param_1, undefined2 param_2)
 * body: 1008:0bd4-1008:0c38
 */

void __cdecl16far FUN_1008_0bd4(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x124) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x124);
  if (*(int *)(iVar2 + 0x12) != 0 || *(int *)(iVar2 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x32) != 0) {
      iVar1 = FUN_1008_1268(CONCAT22(param_2,param_1));
      if (iVar1 != 0) {
        *(undefined2 *)(iVar2 + 0xc) = 0x13aa;
        *(undefined2 *)(iVar2 + 0xe) = 0x1008;
        goto LAB_1008_0c2c;
      }
    }
    *(undefined2 *)(iVar2 + 0xc) = (undefined2 *)&DAT_1018_10a4;
    *(undefined2 *)(iVar2 + 0xe) = 0x1008;
  }
LAB_1008_0c2c:
  *(undefined2 *)(param_1 + 0x5a) = 0;
  return;
}


