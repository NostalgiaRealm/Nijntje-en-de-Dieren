
/* ==== THotImage_Destroy @ 1020:150c ==== 
 * signature: undefined __stdcall16far THotImage_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:150c-1020:155e
 */

void __stdcall16far THotImage_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1070_3953((undefined4 *)puVar1[0x26]);
  FUN_1070_3953((undefined4 *)puVar1[0x27]);
  FUN_1070_3953((undefined4 *)puVar1[0x28]);
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


