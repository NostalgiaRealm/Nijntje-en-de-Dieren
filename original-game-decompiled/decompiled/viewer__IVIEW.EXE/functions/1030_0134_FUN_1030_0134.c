
/* ==== FUN_1030_0134 @ 1030:0134 ==== 
 * signature: undefined __cdecl16far FUN_1030_0134(void)
 * body: 1030:0134-1030:017b
 */

void __cdecl16far FUN_1030_0134(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1058_787e;
  if ((DAT_1058_787e[2] != 0 || DAT_1058_787e[1] != 0) && (DAT_1058_787e[3] != 0)) {
    if (DAT_1058_787e[2] != 0 || (undefined4 *)DAT_1058_787e[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1058_787e[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1058_787e = (undefined2 *)*puVar2;
  return;
}


