
/* ==== TPrinterCanvas_CreateHandle @ 1030:0ec1 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_CreateHandle(undefined4 param_1)
 * body: 1030:0ec1-1030:0efd
 */

void __stdcall16far TPrinterCanvas_CreateHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1030_1034(*(undefined4 *)((int)param_1 + 0x2b),'\x01');
  TPrinterCanvas_UpdateFont(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0x2b);
  FUN_1050_2143(param_1,*(int *)((int)uVar1 + 0x1b));
  return;
}


