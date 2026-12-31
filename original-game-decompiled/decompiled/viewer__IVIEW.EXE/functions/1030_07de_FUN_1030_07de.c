
/* ==== FUN_1030_07de @ 1030:07de ==== 
 * signature: undefined __stdcall16far FUN_1030_07de(int param_1, undefined2 param_2)
 * body: 1030:07de-1030:0850
 */

void __stdcall16far FUN_1030_07de(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  char *unaff_CS;
  
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 8) == 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(*(undefined2 *)(param_1 + 0x1a),*(undefined2 *)(param_1 + 0x18)));
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  puVar1 = (undefined4 *)*(int *)(param_1 + 0x1e);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  return;
}


