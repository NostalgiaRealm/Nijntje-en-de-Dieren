
/* ==== FUN_1030_54d6 @ 1030:54d6 ==== 
 * signature: undefined __stdcall16far FUN_1030_54d6(undefined2 param_1, undefined2 param_2)
 * body: 1030:54d6-1030:5519
 */

void __stdcall16far FUN_1030_54d6(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1030_5906(CONCAT22(param_2,param_1));
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    puVar1 = FUN_1028_8ee4();
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar1[3],puVar1[4],
                puVar1[2],0x114);
  }
  return;
}


