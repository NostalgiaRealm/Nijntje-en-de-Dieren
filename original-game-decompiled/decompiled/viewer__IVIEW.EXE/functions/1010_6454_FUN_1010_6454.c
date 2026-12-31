
/* ==== FUN_1010_6454 @ 1010:6454 ==== 
 * signature: undefined __stdcall16far FUN_1010_6454(undefined2 * param_1)
 * body: 1010:6454-1010:6545
 */

/* WARNING: Removing unreachable block (ram,0x101064fa) */

void __stdcall16far FUN_1010_6454(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xb19a;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((-1 < (int)puVar2[0x2d]) &&
     (((0 < (int)puVar2[0x2d] || (puVar2[0x2c] != 0)) && (puVar2[0x2b] != 0 || puVar2[0x2a] != 0))))
  {
    if (((int)puVar2[0x2d] < 0) || (((int)puVar2[0x2d] < 1 && ((uint)puVar2[0x2c] < 32000)))) {
      FUN_1040_2858(CONCAT22(puVar2[0x2b],puVar2[0x2a]));
    }
    else {
      uVar1 = GLOBALHANDLE();
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
      uVar1 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,puVar2[0x2b]);
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
    }
  }
  if (((-1 < (int)puVar2[0x31]) && ((0 < (int)puVar2[0x31] || (puVar2[0x30] != 0)))) &&
     (puVar2[0x35] != 0 || puVar2[0x34] != 0)) {
    lVar4 = FUN_1040_5224(puVar2[0x30],puVar2[0x31],0xe,0);
    if (lVar4 < 32000) {
      FUN_1040_2858(CONCAT22(puVar2[0x35],puVar2[0x34]));
    }
    else {
      uVar1 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
      uVar3 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,puVar2[0x35]);
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
    }
  }
  FUN_1010_508a(param_1);
  return;
}


