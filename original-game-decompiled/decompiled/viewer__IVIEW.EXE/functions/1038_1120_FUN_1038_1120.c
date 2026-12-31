
/* ==== FUN_1038_1120 @ 1038:1120 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_1120(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, char * param_8)
 * body: 1038:1120-1038:11a3
 */

undefined2 __stdcall16far
FUN_1038_1120(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,char *param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if ((((int)param_8 < 3) || (SBORROW2((int)param_8,3))) ||
     ((param_8 != (char *)0x8 && 4 < (int)(param_8 + -3) &&
      (((int)(param_8 + -8) < 4 ||
       ((param_8 != (char *)0xe && 0 < (int)(param_8 + -0xd) &&
        (((int)(param_8 + -0xf) < 1 ||
         ((param_8 != (char *)0x12 && 0 < (int)(param_8 + -0x11) &&
          (((int)(param_8 + -0x13) < 1 ||
           ((param_8 != (char *)0x18 && 3 < (int)(param_8 + -0x14) &&
            (((int)(param_8 + -0x19) < 1 ||
             ((param_8 != (char *)s_strong>_1058_001a + 6 && 5 < (int)(param_8 + -0x1a) &&
              (((int)(param_8 + -0x21) < 1 ||
               ((param_8 != (char *)s_code>_1058_0022 + 1 && 0 < (int)(param_8 + -0x22) &&
                (((int)(param_8 + -0x23) < 0xdd ||
                 ((param_8 != (char *)0x103 && 2 < (int)(param_8 + -0x100) &&
                  (((int)(param_8 + -0x103) < 0x1fd ||
                   (((param_8 != (char *)s_Invalid_license_code__Enter_agai_1058_02f0 + 0x14 &&
                      3 < (int)(param_8 + -0x300) && (param_8 != (char *)s_Viewers_1058_1000 + 7))
                    && (((int)(param_8 + -0x1008) < 1 || (1 < (int)(param_8 + -0x1009)))))))))))))))
              )))))))))))))))))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = ESCAPE(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}


