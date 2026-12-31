
/* ==== FUN_1018_4aa6 @ 1018:4aa6 ==== 
 * signature: undefined __stdcall16far FUN_1018_4aa6(undefined2 * param_1)
 * body: 1018:4aa6-1018:4aff
 */

void __stdcall16far FUN_1018_4aa6(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xc356;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar4[0x2b] != 0 || puVar4[0x2a] != 0) {
    FUN_1010_4ae8(CONCAT22(puVar4[0x2b],puVar4[0x2a]));
    puVar1 = (undefined4 *)puVar4[0x2a];
    iVar2 = puVar4[0x2b];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar2);
    }
  }
  FUN_1010_508a(param_1);
  return;
}


