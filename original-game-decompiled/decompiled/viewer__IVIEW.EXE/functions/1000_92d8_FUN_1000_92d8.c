
/* ==== FUN_1000_92d8 @ 1000:92d8 ==== 
 * signature: undefined __stdcall16far FUN_1000_92d8(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:92d8-1000:938b
 */

void __stdcall16far FUN_1000_92d8(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  if ((((param_4 != 0 || param_3 != 0) &&
       (iVar3 = FUN_1028_04a0(param_3,param_4,(char *)0x10581b6d,5), iVar3 == 0)) &&
      (iVar3 = FUN_1028_04a0(param_3,param_4,s__blank_1058_1b73,6), iVar3 == 0)) &&
     ((iVar3 = FUN_1028_04a0(param_3,param_4,(char *)0x10581b7a,4), iVar3 == 0 &&
      (iVar3 = FUN_1028_04a0(param_3,param_4,s__parent_1058_1b7f,7), iVar3 == 0)))) {
    puVar5 = FUN_1028_9d66(param_1,param_2);
    uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar2 = (undefined4 *)puVar5;
    if ((puVar5 != (undefined4 *)0x0) &&
       (*(int *)(puVar2 + 0x18) != 0 || *(int *)((int)puVar2 + 0x5e) != 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x5e) + 0x78);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                         *(undefined2 *)((int)puVar2 + 0x5e),*(undefined2 *)(puVar2 + 0x18),param_3,
                         param_4);
    }
  }
  return;
}


