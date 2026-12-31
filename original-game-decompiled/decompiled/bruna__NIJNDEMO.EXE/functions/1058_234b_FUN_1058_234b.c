
/* ==== FUN_1058_234b @ 1058:234b ==== 
 * signature: undefined __stdcall16far FUN_1058_234b(void)
 * body: 1058:234b-1058:23c9
 */

void __stdcall16far FUN_1058_234b(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1058_1c37((int)*(undefined4 *)(iVar2 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),0);
  FUN_1058_1c37((int)*(undefined4 *)(iVar2 + 0xdc),
                (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),0);
  if (*(char *)(iVar2 + 0xe0) == '\0') {
    uVar1 = MULDIV(0x1058,param_2,param_3);
    FUN_1058_1d88((int)*(undefined4 *)(iVar2 + 0xd8),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),uVar1);
    uVar1 = MULDIV(0x1058,param_2,param_3);
    FUN_1058_1d88((int)*(undefined4 *)(iVar2 + 0xdc),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),uVar1);
  }
  return;
}


