
/* ==== FUN_1018_3a44 @ 1018:3a44 ==== 
 * signature: undefined __stdcall16far FUN_1018_3a44(undefined2 * param_1)
 * body: 1018:3a44-1018:3a94
 */

void __stdcall16far FUN_1018_3a44(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xb9d2;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1010_4ae8(CONCAT22(puVar4[0x40],puVar4[0x3f]));
  puVar1 = (undefined4 *)puVar4[0x3f];
  iVar2 = puVar4[0x40];
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar2);
  }
  FUN_1018_1a9c(param_1);
  return;
}


