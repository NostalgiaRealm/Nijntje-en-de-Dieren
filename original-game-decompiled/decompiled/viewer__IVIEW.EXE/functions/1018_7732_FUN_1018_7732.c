
/* ==== FUN_1018_7732 @ 1018:7732 ==== 
 * signature: undefined __stdcall16far FUN_1018_7732(undefined2 * param_1)
 * body: 1018:7732-1018:77ba
 */

void __stdcall16far FUN_1018_7732(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xc02e;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar4[0x2d] != 0 || puVar4[0x2c] != 0) {
    FUN_1040_2858(CONCAT22(puVar4[0x2d],puVar4[0x2c]));
  }
  if (puVar4[0x30] != 0 || puVar4[0x2f] != 0) {
    FUN_1040_2858(CONCAT22(puVar4[0x30],puVar4[0x2f]));
  }
  FUN_1010_4ae8(CONCAT22(puVar4[0x32],puVar4[0x31]));
  puVar1 = (undefined4 *)puVar4[0x31];
  iVar2 = puVar4[0x32];
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar2);
  }
  FUN_1018_4aa6(param_1);
  return;
}


