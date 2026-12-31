
/* ==== FUN_1060_4e60 @ 1060:4e60 ==== 
 * signature: undefined __stdcall16far FUN_1060_4e60(void)
 * body: 1060:4e60-1060:4ede
 */

undefined4 __stdcall16far FUN_1060_4e60(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (*param_2 != '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    if ((*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0x12) != 0) &&
       (uVar2 = *(int *)((int)*(undefined4 *)(iVar4 + 0x10) + 8) - 1, uVar2 < 0x8000)) {
      local_8 = 0;
      while( true ) {
        uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar4 + 0x10),
                              (int)((ulong)*(undefined4 *)(iVar4 + 0x10) >> 0x10),local_8);
        uVar1 = *(undefined4 *)((int)uVar6 + 8);
        iVar3 = FUN_1068_05d2((char *)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1,
                              (int)((ulong)uVar1 >> 0x10));
        if (iVar3 == 0) {
          return uVar6;
        }
        if (local_8 == uVar2) break;
        local_8 = local_8 + 1;
      }
    }
  }
  return 0;
}


