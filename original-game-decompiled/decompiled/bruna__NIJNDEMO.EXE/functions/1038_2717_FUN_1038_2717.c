
/* ==== FUN_1038_2717 @ 1038:2717 ==== 
 * signature: undefined __stdcall16far FUN_1038_2717(void)
 * body: 1038:2717-1038:27e3
 */

void __stdcall16far FUN_1038_2717(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char *pcVar4;
  char local_102;
  char local_101;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_1d02(iVar2,uVar3,0x100,&local_102,unaff_SS);
  if (((param_2 & 0x400) != 0) &&
     ((local_102 == '\0' ||
      (((*(char *)(iVar2 + 0x95) != '\0' && (local_102 == '&')) && (local_101 == '\0')))))) {
    FUN_1068_095f(0x2a4,0x1070,&local_102,unaff_SS);
  }
  if (*(char *)(iVar2 + 0x95) == '\0') {
    param_2 = param_2 | 0x800;
  }
  FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10),*(undefined2 *)(iVar2 + 0x34),
                *(undefined2 *)(iVar2 + 0x36));
  if (*(char *)(iVar2 + 0x2a) == '\0') {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x8a) + 7);
    FUN_1040_0fdf((int)uVar1,(int)((ulong)uVar1 >> 0x10),0xffee,0xffff);
  }
  FUN_1040_20b8((int)*(undefined4 *)(iVar2 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10));
  pcVar4 = &local_102;
  uVar3 = FUN_1068_090c(&local_102,unaff_SS);
  DRAWTEXT(0x1068,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10),uVar3,pcVar4,unaff_SS);
  return;
}


