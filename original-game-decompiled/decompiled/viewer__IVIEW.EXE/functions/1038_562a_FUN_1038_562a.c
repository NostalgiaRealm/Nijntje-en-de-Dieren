
/* ==== FUN_1038_562a @ 1038:562a ==== 
 * signature: undefined2 __stdcall16far FUN_1038_562a(undefined4 * param_1, undefined2 param_2)
 * body: 1038:562a-1038:5694
 */

undefined2 __stdcall16far FUN_1038_562a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *unaff_CS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long local_a;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar5 = param_1;
  uVar2 = param_2;
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      uVar2 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,puVar5,uVar2);
      return uVar2;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar4 = FUN_1028_9d66((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
  } while ((puVar4 == (undefined4 *)0x0) || (*(int *)((int)(undefined4 *)puVar4 + 0x1e) < 1));
  return 1;
}


