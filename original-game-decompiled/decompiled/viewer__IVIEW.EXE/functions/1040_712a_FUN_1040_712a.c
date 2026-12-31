
/* ==== FUN_1040_712a @ 1040:712a ==== 
 * signature: undefined __stdcall16far FUN_1040_712a(undefined2 * param_1)
 * body: 1040:712a-1040:7197
 */

void __stdcall16far FUN_1040_712a(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0xe952;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar3[9] != 0) {
    puVar1 = (undefined4 *)puVar3[2];
    iVar2 = puVar3[3];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        (*(code *)*(undefined2 *)(undefined2 *)*puVar1)();
      }
    }
  }
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[4] = 4;
  return;
}


