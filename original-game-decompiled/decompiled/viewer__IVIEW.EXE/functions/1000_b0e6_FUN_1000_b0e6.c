
/* ==== FUN_1000_b0e6 @ 1000:b0e6 ==== 
 * signature: undefined __stdcall16far FUN_1000_b0e6(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 1000:b0e6-1000:b1a2
 */

void __stdcall16far
FUN_1000_b0e6(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  iVar2 = (int)*param_4;
  (*(code *)*(undefined2 *)(iVar2 + 0x3c))();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  (*(code *)*(undefined2 *)(iVar2 + 0x50))();
  (*(code *)*(undefined2 *)(iVar2 + 0x48))();
  *(undefined2 *)((int)puVar3 + 0x252) = 1;
  *(undefined2 *)((int)puVar3 + 0x326) = 0;
  *(undefined2 *)(puVar3 + 0xc9) = 0;
  *(undefined2 *)((int)puVar3 + 0x256) = 0;
  uVar1 = DAT_1058_7480;
  *(undefined2 *)(puVar3 + 9) = DAT_1058_747e;
  *(undefined2 *)((int)puVar3 + 0x26) = uVar1;
  *(undefined2 *)(puVar3 + 0xb) = DAT_1058_7482;
  FUN_1040_4b04((undefined2 *)CONCAT22(uVar4,(undefined2 *)((int)puVar3 + 0x24a)),
                (undefined2 *)0x10500000,8);
  FUN_1000_9fee(param_1);
  INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,1,0,0,
                 *(undefined2 *)(puVar3 + 5));
  return;
}


