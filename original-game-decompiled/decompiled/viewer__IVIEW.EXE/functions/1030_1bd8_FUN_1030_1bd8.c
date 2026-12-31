
/* ==== FUN_1030_1bd8 @ 1030:1bd8 ==== 
 * signature: undefined __stdcall16far FUN_1030_1bd8(undefined4 * param_1, undefined2 param_2)
 * body: 1030:1bd8-1030:1c2f
 */

void __stdcall16far FUN_1030_1bd8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x80);
  puVar3 = param_1;
  uVar4 = param_2;
  puVar2 = (undefined4 *)(*(code *)*puVar1)();
  FUN_1028_90fa((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1028_8f02(param_1,param_2);
  FUN_1028_914c();
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar2,1,puVar3,uVar4
                      );
  }
  return;
}


