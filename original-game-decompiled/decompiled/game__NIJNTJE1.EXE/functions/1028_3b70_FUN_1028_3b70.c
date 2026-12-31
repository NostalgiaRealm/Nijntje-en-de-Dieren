
/* ==== FUN_1028_3b70 @ 1028:3b70 ==== 
 * signature: char __stdcall16near FUN_1028_3b70(undefined2 param_1)
 * body: 1028:3b70-1028:3bcf
 */

char FUN_1028_3b70(undefined2 param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  
  FUN_1070_288e();
  cVar1 = GETDRIVETYPE(0x1070,param_1);
  if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
    uVar3 = FUN_1028_3b01();
    if ((char)uVar3 == '\0') {
      if (cVar1 == '\x03') {
        uVar4 = GETWINFLAGS(0x13a0);
        if ((uVar4 & 0x4000) == 0) {
          cVar2 = FUN_1028_3b24();
          if (cVar2 != '\0') {
            cVar1 = '\x06';
          }
        }
      }
    }
    else {
      cVar1 = '\x05';
    }
  }
  return cVar1;
}


