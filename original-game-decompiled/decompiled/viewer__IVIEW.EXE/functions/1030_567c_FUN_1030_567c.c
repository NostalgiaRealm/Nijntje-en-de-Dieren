
/* ==== FUN_1030_567c @ 1030:567c ==== 
 * signature: undefined __stdcall16far FUN_1030_567c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1030:567c-1030:56bd;1030:56e6-1030:5722
 */

void __stdcall16far
FUN_1030_567c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 *puVar1;
  long lVar2;
  
  puVar1 = FUN_1028_9e20(param_1);
  if (*(int *)((undefined4 *)puVar1 + 10) != 0) {
    switch((param_4 & 0xfff0) + 0x1000 >> 3) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    case 0xc:
    case 0x24:
    case 0x26:
      lVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                          ((param_4 & 0xff0) >> 4) + 0xef00,1,0,0x365);
      if (lVar2 != 0) {
        return;
      }
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0xe146,0x111);
      return;
    }
  }
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  return;
}


