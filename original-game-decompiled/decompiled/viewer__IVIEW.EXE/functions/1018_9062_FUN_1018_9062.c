
/* ==== FUN_1018_9062 @ 1018:9062 ==== 
 * signature: int __stdcall16far FUN_1018_9062(undefined4 param_1)
 * body: 1018:9062-1018:90b8
 */

int __stdcall16far FUN_1018_9062(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x58) == 1) {
    iVar2 = 0;
  }
  else if (*(int *)(iVar2 + 0x56) == 0 && *(int *)(iVar2 + 0x54) == 0) {
    iVar2 = 0xf;
  }
  else {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar2 + 0x56),
                                           (char *)*(undefined2 *)(iVar2 + 0x54)));
    iVar2 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar1,
                          *(undefined2 *)(iVar2 + 0x54),*(undefined2 *)(iVar2 + 0x56));
    iVar2 = iVar2 + 0xf;
  }
  return iVar2;
}


