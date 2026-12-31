
/* ==== FUN_1028_8be4 @ 1028:8be4 ==== 
 * signature: int __stdcall16far FUN_1028_8be4(int * param_1, byte * param_2, undefined2 param_3)
 * body: 1028:8be4-1028:8c99
 */

int __stdcall16far FUN_1028_8be4(int *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  byte *pbVar2;
  int in_DX;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_1058_82ec == 0) {
    pbVar2 = FUN_1040_4826((byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1),
                           (byte *)CONCAT22(param_3,param_2));
    if (in_DX != 0 || pbVar2 != (byte *)0x0) {
      return (int)pbVar2 - *param_1;
    }
  }
  else {
    pbVar4 = (byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1);
    while( true ) {
      pbVar3 = (byte *)CONCAT22(param_3,param_2);
      if (*pbVar4 == 0) break;
      while( true ) {
        if (*pbVar3 == 0) break;
        if ((*pbVar3 == *pbVar4) &&
           ((iVar1 = FUN_1028_b4ee(*pbVar4), iVar1 == 0 ||
            (((byte *)pbVar3)[1] == ((byte *)pbVar4)[1])))) {
          return (int)(byte *)pbVar4 - *param_1;
        }
        pbVar3 = (byte *)ANSINEXT();
      }
      pbVar4 = (byte *)ANSINEXT();
    }
  }
  return -1;
}


