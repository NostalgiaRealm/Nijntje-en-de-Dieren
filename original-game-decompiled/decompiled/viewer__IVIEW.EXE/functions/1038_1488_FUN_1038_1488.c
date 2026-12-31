
/* ==== FUN_1038_1488 @ 1038:1488 ==== 
 * signature: undefined __stdcall16far FUN_1038_1488(int param_1, undefined2 param_2, uint * param_3, undefined2 param_4)
 * body: 1038:1488-1038:1543
 */

/* WARNING: Removing unreachable block (ram,0x103814e9) */
/* WARNING: Removing unreachable block (ram,0x1038152f) */

void __stdcall16far FUN_1038_1488(int param_1,undefined2 param_2,uint *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 uVar5;
  
  uVar5 = *(undefined2 *)(param_1 + 6);
  uVar2 = GETVIEWPORTEXT();
  uVar3 = GETWINDOWEXT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 6),uVar5);
  uVar4 = FUN_1038_1544(*(int *)(param_1 + 0x1a),(int)uVar2,*(int *)(param_1 + 0x1e),(int)uVar3,
                        *param_3);
  uVar1 = (uint)uVar4;
  if ((uVar4 < 0x80000000) || ((-0x10001 < (long)uVar4 && (0x7fff < uVar1)))) {
    if (0x7fff < (long)uVar4) {
      uVar1 = 0x7fff;
    }
    *param_3 = uVar1;
  }
  else {
    *param_3 = 0x8000;
  }
  uVar4 = FUN_1038_1544(*(int *)(param_1 + 0x1c),(int)((ulong)uVar2 >> 0x10),
                        *(int *)(param_1 + 0x20),(int)((ulong)uVar3 >> 0x10),param_3[1]);
  uVar1 = (uint)uVar4;
  if ((uVar4 < 0x80000000) || ((-0x10001 < (long)uVar4 && (0x7fff < uVar1)))) {
    if (0x7fff < (long)uVar4) {
      uVar1 = 0x7fff;
    }
    param_3[1] = uVar1;
  }
  else {
    param_3[1] = 0x8000;
  }
  return;
}


