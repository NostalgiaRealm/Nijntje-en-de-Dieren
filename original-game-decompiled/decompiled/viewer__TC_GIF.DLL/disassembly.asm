; Ghidra listing for TC_GIF.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 0048h
; undefined 66 bytes at 1000:0012

; ==== FUNCTION entry entry=1000:0054 sig=undefined __cdecl16far entry(void)
1000:0054  8cd8                 MOV AX,DS
1000:0056  90                   NOP
1000:0057  45                   INC BP
1000:0058  55                   PUSH BP
1000:0059  8bec                 MOV BP,SP
1000:005b  1e                   PUSH DS
1000:005c  8ed8                 MOV AX,DS
1000:005e  57                   PUSH DI
1000:005f  56                   PUSH SI
1000:0060  893e8e00             MOV word ptr [0x8e],DI
1000:0064  8c1e9000             MOV word ptr [0x90],DS
1000:0068  890e9200             MOV word ptr [0x92],CX
1000:006c  891e9400             MOV word ptr [0x94],BX
1000:0070  89369600             MOV word ptr [0x96],SI
1000:0074  e30e                 JCXZ 0x1000:0084
1000:0076  1e                   PUSH DS
1000:0077  33c0                 XOR AX,AX
1000:0079  50                   PUSH AX
1000:007a  51                   PUSH CX
1000:007b  9a08001010           CALLF 0x1010:0008
1000:0080  0bc0                 OR AX,AX
1000:0082  7469                 JZ 0x1000:00ed
1000:0084  b8ffff               MOV AX,0xffff
1000:0087  50                   PUSH AX
1000:0088  9a28001010           CALLF 0x1010:0028
1000:008d  9a04001010           CALLF 0x1010:0004
1000:0092  86c4                 XCHG AH,AL
1000:0094  a3c800               MOV [0xc8],AX
1000:0097  b430                 MOV AH,0x30
1000:0099  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00a0  7407                 JZ 0x1000:00a9
1000:00a2  9a34001010           CALLF 0x1010:0034
1000:00a7  eb02                 JMP 0x1000:00ab
1000:00a9  cd21                 INT 0x21
1000:00ab  a3cc00               MOV [0xcc],AX
1000:00ae  86c4                 XCHG AH,AL
1000:00b0  a3ca00               MOV [0xca],AX
1000:00b3  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00ba  7505                 JNZ 0x1000:00c1
1000:00bc  b000                 MOV AL,0x0
1000:00be  a2cf00               MOV [0xcf],AL
1000:00c1  9a38080010           CALLF 0x1000:0838
1000:00c6  9a40090010           CALLF 0x1000:0940
1000:00cb  fe069800             INC byte ptr [0x98]
1000:00cf  ff36f000             PUSH word ptr [0xf0]
1000:00d3  ff36ee00             PUSH word ptr [0xee]
1000:00d7  ff36ec00             PUSH word ptr [0xec]
1000:00db  ff36ea00             PUSH word ptr [0xea]
1000:00df  ff36e800             PUSH word ptr [0xe8]
1000:00e3  9a0c080010           CALLF 0x1000:080c
1000:00e8  83c40a               ADD SP,0xa
1000:00eb  5e                   POP SI
1000:00ec  5f                   POP DI
1000:00ed  83ed02               SUB BP,0x2
1000:00f0  8be5                 MOV SP,BP
1000:00f2  1f                   POP DS
1000:00f3  5d                   POP BP
1000:00f4  4d                   DEC BP
1000:00f5  cb                   RETF

; ==== FUNCTION FUN_1000_00f6 entry=1000:00f6 sig=undefined2 __stdcall16far FUN_1000_00f6(void)
1000:00f6  8cd8                 MOV AX,DS
1000:00f8  90                   NOP
1000:00f9  45                   INC BP
1000:00fa  55                   PUSH BP
1000:00fb  8bec                 MOV BP,SP
1000:00fd  1e                   PUSH DS
1000:00fe  8ed8                 MOV AX,DS
1000:0100  b80100               MOV AX,0x1
1000:0103  83ed02               SUB BP,0x2
1000:0106  8be5                 MOV SP,BP
1000:0108  1f                   POP DS
1000:0109  5d                   POP BP
1000:010a  4d                   DEC BP
1000:010b  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_010e entry=1000:010e sig=undefined __stdcall16near FUN_1000_010e(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
1000:010e  8cd8                 MOV AX,DS
1000:0110  90                   NOP
1000:0111  45                   INC BP
1000:0112  55                   PUSH BP
1000:0113  8bec                 MOV BP,SP
1000:0115  1e                   PUSH DS
1000:0116  8ed8                 MOV AX,DS
1000:0118  83ec04               SUB SP,0x4
1000:011b  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:011e  3b1ed200             CMP BX,word ptr [0xd2]
1000:0122  7205                 JC 0x1000:0129
1000:0124  b80009               MOV AX,0x900
1000:0127  eb41                 JMP 0x1000:016a
1000:0129  833e140100           CMP word ptr [0x114],0x0
1000:012e  747f                 JZ 0x1000:01af
1000:0130  f7460a0080           TEST word ptr [BP + 0xa],0x8000
1000:0135  7478                 JZ 0x1000:01af
1000:0137  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:013b  742a                 JZ 0x1000:0167
1000:013d  33c9                 XOR CX,CX
1000:013f  8bd1                 MOV DX,CX
1000:0141  b80142               MOV AX,0x4201
1000:0144  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:014b  7407                 JZ 0x1000:0154
1000:014d  9a34001010           CALLF 0x1010:0034
1000:0152  eb02                 JMP 0x1000:0156
1000:0154  cd21                 INT 0x21
1000:0156  727b                 JC 0x1000:01d3
1000:0158  f7460c0200           TEST word ptr [BP + 0xc],0x2
1000:015d  750e                 JNZ 0x1000:016d
1000:015f  034608               ADD AX,word ptr [BP + 0x8]
1000:0162  13560a               ADC DX,word ptr [BP + 0xa]
1000:0165  7948                 JNS 0x1000:01af
1000:0167  b80016               MOV AX,0x1600
1000:016a  f9                   STC
1000:016b  eb66                 JMP 0x1000:01d3
1000:016d  8956fc               MOV word ptr [BP + -0x4],DX
1000:0170  8946fa               MOV word ptr [BP + -0x6],AX
1000:0173  8bd1                 MOV DX,CX
1000:0175  b80242               MOV AX,0x4202
1000:0178  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:017f  7407                 JZ 0x1000:0188
1000:0181  9a34001010           CALLF 0x1010:0034
1000:0186  eb02                 JMP 0x1000:018a
1000:0188  cd21                 INT 0x21
1000:018a  034608               ADD AX,word ptr [BP + 0x8]
1000:018d  13560a               ADC DX,word ptr [BP + 0xa]
1000:0190  791d                 JNS 0x1000:01af
1000:0192  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:0195  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0198  b80042               MOV AX,0x4200
1000:019b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:01a2  7407                 JZ 0x1000:01ab
1000:01a4  9a34001010           CALLF 0x1010:0034
1000:01a9  eb02                 JMP 0x1000:01ad
1000:01ab  cd21                 INT 0x21
1000:01ad  ebb8                 JMP 0x1000:0167
1000:01af  8b5608               MOV DX,word ptr [BP + 0x8]
1000:01b2  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:01b5  8a460c               MOV AL,byte ptr [BP + 0xc]
1000:01b8  b442                 MOV AH,0x42
1000:01ba  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:01c1  7407                 JZ 0x1000:01ca
1000:01c3  9a34001010           CALLF 0x1010:0034
1000:01c8  eb02                 JMP 0x1000:01cc
1000:01ca  cd21                 INT 0x21
1000:01cc  7205                 JC 0x1000:01d3
1000:01ce  80a7d400fd           AND byte ptr [BX + 0xd4],0xfd
1000:01d3  e92108               JMP 0x1000:09f7

; ==== FUNCTION FUN_1000_01d6 entry=1000:01d6 sig=undefined __stdcall16near FUN_1000_01d6(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
1000:01d6  8cd8                 MOV AX,DS
1000:01d8  90                   NOP
1000:01d9  45                   INC BP
1000:01da  55                   PUSH BP
1000:01db  8bec                 MOV BP,SP
1000:01dd  1e                   PUSH DS
1000:01de  8ed8                 MOV AX,DS
1000:01e0  83ec02               SUB SP,0x2
1000:01e3  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:01e6  3b1ed200             CMP BX,word ptr [0xd2]
1000:01ea  7206                 JC 0x1000:01f2
1000:01ec  f9                   STC
1000:01ed  b80009               MOV AX,0x900
1000:01f0  eb77                 JMP 0x1000:0269
1000:01f2  33c0                 XOR AX,AX
1000:01f4  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:01f7  e370                 JCXZ 0x1000:0269
1000:01f9  f687d40002           TEST byte ptr [BX + 0xd4],0x2
1000:01fe  7569                 JNZ 0x1000:0269
1000:0200  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0203  1e                   PUSH DS
1000:0204  c55608               LDS DX,[BP + 0x8]
1000:0207  b43f                 MOV AH,0x3f
1000:0209  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0210  7407                 JZ 0x1000:0219
1000:0212  9a34001010           CALLF 0x1010:0034
1000:0217  eb02                 JMP 0x1000:021b
1000:0219  cd21                 INT 0x21
1000:021b  1f                   POP DS
1000:021c  7304                 JNC 0x1000:0222
1000:021e  b409                 MOV AH,0x9
1000:0220  eb47                 JMP 0x1000:0269
1000:0222  f687d40080           TEST byte ptr [BX + 0xd4],0x80
1000:0227  7440                 JZ 0x1000:0269
1000:0229  80a7d400fb           AND byte ptr [BX + 0xd4],0xfb
1000:022e  56                   PUSH SI
1000:022f  57                   PUSH DI
1000:0230  1e                   PUSH DS
1000:0231  07                   POP ES
1000:0232  8e5e0a               MOV DS,word ptr [BP + 0xa]
1000:0235  fc                   CLD
1000:0236  8bf2                 MOV SI,DX
1000:0238  8bfa                 MOV DI,DX
1000:023a  8bc8                 MOV CX,AX
1000:023c  e327                 JCXZ 0x1000:0265
1000:023e  b40d                 MOV AH,0xd
1000:0240  803c0a               CMP byte ptr [SI],0xa
1000:0243  7506                 JNZ 0x1000:024b
1000:0245  26808fd40004         OR byte ptr ES:[BX + 0xd4],0x4
1000:024b  ac                   LODSB SI
1000:024c  3ac4                 CMP AL,AH
1000:024e  741c                 JZ 0x1000:026c
1000:0250  3c1a                 CMP AL,0x1a
1000:0252  7508                 JNZ 0x1000:025c
1000:0254  26808fd40002         OR byte ptr ES:[BX + 0xd4],0x2
1000:025a  eb05                 JMP 0x1000:0261
1000:025c  8805                 MOV byte ptr [DI],AL
1000:025e  47                   INC DI
1000:025f  e2ea                 LOOP 0x1000:024b
1000:0261  8bc7                 MOV AX,DI
1000:0263  2bc2                 SUB AX,DX
1000:0265  06                   PUSH ES
1000:0266  1f                   POP DS
1000:0267  5f                   POP DI
1000:0268  5e                   POP SI
1000:0269  e98b07               JMP 0x1000:09f7
1000:026c  83f901               CMP CX,0x1
1000:026f  7407                 JZ 0x1000:0278
1000:0271  803c0a               CMP byte ptr [SI],0xa
1000:0274  74e9                 JZ 0x1000:025f
1000:0276  ebe4                 JMP 0x1000:025c
1000:0278  06                   PUSH ES
1000:0279  1f                   POP DS
1000:027a  f687d40040           TEST byte ptr [BX + 0xd4],0x40
1000:027f  743c                 JZ 0x1000:02bd
1000:0281  b80044               MOV AX,0x4400
1000:0284  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:028b  7407                 JZ 0x1000:0294
1000:028d  9a34001010           CALLF 0x1010:0034
1000:0292  eb02                 JMP 0x1000:0296
1000:0294  cd21                 INT 0x21
1000:0296  f7c22000             TEST DX,0x20
1000:029a  751d                 JNZ 0x1000:02b9
1000:029c  1e                   PUSH DS
1000:029d  16                   PUSH SS
1000:029e  1f                   POP DS
1000:029f  8d56fd               LEA DX,[BP + -0x3]
1000:02a2  b43f                 MOV AH,0x3f
1000:02a4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:02ab  7407                 JZ 0x1000:02b4
1000:02ad  9a34001010           CALLF 0x1010:0034
1000:02b2  eb02                 JMP 0x1000:02b6
1000:02b4  cd21                 INT 0x21
1000:02b6  1f                   POP DS
1000:02b7  72ae                 JC 0x1000:0267
1000:02b9  b00a                 MOV AL,0xa
1000:02bb  eb50                 JMP 0x1000:030d
1000:02bd  1e                   PUSH DS
1000:02be  16                   PUSH SS
1000:02bf  1f                   POP DS
1000:02c0  c646fd00             MOV byte ptr [BP + -0x3],0x0
1000:02c4  8d56fd               LEA DX,[BP + -0x3]
1000:02c7  b43f                 MOV AH,0x3f
1000:02c9  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:02d0  7407                 JZ 0x1000:02d9
1000:02d2  9a34001010           CALLF 0x1010:0034
1000:02d7  eb02                 JMP 0x1000:02db
1000:02d9  cd21                 INT 0x21
1000:02db  1f                   POP DS
1000:02dc  7289                 JC 0x1000:0267
1000:02de  0bc0                 OR AX,AX
1000:02e0  7429                 JZ 0x1000:030b
1000:02e2  837e0c01             CMP word ptr [BP + 0xc],0x1
1000:02e6  7431                 JZ 0x1000:0319
1000:02e8  b9ffff               MOV CX,0xffff
1000:02eb  8bd1                 MOV DX,CX
1000:02ed  b80142               MOV AX,0x4201
1000:02f0  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:02f7  7407                 JZ 0x1000:0300
1000:02f9  9a34001010           CALLF 0x1010:0034
1000:02fe  eb02                 JMP 0x1000:0302
1000:0300  cd21                 INT 0x21
1000:0302  b90100               MOV CX,0x1
1000:0305  807efd0a             CMP byte ptr [BP + -0x3],0xa
1000:0309  7408                 JZ 0x1000:0313
1000:030b  b00d                 MOV AL,0xd
1000:030d  c55608               LDS DX,[BP + 0x8]
1000:0310  e949ff               JMP 0x1000:025c
1000:0313  c55608               LDS DX,[BP + 0x8]
1000:0316  e946ff               JMP 0x1000:025f
1000:0319  807efd0a             CMP byte ptr [BP + -0x3],0xa
1000:031d  75c9                 JNZ 0x1000:02e8
1000:031f  eb98                 JMP 0x1000:02b9
; undefined 1 bytes at 1000:0321

; ==== FUNCTION FUN_1000_0322 entry=1000:0322 sig=undefined __stdcall16near FUN_1000_0322(undefined2 param_1, uint param_2)
1000:0322  8cd8                 MOV AX,DS
1000:0324  90                   NOP
1000:0325  45                   INC BP
1000:0326  55                   PUSH BP
1000:0327  8bec                 MOV BP,SP
1000:0329  1e                   PUSH DS
1000:032a  8ed8                 MOV AX,DS
1000:032c  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:032f  3b1ed200             CMP BX,word ptr [0xd2]
1000:0333  7206                 JC 0x1000:033b
1000:0335  b80009               MOV AX,0x900
1000:0338  f9                   STC
1000:0339  eb1b                 JMP 0x1000:0356
1000:033b  b43e                 MOV AH,0x3e
1000:033d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0344  7407                 JZ 0x1000:034d
1000:0346  9a34001010           CALLF 0x1010:0034
1000:034b  eb02                 JMP 0x1000:034f
1000:034d  cd21                 INT 0x21
1000:034f  7205                 JC 0x1000:0356
1000:0351  c687d40000           MOV byte ptr [BX + 0xd4],0x0
1000:0356  e97f06               JMP 0x1000:09d8
; undefined 1 bytes at 1000:0359

; ==== FUNCTION FUN_1000_035a entry=1000:035a sig=uint __cdecl16far FUN_1000_035a(undefined2 param_1, undefined2 param_2, uint param_3, byte param_4, uint param_5)
1000:035a  8cd8                 MOV AX,DS
1000:035c  90                   NOP
1000:035d  45                   INC BP
1000:035e  55                   PUSH BP
1000:035f  8bec                 MOV BP,SP
1000:0361  1e                   PUSH DS
1000:0362  8ed8                 MOV AX,DS
1000:0364  83ec04               SUB SP,0x4
1000:0367  8a7e0c               MOV BH,byte ptr [BP + 0xc]
1000:036a  8b460e               MOV AX,word ptr [BP + 0xe]
1000:036d  89460c               MOV word ptr [BP + 0xc],AX
1000:0370  eb0f                 JMP 0x1000:0381

; ==== FUNCTION FUN_1000_0372 entry=1000:0372 sig=uint __cdecl16far FUN_1000_0372(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4)
1000:0372  8cd8                 MOV AX,DS
1000:0374  90                   NOP
1000:0375  45                   INC BP
1000:0376  55                   PUSH BP
1000:0377  8bec                 MOV BP,SP
1000:0379  1e                   PUSH DS
1000:037a  8ed8                 MOV AX,DS
1000:037c  83ec04               SUB SP,0x4
1000:037f  32ff                 XOR BH,BH
1000:0381  887efc               MOV byte ptr [BP + -0x4],BH
1000:0384  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0387  8bc8                 MOV CX,AX
1000:0389  c646fa00             MOV byte ptr [BP + -0x6],0x0
1000:038d  a90080               TEST AX,0x8000
1000:0390  7510                 JNZ 0x1000:03a2
1000:0392  a90040               TEST AX,0x4000
1000:0395  7507                 JNZ 0x1000:039e
1000:0397  f606130180           TEST byte ptr [0x113],0x80
1000:039c  7504                 JNZ 0x1000:03a2
1000:039e  c646fa80             MOV byte ptr [BP + -0x6],0x80
1000:03a2  1e                   PUSH DS
1000:03a3  c55606               LDS DX,[BP + 0x6]
1000:03a6  2403                 AND AL,0x3
1000:03a8  0ac7                 OR AL,BH
1000:03aa  b43d                 MOV AH,0x3d
1000:03ac  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:03b3  7407                 JZ 0x1000:03bc
1000:03b5  9a34001010           CALLF 0x1010:0034
1000:03ba  eb02                 JMP 0x1000:03be
1000:03bc  cd21                 INT 0x21
1000:03be  1f                   POP DS
1000:03bf  7312                 JNC 0x1000:03d3
1000:03c1  83f802               CMP AX,0x2
1000:03c4  7509                 JNZ 0x1000:03cf
1000:03c6  f7c10001             TEST CX,0x100
1000:03ca  7403                 JZ 0x1000:03cf
1000:03cc  e94701               JMP 0x1000:0516
1000:03cf  f9                   STC
1000:03d0  e92406               JMP 0x1000:09f7
1000:03d3  93                   XCHG AX,BX
1000:03d4  8bc1                 MOV AX,CX
1000:03d6  250005               AND AX,0x500
1000:03d9  3d0005               CMP AX,0x500
1000:03dc  7519                 JNZ 0x1000:03f7
1000:03de  b43e                 MOV AH,0x3e
1000:03e0  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:03e7  7407                 JZ 0x1000:03f0
1000:03e9  9a34001010           CALLF 0x1010:0034
1000:03ee  eb02                 JMP 0x1000:03f2
1000:03f0  cd21                 INT 0x21
1000:03f2  b80011               MOV AX,0x1100
1000:03f5  ebd8                 JMP 0x1000:03cf
1000:03f7  c646fb01             MOV byte ptr [BP + -0x5],0x1
1000:03fb  b80044               MOV AX,0x4400
1000:03fe  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0405  7407                 JZ 0x1000:040e
1000:0407  9a34001010           CALLF 0x1010:0034
1000:040c  eb02                 JMP 0x1000:0410
1000:040e  cd21                 INT 0x21
1000:0410  f6c280               TEST DL,0x80
1000:0413  7404                 JZ 0x1000:0419
1000:0415  804efa40             OR byte ptr [BP + -0x6],0x40
1000:0419  f646fa40             TEST byte ptr [BP + -0x6],0x40
1000:041d  7403                 JZ 0x1000:0422
1000:041f  e9a101               JMP 0x1000:05c3
1000:0422  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0425  a90002               TEST AX,0x200
1000:0428  744f                 JZ 0x1000:0479
1000:042a  a90300               TEST AX,0x3
1000:042d  7419                 JZ 0x1000:0448
1000:042f  33c9                 XOR CX,CX
1000:0431  b440                 MOV AH,0x40
1000:0433  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:043a  7407                 JZ 0x1000:0443
1000:043c  9a34001010           CALLF 0x1010:0034
1000:0441  eb02                 JMP 0x1000:0445
1000:0443  cd21                 INT 0x21
1000:0445  e97b01               JMP 0x1000:05c3
1000:0448  b43e                 MOV AH,0x3e
1000:044a  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0451  7407                 JZ 0x1000:045a
1000:0453  9a34001010           CALLF 0x1010:0034
1000:0458  eb02                 JMP 0x1000:045c
1000:045a  cd21                 INT 0x21
1000:045c  1e                   PUSH DS
1000:045d  c55606               LDS DX,[BP + 0x6]
1000:0460  b80043               MOV AX,0x4300
1000:0463  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:046a  7407                 JZ 0x1000:0473
1000:046c  9a34001010           CALLF 0x1010:0034
1000:0471  eb02                 JMP 0x1000:0475
1000:0473  cd21                 INT 0x21
1000:0475  1f                   POP DS
1000:0476  e9ba00               JMP 0x1000:0533
1000:0479  f646fa80             TEST byte ptr [BP + -0x6],0x80
1000:047d  7503                 JNZ 0x1000:0482
1000:047f  e94101               JMP 0x1000:05c3
1000:0482  a90200               TEST AX,0x2
1000:0485  7503                 JNZ 0x1000:048a
1000:0487  e93901               JMP 0x1000:05c3
1000:048a  b9ffff               MOV CX,0xffff
1000:048d  8bd1                 MOV DX,CX
1000:048f  b80242               MOV AX,0x4202
1000:0492  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0499  7407                 JZ 0x1000:04a2
1000:049b  9a34001010           CALLF 0x1010:0034
1000:04a0  eb02                 JMP 0x1000:04a4
1000:04a2  cd21                 INT 0x21
1000:04a4  f7d9                 NEG CX
1000:04a6  1e                   PUSH DS
1000:04a7  16                   PUSH SS
1000:04a8  1f                   POP DS
1000:04a9  8d56fd               LEA DX,[BP + -0x3]
1000:04ac  b43f                 MOV AH,0x3f
1000:04ae  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:04b5  7407                 JZ 0x1000:04be
1000:04b7  9a34001010           CALLF 0x1010:0034
1000:04bc  eb02                 JMP 0x1000:04c0
1000:04be  cd21                 INT 0x21
1000:04c0  1f                   POP DS
1000:04c1  0bc0                 OR AX,AX
1000:04c3  7435                 JZ 0x1000:04fa
1000:04c5  807efd1a             CMP byte ptr [BP + -0x3],0x1a
1000:04c9  752f                 JNZ 0x1000:04fa
1000:04cb  f7d9                 NEG CX
1000:04cd  8bd1                 MOV DX,CX
1000:04cf  b80242               MOV AX,0x4202
1000:04d2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:04d9  7407                 JZ 0x1000:04e2
1000:04db  9a34001010           CALLF 0x1010:0034
1000:04e0  eb02                 JMP 0x1000:04e4
1000:04e2  cd21                 INT 0x21
1000:04e4  33c9                 XOR CX,CX
1000:04e6  b440                 MOV AH,0x40
1000:04e8  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:04ef  7407                 JZ 0x1000:04f8
1000:04f1  9a34001010           CALLF 0x1010:0034
1000:04f6  eb02                 JMP 0x1000:04fa
1000:04f8  cd21                 INT 0x21
1000:04fa  33c9                 XOR CX,CX
1000:04fc  8bd1                 MOV DX,CX
1000:04fe  b80042               MOV AX,0x4200
1000:0501  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0508  7407                 JZ 0x1000:0511
1000:050a  9a34001010           CALLF 0x1010:0034
1000:050f  eb02                 JMP 0x1000:0513
1000:0511  cd21                 INT 0x21
1000:0513  e9ad00               JMP 0x1000:05c3
1000:0516  c646fb00             MOV byte ptr [BP + -0x5],0x0
1000:051a  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:051d  e81101               CALL 0x1000:0631
1000:0520  894e0c               MOV word ptr [BP + 0xc],CX
1000:0523  f646fcff             TEST byte ptr [BP + -0x4],0xff
1000:0527  7507                 JNZ 0x1000:0530
1000:0529  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:052e  7503                 JNZ 0x1000:0533
1000:0530  80e1fe               AND CL,0xfe
1000:0533  1e                   PUSH DS
1000:0534  c55606               LDS DX,[BP + 0x6]
1000:0537  b43c                 MOV AH,0x3c
1000:0539  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0540  7407                 JZ 0x1000:0549
1000:0542  9a34001010           CALLF 0x1010:0034
1000:0547  eb02                 JMP 0x1000:054b
1000:0549  cd21                 INT 0x21
1000:054b  1f                   POP DS
1000:054c  7303                 JNC 0x1000:0551
1000:054e  e9a604               JMP 0x1000:09f7
1000:0551  93                   XCHG AX,BX
1000:0552  f646fcff             TEST byte ptr [BP + -0x4],0xff
1000:0556  7507                 JNZ 0x1000:055f
1000:0558  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:055d  7564                 JNZ 0x1000:05c3
1000:055f  b43e                 MOV AH,0x3e
1000:0561  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0568  7407                 JZ 0x1000:0571
1000:056a  9a34001010           CALLF 0x1010:0034
1000:056f  eb02                 JMP 0x1000:0573
1000:0571  cd21                 INT 0x21
1000:0573  8a460a               MOV AL,byte ptr [BP + 0xa]
1000:0576  2403                 AND AL,0x3
1000:0578  0a46fc               OR AL,byte ptr [BP + -0x4]
1000:057b  1e                   PUSH DS
1000:057c  c55606               LDS DX,[BP + 0x6]
1000:057f  b43d                 MOV AH,0x3d
1000:0581  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0588  7407                 JZ 0x1000:0591
1000:058a  9a34001010           CALLF 0x1010:0034
1000:058f  eb02                 JMP 0x1000:0593
1000:0591  cd21                 INT 0x21
1000:0593  1f                   POP DS
1000:0594  72b8                 JC 0x1000:054e
1000:0596  93                   XCHG AX,BX
1000:0597  f646fb01             TEST byte ptr [BP + -0x5],0x1
1000:059b  7526                 JNZ 0x1000:05c3
1000:059d  f7460c0100           TEST word ptr [BP + 0xc],0x1
1000:05a2  741f                 JZ 0x1000:05c3
1000:05a4  80c901               OR CL,0x1
1000:05a7  1e                   PUSH DS
1000:05a8  c55606               LDS DX,[BP + 0x6]
1000:05ab  b80143               MOV AX,0x4301
1000:05ae  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:05b5  7407                 JZ 0x1000:05be
1000:05b7  9a34001010           CALLF 0x1010:0034
1000:05bc  eb02                 JMP 0x1000:05c0
1000:05be  cd21                 INT 0x21
1000:05c0  1f                   POP DS
1000:05c1  728b                 JC 0x1000:054e
1000:05c3  f646fa40             TEST byte ptr [BP + -0x6],0x40
1000:05c7  7564                 JNZ 0x1000:062d
1000:05c9  1e                   PUSH DS
1000:05ca  c55606               LDS DX,[BP + 0x6]
1000:05cd  b80043               MOV AX,0x4300
1000:05d0  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:05d7  7407                 JZ 0x1000:05e0
1000:05d9  9a34001010           CALLF 0x1010:0034
1000:05de  eb02                 JMP 0x1000:05e2
1000:05e0  cd21                 INT 0x21
1000:05e2  1f                   POP DS
1000:05e3  8bc1                 MOV AX,CX
1000:05e5  32c9                 XOR CL,CL
1000:05e7  83e001               AND AX,0x1
1000:05ea  7402                 JZ 0x1000:05ee
1000:05ec  b110                 MOV CL,0x10
1000:05ee  f7460a0800           TEST word ptr [BP + 0xa],0x8
1000:05f3  7403                 JZ 0x1000:05f8
1000:05f5  80c920               OR CL,0x20
1000:05f8  3b1ed200             CMP BX,word ptr [0xd2]
1000:05fc  721a                 JC 0x1000:0618
1000:05fe  b43e                 MOV AH,0x3e
1000:0600  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0607  7407                 JZ 0x1000:0610
1000:0609  9a34001010           CALLF 0x1010:0034
1000:060e  eb02                 JMP 0x1000:0612
1000:0610  cd21                 INT 0x21
1000:0612  b80018               MOV AX,0x1800
1000:0615  e9b7fd               JMP 0x1000:03cf
1000:0618  0a4efa               OR CL,byte ptr [BP + -0x6]
1000:061b  80c901               OR CL,0x1
1000:061e  888fd400             MOV byte ptr [BX + 0xd4],CL
1000:0622  8bc3                 MOV AX,BX
1000:0624  83ed02               SUB BP,0x2
1000:0627  8be5                 MOV SP,BP
1000:0629  1f                   POP DS
1000:062a  5d                   POP BP
1000:062b  4d                   DEC BP
1000:062c  cb                   RETF
1000:062d  32c9                 XOR CL,CL
1000:062f  ebc7                 JMP 0x1000:05f8

; ==== FUNCTION FUN_1000_0631 entry=1000:0631 sig=undefined __cdecl16near FUN_1000_0631(void)
1000:0631  a1c600               MOV AX,[0xc6]
1000:0634  f7d0                 NOT AX
1000:0636  23c1                 AND AX,CX
1000:0638  33c9                 XOR CX,CX
1000:063a  a880                 TEST AL,0x80
1000:063c  7503                 JNZ 0x1000:0641
1000:063e  80c901               OR CL,0x1
1000:0641  c3                   RET

; ==== FUNCTION FUN_1000_0642 entry=1000:0642 sig=uint __cdecl16far FUN_1000_0642(char * param_1, char * param_2, int param_3)
1000:0642  55                   PUSH BP
1000:0643  8bec                 MOV BP,SP
1000:0645  57                   PUSH DI
1000:0646  56                   PUSH SI
1000:0647  1e                   PUSH DS
1000:0648  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:064b  e327                 JCXZ 0x1000:0674
1000:064d  8bd9                 MOV BX,CX
1000:064f  c47e06               LES DI,[BP + 0x6]
1000:0652  8bf7                 MOV SI,DI
1000:0654  33c0                 XOR AX,AX
1000:0656  f2ae                 SCASB.REPNE ES:DI
1000:0658  f7d9                 NEG CX
1000:065a  03cb                 ADD CX,BX
1000:065c  8bfe                 MOV DI,SI
1000:065e  c5760a               LDS SI,[BP + 0xa]
1000:0661  f3a6                 CMPSB.REPE ES:DI,SI
1000:0663  8a44ff               MOV AL,byte ptr [SI + -0x1]
1000:0666  33c9                 XOR CX,CX
1000:0668  263a45ff             CMP AL,byte ptr ES:[DI + -0x1]
1000:066c  7704                 JA 0x1000:0672
1000:066e  7404                 JZ 0x1000:0674
1000:0670  49                   DEC CX
1000:0671  49                   DEC CX
1000:0672  f7d1                 NOT CX
1000:0674  8bc1                 MOV AX,CX
1000:0676  1f                   POP DS
1000:0677  5e                   POP SI
1000:0678  5f                   POP DI
1000:0679  8be5                 MOV SP,BP
1000:067b  5d                   POP BP
1000:067c  cb                   RETF
; undefined 1 bytes at 1000:067d

; ==== FUNCTION FUN_1000_067e entry=1000:067e sig=undefined4 __stdcall16far FUN_1000_067e(uint param_1, undefined2 param_2, uint param_3)
1000:067e  55                   PUSH BP
1000:067f  8bec                 MOV BP,SP
1000:0681  53                   PUSH BX
1000:0682  51                   PUSH CX
1000:0683  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0686  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0689  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:068c  b93800               MOV CX,0x38
1000:068f  d3ea                 SHR DX,CL
1000:0691  d3eb                 SHR BX,CL
1000:0693  2b460a               SUB AX,word ptr [BP + 0xa]
1000:0696  1bd3                 SBB DX,BX
1000:0698  59                   POP CX
1000:0699  5b                   POP BX
1000:069a  5d                   POP BP
1000:069b  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_069e entry=1000:069e sig=undefined __stdcall16far FUN_1000_069e(undefined2 * param_1)
1000:069e  55                   PUSH BP
1000:069f  8bec                 MOV BP,SP
1000:06a1  1e                   PUSH DS
1000:06a2  53                   PUSH BX
1000:06a3  c55e06               LDS BX,[BP + 0x6]
1000:06a6  8b07                 MOV AX,word ptr [BX]
1000:06a8  8b5702               MOV DX,word ptr [BX + 0x2]
1000:06ab  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:06ae  0e                   PUSH CS
1000:06af  e8e004               CALL 0x1000:0b92
1000:06b2  8907                 MOV word ptr [BX],AX
1000:06b4  895702               MOV word ptr [BX + 0x2],DX
1000:06b7  5b                   POP BX
1000:06b8  1f                   POP DS
1000:06b9  5d                   POP BP
1000:06ba  ca0600               RETF 0x6
; undefined 1 bytes at 1000:06bd

; ==== FUNCTION FUN_1000_06be entry=1000:06be sig=undefined4 __stdcall16far FUN_1000_06be(uint param_1, uint param_2, uint param_3, uint param_4)
1000:06be  55                   PUSH BP
1000:06bf  8bec                 MOV BP,SP
1000:06c1  57                   PUSH DI
1000:06c2  56                   PUSH SI
1000:06c3  53                   PUSH BX
1000:06c4  33ff                 XOR DI,DI
1000:06c6  8b4608               MOV AX,word ptr [BP + 0x8]
1000:06c9  0bc0                 OR AX,AX
1000:06cb  7d11                 JGE 0x1000:06de
1000:06cd  47                   INC DI
1000:06ce  8b5606               MOV DX,word ptr [BP + 0x6]
1000:06d1  f7d8                 NEG AX
1000:06d3  f7da                 NEG DX
1000:06d5  83d800               SBB AX,0x0
1000:06d8  894608               MOV word ptr [BP + 0x8],AX
1000:06db  895606               MOV word ptr [BP + 0x6],DX
1000:06de  8b460c               MOV AX,word ptr [BP + 0xc]
1000:06e1  0bc0                 OR AX,AX
1000:06e3  7d11                 JGE 0x1000:06f6
1000:06e5  47                   INC DI
1000:06e6  8b560a               MOV DX,word ptr [BP + 0xa]
1000:06e9  f7d8                 NEG AX
1000:06eb  f7da                 NEG DX
1000:06ed  83d800               SBB AX,0x0
1000:06f0  89460c               MOV word ptr [BP + 0xc],AX
1000:06f3  89560a               MOV word ptr [BP + 0xa],DX
1000:06f6  0bc0                 OR AX,AX
1000:06f8  7515                 JNZ 0x1000:070f
1000:06fa  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:06fd  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0700  33d2                 XOR DX,DX
1000:0702  f7f1                 DIV CX
1000:0704  8bd8                 MOV BX,AX
1000:0706  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0709  f7f1                 DIV CX
1000:070b  8bd3                 MOV DX,BX
1000:070d  eb38                 JMP 0x1000:0747
1000:070f  8bd8                 MOV BX,AX
1000:0711  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0714  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0717  8b4606               MOV AX,word ptr [BP + 0x6]
1000:071a  d1eb                 SHR BX,0x1
1000:071c  d1d9                 RCR CX,0x1
1000:071e  d1ea                 SHR DX,0x1
1000:0720  d1d8                 RCR AX,0x1
1000:0722  0bdb                 OR BX,BX
1000:0724  75f4                 JNZ 0x1000:071a
1000:0726  f7f1                 DIV CX
1000:0728  8bf0                 MOV SI,AX
1000:072a  f7660c               MUL word ptr [BP + 0xc]
1000:072d  91                   XCHG AX,CX
1000:072e  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0731  f7e6                 MUL SI
1000:0733  03d1                 ADD DX,CX
1000:0735  720c                 JC 0x1000:0743
1000:0737  3b5608               CMP DX,word ptr [BP + 0x8]
1000:073a  7707                 JA 0x1000:0743
1000:073c  7206                 JC 0x1000:0744
1000:073e  3b4606               CMP AX,word ptr [BP + 0x6]
1000:0741  7601                 JBE 0x1000:0744
1000:0743  4e                   DEC SI
1000:0744  33d2                 XOR DX,DX
1000:0746  96                   XCHG AX,SI
1000:0747  4f                   DEC DI
1000:0748  7507                 JNZ 0x1000:0751
1000:074a  f7da                 NEG DX
1000:074c  f7d8                 NEG AX
1000:074e  83da00               SBB DX,0x0
1000:0751  5b                   POP BX
1000:0752  5e                   POP SI
1000:0753  5f                   POP DI
1000:0754  5d                   POP BP
1000:0755  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_0758 entry=1000:0758 sig=undefined4 __stdcall16far FUN_1000_0758(uint param_1, uint param_2, uint param_3, uint param_4)
1000:0758  55                   PUSH BP
1000:0759  8bec                 MOV BP,SP
1000:075b  53                   PUSH BX
1000:075c  57                   PUSH DI
1000:075d  33ff                 XOR DI,DI
1000:075f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0762  0bc0                 OR AX,AX
1000:0764  7d11                 JGE 0x1000:0777
1000:0766  47                   INC DI
1000:0767  8b5606               MOV DX,word ptr [BP + 0x6]
1000:076a  f7d8                 NEG AX
1000:076c  f7da                 NEG DX
1000:076e  83d800               SBB AX,0x0
1000:0771  894608               MOV word ptr [BP + 0x8],AX
1000:0774  895606               MOV word ptr [BP + 0x6],DX
1000:0777  8b460c               MOV AX,word ptr [BP + 0xc]
1000:077a  0bc0                 OR AX,AX
1000:077c  7d10                 JGE 0x1000:078e
1000:077e  8b560a               MOV DX,word ptr [BP + 0xa]
1000:0781  f7d8                 NEG AX
1000:0783  f7da                 NEG DX
1000:0785  83d800               SBB AX,0x0
1000:0788  89460c               MOV word ptr [BP + 0xc],AX
1000:078b  89560a               MOV word ptr [BP + 0xa],DX
1000:078e  0bc0                 OR AX,AX
1000:0790  7518                 JNZ 0x1000:07aa
1000:0792  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0795  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0798  33d2                 XOR DX,DX
1000:079a  f7f1                 DIV CX
1000:079c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:079f  f7f1                 DIV CX
1000:07a1  8bc2                 MOV AX,DX
1000:07a3  33d2                 XOR DX,DX
1000:07a5  4f                   DEC DI
1000:07a6  7943                 JNS 0x1000:07eb
1000:07a8  eb48                 JMP 0x1000:07f2
1000:07aa  8bd8                 MOV BX,AX
1000:07ac  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:07af  8b5608               MOV DX,word ptr [BP + 0x8]
1000:07b2  8b4606               MOV AX,word ptr [BP + 0x6]
1000:07b5  d1eb                 SHR BX,0x1
1000:07b7  d1d9                 RCR CX,0x1
1000:07b9  d1ea                 SHR DX,0x1
1000:07bb  d1d8                 RCR AX,0x1
1000:07bd  0bdb                 OR BX,BX
1000:07bf  75f4                 JNZ 0x1000:07b5
1000:07c1  f7f1                 DIV CX
1000:07c3  8bc8                 MOV CX,AX
1000:07c5  f7660c               MUL word ptr [BP + 0xc]
1000:07c8  91                   XCHG AX,CX
1000:07c9  f7660a               MUL word ptr [BP + 0xa]
1000:07cc  03d1                 ADD DX,CX
1000:07ce  720c                 JC 0x1000:07dc
1000:07d0  3b5608               CMP DX,word ptr [BP + 0x8]
1000:07d3  7707                 JA 0x1000:07dc
1000:07d5  720b                 JC 0x1000:07e2
1000:07d7  3b4606               CMP AX,word ptr [BP + 0x6]
1000:07da  7606                 JBE 0x1000:07e2
1000:07dc  2b460a               SUB AX,word ptr [BP + 0xa]
1000:07df  1b560c               SBB DX,word ptr [BP + 0xc]
1000:07e2  2b4606               SUB AX,word ptr [BP + 0x6]
1000:07e5  1b5608               SBB DX,word ptr [BP + 0x8]
1000:07e8  4f                   DEC DI
1000:07e9  7907                 JNS 0x1000:07f2
1000:07eb  f7da                 NEG DX
1000:07ed  f7d8                 NEG AX
1000:07ef  83da00               SBB DX,0x0
1000:07f2  5f                   POP DI
1000:07f3  5b                   POP BX
1000:07f4  5d                   POP BP
1000:07f5  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_07f8 entry=1000:07f8 sig=undefined __cdecl16far FUN_1000_07f8(void)
1000:07f8  56                   PUSH SI
1000:07f9  57                   PUSH DI
1000:07fa  8cd8                 MOV AX,DS
1000:07fc  8ec0                 MOV AX,ES
1000:07fe  bea200               MOV SI,0xa2
1000:0801  bf1a01               MOV DI,0x11a
1000:0804  b90a00               MOV CX,0xa
1000:0807  f3a5                 MOVSW.REP ES:DI,SI
1000:0809  5f                   POP DI
1000:080a  5e                   POP SI
1000:080b  cb                   RETF

; ==== FUNCTION FUN_1000_080c entry=1000:080c sig=undefined __cdecl16far FUN_1000_080c(void)
1000:080c  8cd8                 MOV AX,DS
1000:080e  90                   NOP
1000:080f  45                   INC BP
1000:0810  55                   PUSH BP
1000:0811  8bec                 MOV BP,SP
1000:0813  1e                   PUSH DS
1000:0814  8ed8                 MOV AX,DS
1000:0816  ff368e00             PUSH word ptr [0x8e]
1000:081a  ff369000             PUSH word ptr [0x90]
1000:081e  ff369200             PUSH word ptr [0x92]
1000:0822  ff369600             PUSH word ptr [0x96]
1000:0826  ff369400             PUSH word ptr [0x94]
1000:082a  9a7c3a0010           CALLF 0x1000:3a7c
1000:082f  83ed02               SUB BP,0x2
1000:0832  8be5                 MOV SP,BP
1000:0834  1f                   POP DS
1000:0835  5d                   POP BP
1000:0836  4d                   DEC BP
1000:0837  cb                   RETF

; ==== FUNCTION FUN_1000_0838 entry=1000:0838 sig=undefined __cdecl16far FUN_1000_0838(void)
1000:0838  8cd8                 MOV AX,DS
1000:083a  90                   NOP
1000:083b  45                   INC BP
1000:083c  55                   PUSH BP
1000:083d  8bec                 MOV BP,SP
1000:083f  1e                   PUSH DS
1000:0840  8ed8                 MOV AX,DS
1000:0842  8b0ed802             MOV CX,word ptr [0x2d8]
1000:0846  e314                 JCXZ 0x1000:085c
1000:0848  33f6                 XOR SI,SI
1000:084a  a1da02               MOV AX,[0x2da]
1000:084d  8b16dc02             MOV DX,word ptr [0x2dc]
1000:0851  33db                 XOR BX,BX
1000:0853  ff1ed602             CALLF [0x2d6]
1000:0857  7303                 JNC 0x1000:085c
1000:0859  e9180c               JMP 0x1000:1474
1000:085c  bee602               MOV SI,0x2e6
1000:085f  bfe602               MOV DI,0x2e6
1000:0862  e8a300               CALL 0x1000:0908
1000:0865  bee202               MOV SI,0x2e2
1000:0868  bfe602               MOV DI,0x2e6
1000:086b  e89a00               CALL 0x1000:0908
1000:086e  bee602               MOV SI,0x2e6
1000:0871  bfe602               MOV DI,0x2e6
1000:0874  e89100               CALL 0x1000:0908
1000:0877  83ed02               SUB BP,0x2
1000:087a  8be5                 MOV SP,BP
1000:087c  1f                   POP DS
1000:087d  5d                   POP BP
1000:087e  4d                   DEC BP
1000:087f  cb                   RETF

; ==== FUNCTION FUN_1000_0880 entry=1000:0880 sig=undefined2 __cdecl16far FUN_1000_0880(void)
1000:0880  8cd8                 MOV AX,DS
1000:0882  90                   NOP
1000:0883  45                   INC BP
1000:0884  55                   PUSH BP
1000:0885  8bec                 MOV BP,SP
1000:0887  1e                   PUSH DS
1000:0888  8ed8                 MOV AX,DS
1000:088a  56                   PUSH SI
1000:088b  57                   PUSH DI
1000:088c  b90001               MOV CX,0x100
1000:088f  eb0f                 JMP 0x1000:08a0

; ==== FUNCTION FUN_1000_0891 entry=1000:0891 sig=undefined2 __cdecl16far FUN_1000_0891(void)
1000:0891  8cd8                 MOV AX,DS
1000:0893  90                   NOP
1000:0894  45                   INC BP
1000:0895  55                   PUSH BP
1000:0896  8bec                 MOV BP,SP
1000:0898  1e                   PUSH DS
1000:0899  8ed8                 MOV AX,DS
1000:089b  56                   PUSH SI
1000:089c  57                   PUSH DI
1000:089d  b90101               MOV CX,0x101
1000:08a0  882ef900             MOV byte ptr [0xf9],CH
1000:08a4  51                   PUSH CX
1000:08a5  0ac9                 OR CL,CL
1000:08a7  7512                 JNZ 0x1000:08bb
1000:08a9  bec66a               MOV SI,0x6ac6
1000:08ac  bfc66a               MOV DI,0x6ac6
1000:08af  e85600               CALL 0x1000:0908
1000:08b2  bee602               MOV SI,0x2e6
1000:08b5  bfe602               MOV DI,0x2e6
1000:08b8  e84d00               CALL 0x1000:0908
1000:08bb  bee602               MOV SI,0x2e6
1000:08be  bfe602               MOV DI,0x2e6
1000:08c1  e84400               CALL 0x1000:0908
1000:08c4  bee602               MOV SI,0x2e6
1000:08c7  bfe602               MOV DI,0x2e6
1000:08ca  e83b00               CALL 0x1000:0908
1000:08cd  e87e0a               CALL 0x1000:134e
1000:08d0  e8e50b               CALL 0x1000:14b8
1000:08d3  58                   POP AX
1000:08d4  5f                   POP DI
1000:08d5  5e                   POP SI
1000:08d6  83ed02               SUB BP,0x2
1000:08d9  8be5                 MOV SP,BP
1000:08db  1f                   POP DS
1000:08dc  5d                   POP BP
1000:08dd  4d                   DEC BP
1000:08de  cb                   RETF
; undefined 41 bytes at 1000:08df

; ==== FUNCTION FUN_1000_0908 entry=1000:0908 sig=undefined __cdecl16near FUN_1000_0908(void)
1000:0908  3bf7                 CMP SI,DI
1000:090a  730e                 JNC 0x1000:091a
1000:090c  83ef04               SUB DI,0x4
1000:090f  8b05                 MOV AX,word ptr [DI]
1000:0911  0b4502               OR AX,word ptr [DI + 0x2]
1000:0914  74f2                 JZ 0x1000:0908
1000:0916  ff1d                 CALLF [DI]
1000:0918  ebee                 JMP 0x1000:0908
1000:091a  c3                   RET
; undefined 1 bytes at 1000:091b

; ==== FUNCTION FUN_1000_091c entry=1000:091c sig=undefined __cdecl16far FUN_1000_091c(void)
1000:091c  8cd8                 MOV AX,DS
1000:091e  90                   NOP
1000:091f  45                   INC BP
1000:0920  55                   PUSH BP
1000:0921  8bec                 MOV BP,SP
1000:0923  1e                   PUSH DS
1000:0924  8ed8                 MOV AX,DS
1000:0926  b8fc00               MOV AX,0xfc
1000:0929  50                   PUSH AX
1000:092a  0e                   PUSH CS
1000:092b  e83b09               CALL 0x1000:1269
1000:092e  b8ff00               MOV AX,0xff
1000:0931  50                   PUSH AX
1000:0932  0e                   PUSH CS
1000:0933  e83309               CALL 0x1000:1269
1000:0936  83ed02               SUB BP,0x2
1000:0939  8be5                 MOV SP,BP
1000:093b  1f                   POP DS
1000:093c  5d                   POP BP
1000:093d  4d                   DEC BP
1000:093e  cb                   RETF
; undefined 1 bytes at 1000:093f

; ==== FUNCTION FUN_1000_0940 entry=1000:0940 sig=undefined __cdecl16far FUN_1000_0940(void)
1000:0940  8cd8                 MOV AX,DS
1000:0942  90                   NOP
1000:0943  45                   INC BP
1000:0944  55                   PUSH BP
1000:0945  8bec                 MOV BP,SP
1000:0947  1e                   PUSH DS
1000:0948  8ed8                 MOV AX,DS
1000:094a  83ec06               SUB SP,0x6
1000:094d  1e                   PUSH DS
1000:094e  9a40001010           CALLF 0x1010:0040
1000:0953  0bc0                 OR AX,AX
1000:0955  7403                 JZ 0x1000:095a
1000:0957  ba0000               MOV DX,0x0
1000:095a  8bda                 MOV BX,DX
1000:095c  8ec2                 MOV DX,ES
1000:095e  8c46fc               MOV word ptr [BP + -0x4],ES
1000:0961  8c5ef8               MOV word ptr [BP + -0x8],DS
1000:0964  33c0                 XOR AX,AX
1000:0966  33f6                 XOR SI,SI
1000:0968  33ff                 XOR DI,DI
1000:096a  b9ffff               MOV CX,0xffff
1000:096d  0bdb                 OR BX,BX
1000:096f  740e                 JZ 0x1000:097f
1000:0971  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:0977  7406                 JZ 0x1000:097f
1000:0979  f2ae                 SCASB.REPNE ES:DI
1000:097b  46                   INC SI
1000:097c  ae                   SCASB ES:DI
1000:097d  75fa                 JNZ 0x1000:0979
1000:097f  8bc7                 MOV AX,DI
1000:0981  40                   INC AX
1000:0982  24fe                 AND AL,0xfe
1000:0984  46                   INC SI
1000:0985  8bfe                 MOV DI,SI
1000:0987  d1e6                 SHL SI,0x1
1000:0989  d1e6                 SHL SI,0x1
1000:098b  b90900               MOV CX,0x9
1000:098e  e8e90a               CALL 0x1000:147a
1000:0991  52                   PUSH DX
1000:0992  50                   PUSH AX
1000:0993  8bc6                 MOV AX,SI
1000:0995  e8e20a               CALL 0x1000:147a
1000:0998  a3ee00               MOV [0xee],AX
1000:099b  8916f000             MOV word ptr [0xf0],DX
1000:099f  8956fa               MOV word ptr [BP + -0x6],DX
1000:09a2  06                   PUSH ES
1000:09a3  1f                   POP DS
1000:09a4  8bcf                 MOV CX,DI
1000:09a6  8bd8                 MOV BX,AX
1000:09a8  33f6                 XOR SI,SI
1000:09aa  5f                   POP DI
1000:09ab  07                   POP ES
1000:09ac  49                   DEC CX
1000:09ad  e316                 JCXZ 0x1000:09c5
1000:09af  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:09b2  893f                 MOV word ptr [BX],DI
1000:09b4  8c4702               MOV word ptr [BX + 0x2],ES
1000:09b7  83c304               ADD BX,0x4
1000:09ba  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:09bd  ac                   LODSB SI
1000:09be  aa                   STOSB ES:DI
1000:09bf  0ac0                 OR AL,AL
1000:09c1  75fa                 JNZ 0x1000:09bd
1000:09c3  e2ea                 LOOP 0x1000:09af
1000:09c5  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:09c8  890f                 MOV word ptr [BX],CX
1000:09ca  894f02               MOV word ptr [BX + 0x2],CX
1000:09cd  1f                   POP DS
1000:09ce  83ed02               SUB BP,0x2
1000:09d1  8be5                 MOV SP,BP
1000:09d3  1f                   POP DS
1000:09d4  5d                   POP BP
1000:09d5  4d                   DEC BP
1000:09d6  cb                   RETF
; undefined 1 bytes at 1000:09d7

; ==== FUNCTION FUN_1000_09d8 entry=1000:09d8 sig=undefined2 __cdecl16far FUN_1000_09d8(void)
1000:09d8  721f                 JC 0x1000:09f9
1000:09da  33c0                 XOR AX,AX
1000:09dc  83ed02               SUB BP,0x2
1000:09df  8be5                 MOV SP,BP
1000:09e1  1f                   POP DS
1000:09e2  5d                   POP BP
1000:09e3  4d                   DEC BP
1000:09e4  cb                   RETF
; undefined 18 bytes at 1000:09e5

; ==== FUNCTION FUN_1000_09f7 entry=1000:09f7 sig=undefined __cdecl16far FUN_1000_09f7(void)
1000:09f7  7307                 JNC 0x1000:0a00
1000:09f9  e81300               CALL 0x1000:0a0f
1000:09fc  b8ffff               MOV AX,0xffff
1000:09ff  99                   CWD
1000:0a00  83ed02               SUB BP,0x2
1000:0a03  8be5                 MOV SP,BP
1000:0a05  1f                   POP DS
1000:0a06  5d                   POP BP
1000:0a07  4d                   DEC BP
1000:0a08  cb                   RETF
; undefined 6 bytes at 1000:0a09

; ==== FUNCTION FUN_1000_0a0f entry=1000:0a0f sig=undefined __cdecl16near FUN_1000_0a0f(void)
1000:0a0f  a2d000               MOV [0xd0],AL
1000:0a12  0ae4                 OR AH,AH
1000:0a14  751b                 JNZ 0x1000:0a31
1000:0a16  3c22                 CMP AL,0x22
1000:0a18  730c                 JNC 0x1000:0a26
1000:0a1a  3c20                 CMP AL,0x20
1000:0a1c  7204                 JC 0x1000:0a22
1000:0a1e  b005                 MOV AL,0x5
1000:0a20  eb06                 JMP 0x1000:0a28
1000:0a22  3c13                 CMP AL,0x13
1000:0a24  7602                 JBE 0x1000:0a28
1000:0a26  b013                 MOV AL,0x13
1000:0a28  bbfe00               MOV BX,0xfe
1000:0a2b  d7                   XLAT BX
1000:0a2c  98                   CBW
1000:0a2d  a3c400               MOV [0xc4],AX
1000:0a30  c3                   RET
1000:0a31  8ac4                 MOV AL,AH
1000:0a33  ebf7                 JMP 0x1000:0a2c
; undefined 1 bytes at 1000:0a35

; ==== FUNCTION FUN_1000_0a36 entry=1000:0a36 sig=undefined2 __cdecl16far FUN_1000_0a36(undefined4 param_1)
1000:0a36  8cd8                 MOV AX,DS
1000:0a38  90                   NOP
1000:0a39  45                   INC BP
1000:0a3a  55                   PUSH BP
1000:0a3b  8bec                 MOV BP,SP
1000:0a3d  1e                   PUSH DS
1000:0a3e  8ed8                 MOV AX,DS
1000:0a40  56                   PUSH SI
1000:0a41  c47606               LES SI,[BP + 0x6]
1000:0a44  8cc1                 MOV CX,ES
1000:0a46  e305                 JCXZ 0x1000:0a4d
1000:0a48  26804cfe01           OR byte ptr ES:[SI + -0x2],0x1
1000:0a4d  5e                   POP SI
1000:0a4e  83ed02               SUB BP,0x2
1000:0a51  8be5                 MOV SP,BP
1000:0a53  1f                   POP DS
1000:0a54  5d                   POP BP
1000:0a55  4d                   DEC BP
1000:0a56  cb                   RETF

; ==== FUNCTION FUN_1000_0a57 entry=1000:0a57 sig=uint * __cdecl16far FUN_1000_0a57(uint param_1)
1000:0a57  8cd8                 MOV AX,DS
1000:0a59  90                   NOP
1000:0a5a  45                   INC BP
1000:0a5b  55                   PUSH BP
1000:0a5c  8bec                 MOV BP,SP
1000:0a5e  1e                   PUSH DS
1000:0a5f  8ed8                 MOV AX,DS
1000:0a61  56                   PUSH SI
1000:0a62  57                   PUSH DI
1000:0a63  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0a66  83f9e6               CMP CX,-0x1a
1000:0a69  7769                 JA 0x1000:0ad4
1000:0a6b  1e                   PUSH DS
1000:0a6c  a14a01               MOV AX,[0x14a]
1000:0a6f  0bc0                 OR AX,AX
1000:0a71  7448                 JZ 0x1000:0abb
1000:0a73  bfba14               MOV DI,0x14ba
1000:0a76  8b365201             MOV SI,word ptr [0x152]
1000:0a7a  c51e4c01             LDS BX,[0x14c]
1000:0a7e  1e                   PUSH DS
1000:0a7f  56                   PUSH SI
1000:0a80  57                   PUSH DI
1000:0a81  ffd7                 CALL DI
1000:0a83  5f                   POP DI
1000:0a84  5e                   POP SI
1000:0a85  732b                 JNC 0x1000:0ab2
1000:0a87  8cda                 MOV DX,DS
1000:0a89  c55f0e               LDS BX,[BX + 0xe]
1000:0a8c  3bd6                 CMP DX,SI
1000:0a8e  75ef                 JNZ 0x1000:0a7f
1000:0a90  58                   POP AX
1000:0a91  1f                   POP DS
1000:0a92  1e                   PUSH DS
1000:0a93  c4364c01             LES SI,[0x14c]
1000:0a97  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:0a9b  c51e4801             LDS BX,[0x148]
1000:0a9f  8cda                 MOV DX,DS
1000:0aa1  3bd0                 CMP DX,AX
1000:0aa3  75d9                 JNZ 0x1000:0a7e
1000:0aa5  1f                   POP DS
1000:0aa6  1e                   PUSH DS
1000:0aa7  81ff5c13             CMP DI,0x135c
1000:0aab  740e                 JZ 0x1000:0abb
1000:0aad  bf5c13               MOV DI,0x135c
1000:0ab0  ebc4                 JMP 0x1000:0a76
1000:0ab2  5e                   POP SI
1000:0ab3  81ffba14             CMP DI,0x14ba
1000:0ab7  740f                 JZ 0x1000:0ac8
1000:0ab9  eb0a                 JMP 0x1000:0ac5
1000:0abb  07                   POP ES
1000:0abc  06                   PUSH ES
1000:0abd  bf4801               MOV DI,0x148
1000:0ac0  e80908               CALL 0x1000:12cc
1000:0ac3  720e                 JC 0x1000:0ad3
1000:0ac5  e8f209               CALL 0x1000:14ba
1000:0ac8  1f                   POP DS
1000:0ac9  89164e01             MOV word ptr [0x14e],DX
1000:0acd  891e4c01             MOV word ptr [0x14c],BX
1000:0ad1  eb20                 JMP 0x1000:0af3
1000:0ad3  1f                   POP DS
1000:0ad4  33c0                 XOR AX,AX
1000:0ad6  99                   CWD
1000:0ad7  8b0e1801             MOV CX,word ptr [0x118]
1000:0adb  0b0e1601             OR CX,word ptr [0x116]
1000:0adf  7412                 JZ 0x1000:0af3
1000:0ae1  ff7606               PUSH word ptr [BP + 0x6]
1000:0ae4  ff1e1601             CALLF [0x116]
1000:0ae8  83c402               ADD SP,0x2
1000:0aeb  99                   CWD
1000:0aec  0bc0                 OR AX,AX
1000:0aee  7403                 JZ 0x1000:0af3
1000:0af0  e970ff               JMP 0x1000:0a63
1000:0af3  5f                   POP DI
1000:0af4  5e                   POP SI
1000:0af5  83ed02               SUB BP,0x2
1000:0af8  8be5                 MOV SP,BP
1000:0afa  1f                   POP DS
1000:0afb  5d                   POP BP
1000:0afc  4d                   DEC BP
1000:0afd  cb                   RETF

; ==== FUNCTION FUN_1000_0afe entry=1000:0afe sig=uint * __cdecl16far FUN_1000_0afe(uint * param_1, int param_2, uint param_3)
1000:0afe  8cd8                 MOV AX,DS
1000:0b00  90                   NOP
1000:0b01  45                   INC BP
1000:0b02  55                   PUSH BP
1000:0b03  8bec                 MOV BP,SP
1000:0b05  1e                   PUSH DS
1000:0b06  8ed8                 MOV AX,DS
1000:0b08  56                   PUSH SI
1000:0b09  57                   PUSH DI
1000:0b0a  1e                   PUSH DS
1000:0b0b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0b0e  8bf2                 MOV SI,DX
1000:0b10  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0b13  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0b16  0bd0                 OR DX,AX
1000:0b18  7453                 JZ 0x1000:0b6d
1000:0b1a  e359                 JCXZ 0x1000:0b75
1000:0b1c  8cdf                 MOV DI,DS
1000:0b1e  bb4801               MOV BX,0x148
1000:0b21  51                   PUSH CX
1000:0b22  e8e50b               CALL 0x1000:170a
1000:0b25  59                   POP CX
1000:0b26  725b                 JC 0x1000:0b83
1000:0b28  ff74fe               PUSH word ptr [SI + -0x2]
1000:0b2b  51                   PUSH CX
1000:0b2c  e8130b               CALL 0x1000:1642
1000:0b2f  59                   POP CX
1000:0b30  720b                 JC 0x1000:0b3d
1000:0b32  8bc6                 MOV AX,SI
1000:0b34  8cda                 MOV DX,DS
1000:0b36  8064fefe             AND byte ptr [SI + -0x2],0xfe
1000:0b3a  59                   POP CX
1000:0b3b  eb49                 JMP 0x1000:0b86
1000:0b3d  1e                   PUSH DS
1000:0b3e  53                   PUSH BX
1000:0b3f  8edf                 MOV DI,DS
1000:0b41  51                   PUSH CX
1000:0b42  0e                   PUSH CS
1000:0b43  e811ff               CALL 0x1000:0a57
1000:0b46  59                   POP CX
1000:0b47  5b                   POP BX
1000:0b48  1f                   POP DS
1000:0b49  59                   POP CX
1000:0b4a  80e1fe               AND CL,0xfe
1000:0b4d  57                   PUSH DI
1000:0b4e  8bf8                 MOV DI,AX
1000:0b50  0bc2                 OR AX,DX
1000:0b52  58                   POP AX
1000:0b53  742b                 JZ 0x1000:0b80
1000:0b55  8ec2                 MOV DX,ES
1000:0b57  fc                   CLD
1000:0b58  06                   PUSH ES
1000:0b59  57                   PUSH DI
1000:0b5a  1e                   PUSH DS
1000:0b5b  56                   PUSH SI
1000:0b5c  d1e9                 SHR CX,0x1
1000:0b5e  f3a5                 MOVSW.REP ES:DI,SI
1000:0b60  8ed8                 MOV AX,DS
1000:0b62  0e                   PUSH CS
1000:0b63  e8d0fe               CALL 0x1000:0a36
1000:0b66  83c404               ADD SP,0x4
1000:0b69  58                   POP AX
1000:0b6a  5a                   POP DX
1000:0b6b  eb19                 JMP 0x1000:0b86
1000:0b6d  51                   PUSH CX
1000:0b6e  0e                   PUSH CS
1000:0b6f  e8e5fe               CALL 0x1000:0a57
1000:0b72  59                   POP CX
1000:0b73  eb11                 JMP 0x1000:0b86
1000:0b75  50                   PUSH AX
1000:0b76  56                   PUSH SI
1000:0b77  0e                   PUSH CS
1000:0b78  e8bbfe               CALL 0x1000:0a36
1000:0b7b  83c404               ADD SP,0x4
1000:0b7e  eb03                 JMP 0x1000:0b83
1000:0b80  e8bf0a               CALL 0x1000:1642
1000:0b83  33c0                 XOR AX,AX
1000:0b85  99                   CWD
1000:0b86  1f                   POP DS
1000:0b87  5f                   POP DI
1000:0b88  5e                   POP SI
1000:0b89  83ed02               SUB BP,0x2
1000:0b8c  8be5                 MOV SP,BP
1000:0b8e  1f                   POP DS
1000:0b8f  5d                   POP BP
1000:0b90  4d                   DEC BP
1000:0b91  cb                   RETF

; ==== FUNCTION FUN_1000_0b92 entry=1000:0b92 sig=undefined __cdecl16far FUN_1000_0b92(void)
1000:0b92  32ed                 XOR CH,CH
1000:0b94  e306                 JCXZ 0x1000:0b9c
1000:0b96  d1fa                 SAR DX,0x1
1000:0b98  d1d8                 RCR AX,0x1
1000:0b9a  e2fa                 LOOP 0x1000:0b96
1000:0b9c  cb                   RETF
; undefined 1 bytes at 1000:0b9d

; ==== FUNCTION FUN_1000_0b9e entry=1000:0b9e sig=undefined __cdecl16far FUN_1000_0b9e(char * param_1)
1000:0b9e  8cd8                 MOV AX,DS
1000:0ba0  90                   NOP
1000:0ba1  45                   INC BP
1000:0ba2  55                   PUSH BP
1000:0ba3  8bec                 MOV BP,SP
1000:0ba5  1e                   PUSH DS
1000:0ba6  8ed8                 MOV AX,DS
1000:0ba8  83ec0a               SUB SP,0xa
1000:0bab  c45e06               LES BX,[BP + 0x6]
1000:0bae  268a07               MOV AL,byte ptr ES:[BX]
1000:0bb1  98                   CBW
1000:0bb2  8bd8                 MOV BX,AX
1000:0bb4  f687590101           TEST byte ptr [BX + 0x159],0x1
1000:0bb9  7405                 JZ 0x1000:0bc0
1000:0bbb  8d4720               LEA AX,[BX + 0x20]
1000:0bbe  eb07                 JMP 0x1000:0bc7
1000:0bc0  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0bc3  268a07               MOV AL,byte ptr ES:[BX]
1000:0bc6  98                   CBW
1000:0bc7  3d6500               CMP AX,0x65
1000:0bca  7413                 JZ 0x1000:0bdf
1000:0bcc  ff4606               INC word ptr [BP + 0x6]
1000:0bcf  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0bd2  268a07               MOV AL,byte ptr ES:[BX]
1000:0bd5  98                   CBW
1000:0bd6  8bd8                 MOV BX,AX
1000:0bd8  f687590104           TEST byte ptr [BX + 0x159],0x4
1000:0bdd  75ed                 JNZ 0x1000:0bcc
1000:0bdf  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0be2  268a07               MOV AL,byte ptr ES:[BX]
1000:0be5  8846fc               MOV byte ptr [BP + -0x4],AL
1000:0be8  26c6072e             MOV byte ptr ES:[BX],0x2e
1000:0bec  ff4606               INC word ptr [BP + 0x6]
1000:0bef  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0bf2  268a07               MOV AL,byte ptr ES:[BX]
1000:0bf5  8846fa               MOV byte ptr [BP + -0x6],AL
1000:0bf8  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:0bfb  268807               MOV byte ptr ES:[BX],AL
1000:0bfe  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:0c01  8846fc               MOV byte ptr [BP + -0x4],AL
1000:0c04  ff4606               INC word ptr [BP + 0x6]
1000:0c07  26803f00             CMP byte ptr ES:[BX],0x0
1000:0c0b  75e2                 JNZ 0x1000:0bef
1000:0c0d  8d66fe               LEA SP,[BP + -0x2]
1000:0c10  1f                   POP DS
1000:0c11  5d                   POP BP
1000:0c12  4d                   DEC BP
1000:0c13  cb                   RETF

; ==== FUNCTION FUN_1000_0c14 entry=1000:0c14 sig=undefined2 __cdecl16far FUN_1000_0c14(char * param_1)
1000:0c14  8cd8                 MOV AX,DS
1000:0c16  90                   NOP
1000:0c17  45                   INC BP
1000:0c18  55                   PUSH BP
1000:0c19  8bec                 MOV BP,SP
1000:0c1b  1e                   PUSH DS
1000:0c1c  8ed8                 MOV AX,DS
1000:0c1e  83ec08               SUB SP,0x8
1000:0c21  eb0a                 JMP 0x1000:0c2d
; undefined 1 bytes at 1000:0c23
1000:0c24  26803f2e             CMP byte ptr ES:[BX],0x2e
1000:0c28  740c                 JZ 0x1000:0c36
1000:0c2a  ff4606               INC word ptr [BP + 0x6]
1000:0c2d  c45e06               LES BX,[BP + 0x6]
1000:0c30  26803f00             CMP byte ptr ES:[BX],0x0
1000:0c34  75ee                 JNZ 0x1000:0c24
1000:0c36  ff4606               INC word ptr [BP + 0x6]
1000:0c39  26803f00             CMP byte ptr ES:[BX],0x0
1000:0c3d  7452                 JZ 0x1000:0c91
1000:0c3f  eb10                 JMP 0x1000:0c51
; undefined 1 bytes at 1000:0c41
1000:0c42  26803f65             CMP byte ptr ES:[BX],0x65
1000:0c46  7412                 JZ 0x1000:0c5a
1000:0c48  26803f45             CMP byte ptr ES:[BX],0x45
1000:0c4c  740c                 JZ 0x1000:0c5a
1000:0c4e  ff4606               INC word ptr [BP + 0x6]
1000:0c51  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0c54  26803f00             CMP byte ptr ES:[BX],0x0
1000:0c58  75e8                 JNZ 0x1000:0c42
1000:0c5a  ff4e06               DEC word ptr [BP + 0x6]
1000:0c5d  895efa               MOV word ptr [BP + -0x6],BX
1000:0c60  8c46fc               MOV word ptr [BP + -0x4],ES
1000:0c63  eb04                 JMP 0x1000:0c69
; undefined 1 bytes at 1000:0c65
1000:0c66  ff4e06               DEC word ptr [BP + 0x6]
1000:0c69  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0c6c  26803f30             CMP byte ptr ES:[BX],0x30
1000:0c70  74f4                 JZ 0x1000:0c66
1000:0c72  26803f2e             CMP byte ptr ES:[BX],0x2e
1000:0c76  7503                 JNZ 0x1000:0c7b
1000:0c78  ff4e06               DEC word ptr [BP + 0x6]
1000:0c7b  c45efa               LES BX,[BP + -0x6]
1000:0c7e  ff46fa               INC word ptr [BP + -0x6]
1000:0c81  268a07               MOV AL,byte ptr ES:[BX]
1000:0c84  ff4606               INC word ptr [BP + 0x6]
1000:0c87  c45e06               LES BX,[BP + 0x6]
1000:0c8a  268807               MOV byte ptr ES:[BX],AL
1000:0c8d  0ac0                 OR AL,AL
1000:0c8f  75ea                 JNZ 0x1000:0c7b
1000:0c91  8d66fe               LEA SP,[BP + -0x2]
1000:0c94  1f                   POP DS
1000:0c95  5d                   POP BP
1000:0c96  4d                   DEC BP
1000:0c97  cb                   RETF

; ==== FUNCTION FUN_1000_0c98 entry=1000:0c98 sig=bool __cdecl16far FUN_1000_0c98(double * param_1)
1000:0c98  8cd8                 MOV AX,DS
1000:0c9a  90                   NOP
1000:0c9b  45                   INC BP
1000:0c9c  55                   PUSH BP
1000:0c9d  8bec                 MOV BP,SP
1000:0c9f  1e                   PUSH DS
1000:0ca0  8ed8                 MOV AX,DS
1000:0ca2  83ec02               SUB SP,0x2
1000:0ca5  c45e06               LES BX,[BP + 0x6]
1000:0ca8  9b                   WAIT
1000:0ca9  26dd07               FLD double ptr ES:[BX]
1000:0cac  9b                   WAIT
1000:0cad  dc16ee02             FCOM double ptr [0x2ee]
1000:0cb1  9b                   WAIT
1000:0cb2  ddd8                 FSTP ST0
1000:0cb4  9bdd7efc             FSTSW word ptr [BP + -0x4]
1000:0cb8  90                   NOP
1000:0cb9  9b                   WAIT
1000:0cba  8a66fd               MOV AH,byte ptr [BP + -0x3]
1000:0cbd  9e                   SAHF
1000:0cbe  7206                 JC 0x1000:0cc6
1000:0cc0  b80100               MOV AX,0x1
1000:0cc3  eb03                 JMP 0x1000:0cc8
; undefined 1 bytes at 1000:0cc5
1000:0cc6  33c0                 XOR AX,AX
1000:0cc8  8d66fe               LEA SP,[BP + -0x2]
1000:0ccb  1f                   POP DS
1000:0ccc  5d                   POP BP
1000:0ccd  4d                   DEC BP
1000:0cce  cb                   RETF
; undefined 1 bytes at 1000:0ccf

; ==== FUNCTION FUN_1000_0cd0 entry=1000:0cd0 sig=undefined __cdecl16far FUN_1000_0cd0(int param_1, float * param_2, byte * param_3, undefined2 param_4)
1000:0cd0  8cd8                 MOV AX,DS
1000:0cd2  90                   NOP
1000:0cd3  45                   INC BP
1000:0cd4  55                   PUSH BP
1000:0cd5  8bec                 MOV BP,SP
1000:0cd7  1e                   PUSH DS
1000:0cd8  8ed8                 MOV AX,DS
1000:0cda  57                   PUSH DI
1000:0cdb  56                   PUSH SI
1000:0cdc  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0ce0  741e                 JZ 0x1000:0d00
1000:0ce2  ff760e               PUSH word ptr [BP + 0xe]
1000:0ce5  ff760c               PUSH word ptr [BP + 0xc]
1000:0ce8  9a36150010           CALLF 0x1000:1536
1000:0ced  83c404               ADD SP,0x4
1000:0cf0  1e                   PUSH DS
1000:0cf1  8bf0                 MOV SI,AX
1000:0cf3  8eda                 MOV DX,DS
1000:0cf5  c47e08               LES DI,[BP + 0x8]
1000:0cf8  a5                   MOVSW ES:DI,SI
1000:0cf9  a5                   MOVSW ES:DI,SI
1000:0cfa  a5                   MOVSW ES:DI,SI
1000:0cfb  a5                   MOVSW ES:DI,SI
1000:0cfc  1f                   POP DS
1000:0cfd  eb20                 JMP 0x1000:0d1f
; undefined 1 bytes at 1000:0cff
1000:0d00  ff760e               PUSH word ptr [BP + 0xe]
1000:0d03  ff760c               PUSH word ptr [BP + 0xc]
1000:0d06  9a36150010           CALLF 0x1000:1536
1000:0d0b  83c404               ADD SP,0x4
1000:0d0e  8ec2                 MOV DX,ES
1000:0d10  8bd8                 MOV BX,AX
1000:0d12  9b                   WAIT
1000:0d13  26dd07               FLD double ptr ES:[BX]
1000:0d16  c45e08               LES BX,[BP + 0x8]
1000:0d19  9b                   WAIT
1000:0d1a  26d91f               FSTP float ptr ES:[BX]
1000:0d1d  90                   NOP
1000:0d1e  9b                   WAIT
1000:0d1f  5e                   POP SI
1000:0d20  5f                   POP DI
1000:0d21  8d66fe               LEA SP,[BP + -0x2]
1000:0d24  1f                   POP DS
1000:0d25  5d                   POP BP
1000:0d26  4d                   DEC BP
1000:0d27  cb                   RETF

; ==== FUNCTION FUN_1000_0d28 entry=1000:0d28 sig=undefined1 * __cdecl16far FUN_1000_0d28(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
1000:0d28  8cd8                 MOV AX,DS
1000:0d2a  90                   NOP
1000:0d2b  45                   INC BP
1000:0d2c  55                   PUSH BP
1000:0d2d  8bec                 MOV BP,SP
1000:0d2f  1e                   PUSH DS
1000:0d30  8ed8                 MOV AX,DS
1000:0d32  83ec0a               SUB SP,0xa
1000:0d35  56                   PUSH SI
1000:0d36  803e3c0100           CMP byte ptr [0x13c],0x0
1000:0d3b  7441                 JZ 0x1000:0d7e
1000:0d3d  a1b26a               MOV AX,[0x6ab2]
1000:0d40  8b16b46a             MOV DX,word ptr [0x6ab4]
1000:0d44  8946fa               MOV word ptr [BP + -0x6],AX
1000:0d47  8956fc               MOV word ptr [BP + -0x4],DX
1000:0d4a  8ec2                 MOV DX,ES
1000:0d4c  8bd8                 MOV BX,AX
1000:0d4e  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0d52  7506                 JNZ 0x1000:0d5a
1000:0d54  b80100               MOV AX,0x1
1000:0d57  eb03                 JMP 0x1000:0d5c
; undefined 1 bytes at 1000:0d59
1000:0d5a  33c0                 XOR AX,AX
1000:0d5c  03460a               ADD AX,word ptr [BP + 0xa]
1000:0d5f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0d62  8946f6               MOV word ptr [BP + -0xa],AX
1000:0d65  8956f8               MOV word ptr [BP + -0x8],DX
1000:0d68  52                   PUSH DX
1000:0d69  50                   PUSH AX
1000:0d6a  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:0d6e  7e06                 JLE 0x1000:0d76
1000:0d70  b80100               MOV AX,0x1
1000:0d73  eb03                 JMP 0x1000:0d78
; undefined 1 bytes at 1000:0d75
1000:0d76  33c0                 XOR AX,AX
1000:0d78  50                   PUSH AX
1000:0d79  e85e04               CALL 0x1000:11da
1000:0d7c  eb5b                 JMP 0x1000:0dd9
1000:0d7e  c45e06               LES BX,[BP + 0x6]
1000:0d81  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:0d85  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:0d89  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0d8d  26ff37               PUSH word ptr ES:[BX]
1000:0d90  9a9c180010           CALLF 0x1000:189c
1000:0d95  83c408               ADD SP,0x8
1000:0d98  8946fa               MOV word ptr [BP + -0x6],AX
1000:0d9b  8956fc               MOV word ptr [BP + -0x4],DX
1000:0d9e  52                   PUSH DX
1000:0d9f  50                   PUSH AX
1000:0da0  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0da3  40                   INC AX
1000:0da4  50                   PUSH AX
1000:0da5  c45efa               LES BX,[BP + -0x6]
1000:0da8  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0dac  7506                 JNZ 0x1000:0db4
1000:0dae  b80100               MOV AX,0x1
1000:0db1  eb03                 JMP 0x1000:0db6
; undefined 1 bytes at 1000:0db3
1000:0db4  33c0                 XOR AX,AX
1000:0db6  8946f4               MOV word ptr [BP + -0xc],AX
1000:0db9  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:0dbd  7e05                 JLE 0x1000:0dc4
1000:0dbf  b80100               MOV AX,0x1
1000:0dc2  eb02                 JMP 0x1000:0dc6
1000:0dc4  33c0                 XOR AX,AX
1000:0dc6  0346f4               ADD AX,word ptr [BP + -0xc]
1000:0dc9  03460a               ADD AX,word ptr [BP + 0xa]
1000:0dcc  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0dcf  52                   PUSH DX
1000:0dd0  50                   PUSH AX
1000:0dd1  9a94150010           CALLF 0x1000:1594
1000:0dd6  83c40a               ADD SP,0xa
1000:0dd9  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0ddc  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0ddf  8946f6               MOV word ptr [BP + -0xa],AX
1000:0de2  8956f8               MOV word ptr [BP + -0x8],DX
1000:0de5  c45efa               LES BX,[BP + -0x6]
1000:0de8  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0dec  750c                 JNZ 0x1000:0dfa
1000:0dee  8bd8                 MOV BX,AX
1000:0df0  8ec2                 MOV DX,ES
1000:0df2  26c6072d             MOV byte ptr ES:[BX],0x2d
1000:0df6  40                   INC AX
1000:0df7  8946f6               MOV word ptr [BP + -0xa],AX
1000:0dfa  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:0dfe  7e12                 JLE 0x1000:0e12
1000:0e00  c45ef6               LES BX,[BP + -0xa]
1000:0e03  268a4701             MOV AL,byte ptr ES:[BX + 0x1]
1000:0e07  268807               MOV byte ptr ES:[BX],AL
1000:0e0a  43                   INC BX
1000:0e0b  895ef6               MOV word ptr [BP + -0xa],BX
1000:0e0e  26c6072e             MOV byte ptr ES:[BX],0x2e
1000:0e12  b84101               MOV AX,0x141
1000:0e15  1e                   PUSH DS
1000:0e16  50                   PUSH AX
1000:0e17  803e3c0101           CMP byte ptr [0x13c],0x1
1000:0e1c  1bc0                 SBB AX,AX
1000:0e1e  f7d8                 NEG AX
1000:0e20  0346f6               ADD AX,word ptr [BP + -0xa]
1000:0e23  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:0e26  03460e               ADD AX,word ptr [BP + 0xe]
1000:0e29  52                   PUSH DX
1000:0e2a  50                   PUSH AX
1000:0e2b  9a4e170010           CALLF 0x1000:174e
1000:0e30  83c408               ADD SP,0x8
1000:0e33  8946f6               MOV word ptr [BP + -0xa],AX
1000:0e36  8956f8               MOV word ptr [BP + -0x8],DX
1000:0e39  837e1000             CMP word ptr [BP + 0x10],0x0
1000:0e3d  7407                 JZ 0x1000:0e46
1000:0e3f  c45ef6               LES BX,[BP + -0xa]
1000:0e42  26c60745             MOV byte ptr ES:[BX],0x45
1000:0e46  ff46f6               INC word ptr [BP + -0xa]
1000:0e49  c45efa               LES BX,[BP + -0x6]
1000:0e4c  26c45f06             LES BX,ES:[BX + 0x6]
1000:0e50  26803f30             CMP byte ptr ES:[BX],0x30
1000:0e54  745c                 JZ 0x1000:0eb2
1000:0e56  c45efa               LES BX,[BP + -0x6]
1000:0e59  268b7702             MOV SI,word ptr ES:[BX + 0x2]
1000:0e5d  4e                   DEC SI
1000:0e5e  790d                 JNS 0x1000:0e6d
1000:0e60  8bc6                 MOV AX,SI
1000:0e62  f7d8                 NEG AX
1000:0e64  8bf0                 MOV SI,AX
1000:0e66  c45ef6               LES BX,[BP + -0xa]
1000:0e69  26c6072d             MOV byte ptr ES:[BX],0x2d
1000:0e6d  ff46f6               INC word ptr [BP + -0xa]
1000:0e70  83fe64               CMP SI,0x64
1000:0e73  7c15                 JL 0x1000:0e8a
1000:0e75  8bc6                 MOV AX,SI
1000:0e77  b96400               MOV CX,0x64
1000:0e7a  99                   CWD
1000:0e7b  f7f9                 IDIV CX
1000:0e7d  c45ef6               LES BX,[BP + -0xa]
1000:0e80  260007               ADD byte ptr ES:[BX],AL
1000:0e83  8bc6                 MOV AX,SI
1000:0e85  99                   CWD
1000:0e86  f7f9                 IDIV CX
1000:0e88  8bf2                 MOV SI,DX
1000:0e8a  ff46f6               INC word ptr [BP + -0xa]
1000:0e8d  83fe0a               CMP SI,0xa
1000:0e90  7c15                 JL 0x1000:0ea7
1000:0e92  8bc6                 MOV AX,SI
1000:0e94  b90a00               MOV CX,0xa
1000:0e97  99                   CWD
1000:0e98  f7f9                 IDIV CX
1000:0e9a  c45ef6               LES BX,[BP + -0xa]
1000:0e9d  260007               ADD byte ptr ES:[BX],AL
1000:0ea0  8bc6                 MOV AX,SI
1000:0ea2  99                   CWD
1000:0ea3  f7f9                 IDIV CX
1000:0ea5  8bf2                 MOV SI,DX
1000:0ea7  8bc6                 MOV AX,SI
1000:0ea9  ff46f6               INC word ptr [BP + -0xa]
1000:0eac  c45ef6               LES BX,[BP + -0xa]
1000:0eaf  260007               ADD byte ptr ES:[BX],AL
1000:0eb2  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0eb5  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0eb8  5e                   POP SI
1000:0eb9  8d66fe               LEA SP,[BP + -0x2]
1000:0ebc  1f                   POP DS
1000:0ebd  5d                   POP BP
1000:0ebe  4d                   DEC BP
1000:0ebf  cb                   RETF

; ==== FUNCTION FUN_1000_0ec0 entry=1000:0ec0 sig=undefined __cdecl16far FUN_1000_0ec0(undefined2 * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
1000:0ec0  8cd8                 MOV AX,DS
1000:0ec2  90                   NOP
1000:0ec3  45                   INC BP
1000:0ec4  55                   PUSH BP
1000:0ec5  8bec                 MOV BP,SP
1000:0ec7  1e                   PUSH DS
1000:0ec8  8ed8                 MOV AX,DS
1000:0eca  83ec04               SUB SP,0x4
1000:0ecd  c6063c0101           MOV byte ptr [0x13c],0x1
1000:0ed2  ff7610               PUSH word ptr [BP + 0x10]
1000:0ed5  ff760e               PUSH word ptr [BP + 0xe]
1000:0ed8  ff760c               PUSH word ptr [BP + 0xc]
1000:0edb  ff760a               PUSH word ptr [BP + 0xa]
1000:0ede  ff7608               PUSH word ptr [BP + 0x8]
1000:0ee1  ff7606               PUSH word ptr [BP + 0x6]
1000:0ee4  0e                   PUSH CS
1000:0ee5  e840fe               CALL 0x1000:0d28
1000:0ee8  c6063c0100           MOV byte ptr [0x13c],0x0
1000:0eed  8d66fe               LEA SP,[BP + -0x2]
1000:0ef0  1f                   POP DS
1000:0ef1  5d                   POP BP
1000:0ef2  4d                   DEC BP
1000:0ef3  cb                   RETF

; ==== FUNCTION FUN_1000_0ef4 entry=1000:0ef4 sig=char * __cdecl16far FUN_1000_0ef4(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
1000:0ef4  8cd8                 MOV AX,DS
1000:0ef6  90                   NOP
1000:0ef7  45                   INC BP
1000:0ef8  55                   PUSH BP
1000:0ef9  8bec                 MOV BP,SP
1000:0efb  1e                   PUSH DS
1000:0efc  8ed8                 MOV AX,DS
1000:0efe  83ec0e               SUB SP,0xe
1000:0f01  56                   PUSH SI
1000:0f02  803e3c0100           CMP byte ptr [0x13c],0x0
1000:0f07  7447                 JZ 0x1000:0f50
1000:0f09  a1b26a               MOV AX,[0x6ab2]
1000:0f0c  8b16b46a             MOV DX,word ptr [0x6ab4]
1000:0f10  8946fa               MOV word ptr [BP + -0x6],AX
1000:0f13  8956fc               MOV word ptr [BP + -0x4],DX
1000:0f16  8ec2                 MOV DX,ES
1000:0f18  8bd8                 MOV BX,AX
1000:0f1a  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0f1e  7506                 JNZ 0x1000:0f26
1000:0f20  b80100               MOV AX,0x1
1000:0f23  eb03                 JMP 0x1000:0f28
; undefined 1 bytes at 1000:0f25
1000:0f26  33c0                 XOR AX,AX
1000:0f28  03460a               ADD AX,word ptr [BP + 0xa]
1000:0f2b  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0f2e  8946f6               MOV word ptr [BP + -0xa],AX
1000:0f31  8956f8               MOV word ptr [BP + -0x8],DX
1000:0f34  8b0e3e01             MOV CX,word ptr [0x13e]
1000:0f38  394e0e               CMP word ptr [BP + 0xe],CX
1000:0f3b  755d                 JNZ 0x1000:0f9a
1000:0f3d  8ec2                 MOV DX,ES
1000:0f3f  8bd8                 MOV BX,AX
1000:0f41  8bf1                 MOV SI,CX
1000:0f43  26c60030             MOV byte ptr ES:[BX + SI],0x30
1000:0f47  03d9                 ADD BX,CX
1000:0f49  43                   INC BX
1000:0f4a  26c60700             MOV byte ptr ES:[BX],0x0
1000:0f4e  eb4a                 JMP 0x1000:0f9a
1000:0f50  c45e06               LES BX,[BP + 0x6]
1000:0f53  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:0f57  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:0f5b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0f5f  26ff37               PUSH word ptr ES:[BX]
1000:0f62  9a9c180010           CALLF 0x1000:189c
1000:0f67  83c408               ADD SP,0x8
1000:0f6a  8946fa               MOV word ptr [BP + -0x6],AX
1000:0f6d  8956fc               MOV word ptr [BP + -0x4],DX
1000:0f70  52                   PUSH DX
1000:0f71  c45efa               LES BX,[BP + -0x6]
1000:0f74  50                   PUSH AX
1000:0f75  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:0f79  03460e               ADD AX,word ptr [BP + 0xe]
1000:0f7c  50                   PUSH AX
1000:0f7d  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0f81  7505                 JNZ 0x1000:0f88
1000:0f83  b80100               MOV AX,0x1
1000:0f86  eb02                 JMP 0x1000:0f8a
1000:0f88  33c0                 XOR AX,AX
1000:0f8a  03460a               ADD AX,word ptr [BP + 0xa]
1000:0f8d  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0f90  52                   PUSH DX
1000:0f91  50                   PUSH AX
1000:0f92  9a94150010           CALLF 0x1000:1594
1000:0f97  83c40a               ADD SP,0xa
1000:0f9a  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0f9d  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0fa0  8946f6               MOV word ptr [BP + -0xa],AX
1000:0fa3  8956f8               MOV word ptr [BP + -0x8],DX
1000:0fa6  c45efa               LES BX,[BP + -0x6]
1000:0fa9  26833f2d             CMP word ptr ES:[BX],0x2d
1000:0fad  750c                 JNZ 0x1000:0fbb
1000:0faf  8bd8                 MOV BX,AX
1000:0fb1  8ec2                 MOV DX,ES
1000:0fb3  26c6072d             MOV byte ptr ES:[BX],0x2d
1000:0fb7  40                   INC AX
1000:0fb8  8946f6               MOV word ptr [BP + -0xa],AX
1000:0fbb  c45efa               LES BX,[BP + -0x6]
1000:0fbe  26837f0200           CMP word ptr ES:[BX + 0x2],0x0
1000:0fc3  7f19                 JG 0x1000:0fde
1000:0fc5  ff76f8               PUSH word ptr [BP + -0x8]
1000:0fc8  ff76f6               PUSH word ptr [BP + -0xa]
1000:0fcb  b80100               MOV AX,0x1
1000:0fce  50                   PUSH AX
1000:0fcf  e80802               CALL 0x1000:11da
1000:0fd2  c45ef6               LES BX,[BP + -0xa]
1000:0fd5  ff46f6               INC word ptr [BP + -0xa]
1000:0fd8  26c60730             MOV byte ptr ES:[BX],0x30
1000:0fdc  eb07                 JMP 0x1000:0fe5
1000:0fde  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:0fe2  0146f6               ADD word ptr [BP + -0xa],AX
1000:0fe5  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:0fe9  7e61                 JLE 0x1000:104c
1000:0feb  ff76f8               PUSH word ptr [BP + -0x8]
1000:0fee  ff76f6               PUSH word ptr [BP + -0xa]
1000:0ff1  b80100               MOV AX,0x1
1000:0ff4  50                   PUSH AX
1000:0ff5  e8e201               CALL 0x1000:11da
1000:0ff8  c45ef6               LES BX,[BP + -0xa]
1000:0ffb  ff46f6               INC word ptr [BP + -0xa]
1000:0ffe  26c6072e             MOV byte ptr ES:[BX],0x2e
1000:1002  c45efa               LES BX,[BP + -0x6]
1000:1005  26837f0200           CMP word ptr ES:[BX + 0x2],0x0
1000:100a  7d40                 JGE 0x1000:104c
1000:100c  803e3c0100           CMP byte ptr [0x13c],0x0
1000:1011  7409                 JZ 0x1000:101c
1000:1013  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1017  f7d8                 NEG AX
1000:1019  eb0f                 JMP 0x1000:102a
; undefined 1 bytes at 1000:101b
1000:101c  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1020  f7d8                 NEG AX
1000:1022  3b460e               CMP AX,word ptr [BP + 0xe]
1000:1025  7e03                 JLE 0x1000:102a
1000:1027  8b460e               MOV AX,word ptr [BP + 0xe]
1000:102a  89460e               MOV word ptr [BP + 0xe],AX
1000:102d  ff76f8               PUSH word ptr [BP + -0x8]
1000:1030  ff76f6               PUSH word ptr [BP + -0xa]
1000:1033  50                   PUSH AX
1000:1034  e8a301               CALL 0x1000:11da
1000:1037  ff760e               PUSH word ptr [BP + 0xe]
1000:103a  b83000               MOV AX,0x30
1000:103d  50                   PUSH AX
1000:103e  ff76f8               PUSH word ptr [BP + -0x8]
1000:1041  ff76f6               PUSH word ptr [BP + -0xa]
1000:1044  9a8a170010           CALLF 0x1000:178a
1000:1049  83c408               ADD SP,0x8
1000:104c  8b460a               MOV AX,word ptr [BP + 0xa]
1000:104f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1052  5e                   POP SI
1000:1053  8d66fe               LEA SP,[BP + -0x2]
1000:1056  1f                   POP DS
1000:1057  5d                   POP BP
1000:1058  4d                   DEC BP
1000:1059  cb                   RETF

; ==== FUNCTION FUN_1000_105a entry=1000:105a sig=undefined __cdecl16far FUN_1000_105a(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, uint param_5)
1000:105a  8cd8                 MOV AX,DS
1000:105c  90                   NOP
1000:105d  45                   INC BP
1000:105e  55                   PUSH BP
1000:105f  8bec                 MOV BP,SP
1000:1061  1e                   PUSH DS
1000:1062  8ed8                 MOV AX,DS
1000:1064  83ec04               SUB SP,0x4
1000:1067  c6063c0101           MOV byte ptr [0x13c],0x1
1000:106c  ff760e               PUSH word ptr [BP + 0xe]
1000:106f  ff760c               PUSH word ptr [BP + 0xc]
1000:1072  ff760a               PUSH word ptr [BP + 0xa]
1000:1075  ff7608               PUSH word ptr [BP + 0x8]
1000:1078  ff7606               PUSH word ptr [BP + 0x6]
1000:107b  0e                   PUSH CS
1000:107c  e875fe               CALL 0x1000:0ef4
1000:107f  c6063c0100           MOV byte ptr [0x13c],0x0
1000:1084  8d66fe               LEA SP,[BP + -0x2]
1000:1087  1f                   POP DS
1000:1088  5d                   POP BP
1000:1089  4d                   DEC BP
1000:108a  cb                   RETF
; undefined 1 bytes at 1000:108b

; ==== FUNCTION FUN_1000_108c entry=1000:108c sig=undefined __cdecl16far FUN_1000_108c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
1000:108c  8cd8                 MOV AX,DS
1000:108e  90                   NOP
1000:108f  45                   INC BP
1000:1090  55                   PUSH BP
1000:1091  8bec                 MOV BP,SP
1000:1093  1e                   PUSH DS
1000:1094  8ed8                 MOV AX,DS
1000:1096  83ec0a               SUB SP,0xa
1000:1099  c45e06               LES BX,[BP + 0x6]
1000:109c  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:10a0  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:10a4  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:10a8  26ff37               PUSH word ptr ES:[BX]
1000:10ab  9a9c180010           CALLF 0x1000:189c
1000:10b0  83c408               ADD SP,0x8
1000:10b3  a3b26a               MOV [0x6ab2],AX
1000:10b6  8916b46a             MOV word ptr [0x6ab4],DX
1000:10ba  c41eb26a             LES BX,[0x6ab2]
1000:10be  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:10c2  48                   DEC AX
1000:10c3  a33e01               MOV [0x13e],AX
1000:10c6  26833f2d             CMP word ptr ES:[BX],0x2d
1000:10ca  7506                 JNZ 0x1000:10d2
1000:10cc  b80100               MOV AX,0x1
1000:10cf  eb03                 JMP 0x1000:10d4
; undefined 1 bytes at 1000:10d1
1000:10d2  33c0                 XOR AX,AX
1000:10d4  03460a               ADD AX,word ptr [BP + 0xa]
1000:10d7  8b560c               MOV DX,word ptr [BP + 0xc]
1000:10da  8946fa               MOV word ptr [BP + -0x6],AX
1000:10dd  8956fc               MOV word ptr [BP + -0x4],DX
1000:10e0  06                   PUSH ES
1000:10e1  53                   PUSH BX
1000:10e2  ff760e               PUSH word ptr [BP + 0xe]
1000:10e5  52                   PUSH DX
1000:10e6  50                   PUSH AX
1000:10e7  9a94150010           CALLF 0x1000:1594
1000:10ec  83c40a               ADD SP,0xa
1000:10ef  c41eb26a             LES BX,[0x6ab2]
1000:10f3  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:10f7  48                   DEC AX
1000:10f8  8946f8               MOV word ptr [BP + -0x8],AX
1000:10fb  3b063e01             CMP AX,word ptr [0x13e]
1000:10ff  7e05                 JLE 0x1000:1106
1000:1101  b001                 MOV AL,0x1
1000:1103  eb03                 JMP 0x1000:1108
; undefined 1 bytes at 1000:1105
1000:1106  32c0                 XOR AL,AL
1000:1108  a24001               MOV [0x140],AL
1000:110b  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:110e  a33e01               MOV [0x13e],AX
1000:1111  3dfcff               CMP AX,0xfffc
1000:1114  7c05                 JL 0x1000:111b
1000:1116  3b460e               CMP AX,word ptr [BP + 0xe]
1000:1119  7c1b                 JL 0x1000:1136
1000:111b  ff7610               PUSH word ptr [BP + 0x10]
1000:111e  ff760e               PUSH word ptr [BP + 0xe]
1000:1121  ff760c               PUSH word ptr [BP + 0xc]
1000:1124  ff760a               PUSH word ptr [BP + 0xa]
1000:1127  ff7608               PUSH word ptr [BP + 0x8]
1000:112a  ff7606               PUSH word ptr [BP + 0x6]
1000:112d  0e                   PUSH CS
1000:112e  e88ffd               CALL 0x1000:0ec0
1000:1131  83c40c               ADD SP,0xc
1000:1134  eb2e                 JMP 0x1000:1164
1000:1136  803e400100           CMP byte ptr [0x140],0x0
1000:113b  7414                 JZ 0x1000:1151
1000:113d  c45efa               LES BX,[BP + -0x6]
1000:1140  ff46fa               INC word ptr [BP + -0x6]
1000:1143  26803f00             CMP byte ptr ES:[BX],0x0
1000:1147  75f4                 JNZ 0x1000:113d
1000:1149  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:114c  26c647fe00           MOV byte ptr ES:[BX + -0x2],0x0
1000:1151  ff760e               PUSH word ptr [BP + 0xe]
1000:1154  ff760c               PUSH word ptr [BP + 0xc]
1000:1157  ff760a               PUSH word ptr [BP + 0xa]
1000:115a  ff7608               PUSH word ptr [BP + 0x8]
1000:115d  ff7606               PUSH word ptr [BP + 0x6]
1000:1160  0e                   PUSH CS
1000:1161  e8f6fe               CALL 0x1000:105a
1000:1164  8d66fe               LEA SP,[BP + -0x2]
1000:1167  1f                   POP DS
1000:1168  5d                   POP BP
1000:1169  4d                   DEC BP
1000:116a  cb                   RETF
; undefined 1 bytes at 1000:116b

; ==== FUNCTION FUN_1000_116c entry=1000:116c sig=undefined __cdecl16far FUN_1000_116c(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
1000:116c  8cd8                 MOV AX,DS
1000:116e  90                   NOP
1000:116f  45                   INC BP
1000:1170  55                   PUSH BP
1000:1171  8bec                 MOV BP,SP
1000:1173  1e                   PUSH DS
1000:1174  8ed8                 MOV AX,DS
1000:1176  837e0e65             CMP word ptr [BP + 0xe],0x65
1000:117a  7406                 JZ 0x1000:1182
1000:117c  837e0e45             CMP word ptr [BP + 0xe],0x45
1000:1180  751c                 JNZ 0x1000:119e
1000:1182  ff7612               PUSH word ptr [BP + 0x12]
1000:1185  ff7610               PUSH word ptr [BP + 0x10]
1000:1188  ff760c               PUSH word ptr [BP + 0xc]
1000:118b  ff760a               PUSH word ptr [BP + 0xa]
1000:118e  ff7608               PUSH word ptr [BP + 0x8]
1000:1191  ff7606               PUSH word ptr [BP + 0x6]
1000:1194  0e                   PUSH CS
1000:1195  e890fb               CALL 0x1000:0d28
1000:1198  83c40c               ADD SP,0xc
1000:119b  eb35                 JMP 0x1000:11d2
; undefined 1 bytes at 1000:119d
1000:119e  837e0e66             CMP word ptr [BP + 0xe],0x66
1000:11a2  7518                 JNZ 0x1000:11bc
1000:11a4  ff7610               PUSH word ptr [BP + 0x10]
1000:11a7  ff760c               PUSH word ptr [BP + 0xc]
1000:11aa  ff760a               PUSH word ptr [BP + 0xa]
1000:11ad  ff7608               PUSH word ptr [BP + 0x8]
1000:11b0  ff7606               PUSH word ptr [BP + 0x6]
1000:11b3  0e                   PUSH CS
1000:11b4  e83dfd               CALL 0x1000:0ef4
1000:11b7  83c40a               ADD SP,0xa
1000:11ba  eb16                 JMP 0x1000:11d2
1000:11bc  ff7612               PUSH word ptr [BP + 0x12]
1000:11bf  ff7610               PUSH word ptr [BP + 0x10]
1000:11c2  ff760c               PUSH word ptr [BP + 0xc]
1000:11c5  ff760a               PUSH word ptr [BP + 0xa]
1000:11c8  ff7608               PUSH word ptr [BP + 0x8]
1000:11cb  ff7606               PUSH word ptr [BP + 0x6]
1000:11ce  0e                   PUSH CS
1000:11cf  e8bafe               CALL 0x1000:108c
1000:11d2  8d66fe               LEA SP,[BP + -0x2]
1000:11d5  1f                   POP DS
1000:11d6  5d                   POP BP
1000:11d7  4d                   DEC BP
1000:11d8  cb                   RETF
; undefined 1 bytes at 1000:11d9

; ==== FUNCTION FUN_1000_11da entry=1000:11da sig=undefined __stdcall16near FUN_1000_11da(int param_1, char * param_2, undefined2 param_3)
1000:11da  55                   PUSH BP
1000:11db  8bec                 MOV BP,SP
1000:11dd  837e0400             CMP word ptr [BP + 0x4],0x0
1000:11e1  7424                 JZ 0x1000:1207
1000:11e3  ff7608               PUSH word ptr [BP + 0x8]
1000:11e6  ff7606               PUSH word ptr [BP + 0x6]
1000:11e9  9a34170010           CALLF 0x1000:1734
1000:11ee  83c404               ADD SP,0x4
1000:11f1  40                   INC AX
1000:11f2  50                   PUSH AX
1000:11f3  ff7608               PUSH word ptr [BP + 0x8]
1000:11f6  8b4606               MOV AX,word ptr [BP + 0x6]
1000:11f9  50                   PUSH AX
1000:11fa  8b5608               MOV DX,word ptr [BP + 0x8]
1000:11fd  034604               ADD AX,word ptr [BP + 0x4]
1000:1200  52                   PUSH DX
1000:1201  50                   PUSH AX
1000:1202  9ad2170010           CALLF 0x1000:17d2
1000:1207  8be5                 MOV SP,BP
1000:1209  5d                   POP BP
1000:120a  c20600               RET 0x6
; undefined 1 bytes at 1000:120d

; ==== FUNCTION FUN_1000_120e entry=1000:120e sig=undefined2 __cdecl16far FUN_1000_120e(void)
1000:120e  45                   INC BP
1000:120f  55                   PUSH BP
1000:1210  8bec                 MOV BP,SP
1000:1212  1e                   PUSH DS
1000:1213  06                   PUSH ES
1000:1214  50                   PUSH AX
1000:1215  53                   PUSH BX
1000:1216  51                   PUSH CX
1000:1217  52                   PUSH DX
1000:1218  32e4                 XOR AH,AH
1000:121a  83c0e4               ADD AX,-0x1c
1000:121d  50                   PUSH AX
1000:121e  9aa8140010           CALLF 0x1000:14a8
1000:1223  8ed8                 MOV AX,DS
1000:1225  58                   POP AX
1000:1226  e86100               CALL 0x1000:128a
1000:1229  5a                   POP DX
1000:122a  59                   POP CX
1000:122b  5b                   POP BX
1000:122c  58                   POP AX
1000:122d  07                   POP ES
1000:122e  1f                   POP DS
1000:122f  5d                   POP BP
1000:1230  4d                   DEC BP
1000:1231  cb                   RETF

; ==== FUNCTION FUN_1000_1232 entry=1000:1232 sig=int * __stdcall16far FUN_1000_1232(int param_1)
1000:1232  8cd8                 MOV AX,DS
1000:1234  90                   NOP
1000:1235  45                   INC BP
1000:1236  55                   PUSH BP
1000:1237  8bec                 MOV BP,SP
1000:1239  1e                   PUSH DS
1000:123a  8ed8                 MOV AX,DS
1000:123c  56                   PUSH SI
1000:123d  57                   PUSH DI
1000:123e  1e                   PUSH DS
1000:123f  07                   POP ES
1000:1240  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1243  befe02               MOV SI,0x2fe
1000:1246  ad                   LODSW SI
1000:1247  3bc2                 CMP AX,DX
1000:1249  7410                 JZ 0x1000:125b
1000:124b  40                   INC AX
1000:124c  96                   XCHG AX,SI
1000:124d  740c                 JZ 0x1000:125b
1000:124f  97                   XCHG AX,DI
1000:1250  33c0                 XOR AX,AX
1000:1252  b9ffff               MOV CX,0xffff
1000:1255  f2ae                 SCASB.REPNE ES:DI
1000:1257  8bf7                 MOV SI,DI
1000:1259  ebeb                 JMP 0x1000:1246
1000:125b  96                   XCHG AX,SI
1000:125c  5f                   POP DI
1000:125d  5e                   POP SI
1000:125e  83ed02               SUB BP,0x2
1000:1261  8be5                 MOV SP,BP
1000:1263  1f                   POP DS
1000:1264  5d                   POP BP
1000:1265  4d                   DEC BP
1000:1266  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_1269 entry=1000:1269 sig=undefined2 __stdcall16far FUN_1000_1269(void)
1000:1269  8cd8                 MOV AX,DS
1000:126b  90                   NOP
1000:126c  45                   INC BP
1000:126d  55                   PUSH BP
1000:126e  8bec                 MOV BP,SP
1000:1270  1e                   PUSH DS
1000:1271  8ed8                 MOV AX,DS
1000:1273  57                   PUSH DI
1000:1274  5f                   POP DI
1000:1275  83ed02               SUB BP,0x2
1000:1278  8be5                 MOV SP,BP
1000:127a  1f                   POP DS
1000:127b  5d                   POP BP
1000:127c  4d                   DEC BP
1000:127d  ca0200               RETF 0x2
; undefined 10 bytes at 1000:1280

; ==== FUNCTION FUN_1000_128a entry=1000:128a sig=undefined __stdcall16near FUN_1000_128a(void)
1000:128a  50                   PUSH AX
1000:128b  50                   PUSH AX
1000:128c  0e                   PUSH CS
1000:128d  e88cf6               CALL 0x1000:091c
1000:1290  0e                   PUSH CS
1000:1291  e8d5ff               CALL 0x1000:1269
1000:1294  0e                   PUSH CS
1000:1295  e89aff               CALL 0x1000:1232
1000:1298  33db                 XOR BX,BX
1000:129a  0bc0                 OR AX,AX
1000:129c  741d                 JZ 0x1000:12bb
1000:129e  8bf8                 MOV DI,AX
1000:12a0  b80900               MOV AX,0x9
1000:12a3  803d4d               CMP byte ptr [DI],0x4d
1000:12a6  7503                 JNZ 0x1000:12ab
1000:12a8  b80f00               MOV AX,0xf
1000:12ab  03f8                 ADD DI,AX
1000:12ad  57                   PUSH DI
1000:12ae  1e                   PUSH DS
1000:12af  07                   POP ES
1000:12b0  b00d                 MOV AL,0xd
1000:12b2  b92200               MOV CX,0x22
1000:12b5  f2ae                 SCASB.REPNE ES:DI
1000:12b7  885dff               MOV byte ptr [DI + -0x1],BL
1000:12ba  58                   POP AX
1000:12bb  53                   PUSH BX
1000:12bc  1e                   PUSH DS
1000:12bd  50                   PUSH AX
1000:12be  9a44001010           CALLF 0x1010:0044
1000:12c3  b8ff00               MOV AX,0xff
1000:12c6  50                   PUSH AX
1000:12c7  9a00001010           CALLF 0x1010:0000

; ==== FUNCTION FUN_1000_12cc entry=1000:12cc sig=undefined __cdecl16near FUN_1000_12cc(void)
1000:12cc  8bd1                 MOV DX,CX
1000:12ce  81c21910             ADD DX,0x1019
1000:12d2  81e200f0             AND DX,0xf000
1000:12d6  51                   PUSH CX
1000:12d7  06                   PUSH ES
1000:12d8  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:12dd  33c9                 XOR CX,CX
1000:12df  0bd2                 OR DX,DX
1000:12e1  7507                 JNZ 0x1000:12ea
1000:12e3  f7c31000             TEST BX,0x10
1000:12e7  7560                 JNZ 0x1000:1349
1000:12e9  41                   INC CX
1000:12ea  53                   PUSH BX
1000:12eb  b80220               MOV AX,0x2002
1000:12ee  f7c30100             TEST BX,0x1
1000:12f2  7503                 JNZ 0x1000:12f7
1000:12f4  b82020               MOV AX,0x2020
1000:12f7  50                   PUSH AX
1000:12f8  51                   PUSH CX
1000:12f9  52                   PUSH DX
1000:12fa  9a0c001010           CALLF 0x1010:000c
1000:12ff  5b                   POP BX
1000:1300  0bc0                 OR AX,AX
1000:1302  7445                 JZ 0x1000:1349
1000:1304  50                   PUSH AX
1000:1305  f7c30100             TEST BX,0x1
1000:1309  7410                 JZ 0x1000:131b
1000:130b  50                   PUSH AX
1000:130c  9a18001010           CALLF 0x1010:0018
1000:1311  0bc0                 OR AX,AX
1000:1313  752e                 JNZ 0x1000:1343
1000:1315  0bc2                 OR AX,DX
1000:1317  742a                 JZ 0x1000:1343
1000:1319  8bc2                 MOV AX,DX
1000:131b  8ed8                 MOV AX,DS
1000:131d  50                   PUSH AX
1000:131e  9a20001010           CALLF 0x1010:0020
1000:1323  0bd0                 OR DX,AX
1000:1325  741c                 JZ 0x1000:1343
1000:1327  8bd0                 MOV DX,AX
1000:1329  58                   POP AX
1000:132a  07                   POP ES
1000:132b  59                   POP CX
1000:132c  33db                 XOR BX,BX
1000:132e  894706               MOV word ptr [BX + 0x6],AX
1000:1331  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:1335  894702               MOV word ptr [BX + 0x2],AX
1000:1338  8bc2                 MOV AX,DX
1000:133a  e8f305               CALL 0x1000:1930
1000:133d  e82406               CALL 0x1000:1964
1000:1340  f8                   CLC
1000:1341  eb09                 JMP 0x1000:134c
1000:1343  b81200               MOV AX,0x12
1000:1346  e941ff               JMP 0x1000:128a
1000:1349  07                   POP ES
1000:134a  59                   POP CX
1000:134b  f9                   STC
1000:134c  c3                   RET
; undefined 1 bytes at 1000:134d

; ==== FUNCTION FUN_1000_134e entry=1000:134e sig=undefined __cdecl16near FUN_1000_134e(void)
1000:134e  55                   PUSH BP
1000:134f  8bec                 MOV BP,SP
1000:1351  bb4801               MOV BX,0x148
1000:1354  1e                   PUSH DS
1000:1355  07                   POP ES
1000:1356  e89905               CALL 0x1000:18f2
1000:1359  5d                   POP BP
1000:135a  c3                   RET
; undefined 1 bytes at 1000:135b

; ==== FUNCTION FUN_1000_135c entry=1000:135c sig=undefined __cdecl16near FUN_1000_135c(void)
1000:135c  51                   PUSH CX
1000:135d  57                   PUSH DI
1000:135e  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:1362  7468                 JZ 0x1000:13cc
1000:1364  e8ec00               CALL 0x1000:1453
1000:1367  8bfe                 MOV DI,SI
1000:1369  8b04                 MOV AX,word ptr [SI]
1000:136b  a801                 TEST AL,0x1
1000:136d  7403                 JZ 0x1000:1372
1000:136f  2bc8                 SUB CX,AX
1000:1371  49                   DEC CX
1000:1372  41                   INC CX
1000:1373  41                   INC CX
1000:1374  8b7704               MOV SI,word ptr [BX + 0x4]
1000:1377  0bf6                 OR SI,SI
1000:1379  7451                 JZ 0x1000:13cc
1000:137b  03ce                 ADD CX,SI
1000:137d  7309                 JNC 0x1000:1388
1000:137f  33c0                 XOR AX,AX
1000:1381  baf0ff               MOV DX,0xfff0
1000:1384  e335                 JCXZ 0x1000:13bb
1000:1386  eb44                 JMP 0x1000:13cc
1000:1388  9aa8140010           CALLF 0x1000:14a8
1000:138d  8ec0                 MOV AX,ES
1000:138f  26a15601             MOV AX,ES:[0x156]
1000:1393  3d0010               CMP AX,0x1000
1000:1396  7416                 JZ 0x1000:13ae
1000:1398  ba0080               MOV DX,0x8000
1000:139b  3bd0                 CMP DX,AX
1000:139d  7206                 JC 0x1000:13a5
1000:139f  d1ea                 SHR DX,0x1
1000:13a1  75f8                 JNZ 0x1000:139b
1000:13a3  eb22                 JMP 0x1000:13c7
1000:13a5  83fa08               CMP DX,0x8
1000:13a8  721d                 JC 0x1000:13c7
1000:13aa  d1e2                 SHL DX,0x1
1000:13ac  8bc2                 MOV AX,DX
1000:13ae  48                   DEC AX
1000:13af  8bd0                 MOV DX,AX
1000:13b1  03c1                 ADD AX,CX
1000:13b3  7302                 JNC 0x1000:13b7
1000:13b5  33c0                 XOR AX,AX
1000:13b7  f7d2                 NOT DX
1000:13b9  23c2                 AND AX,DX
1000:13bb  52                   PUSH DX
1000:13bc  e82e00               CALL 0x1000:13ed
1000:13bf  5a                   POP DX
1000:13c0  730d                 JNC 0x1000:13cf
1000:13c2  83faf0               CMP DX,-0x10
1000:13c5  7405                 JZ 0x1000:13cc
1000:13c7  b81000               MOV AX,0x10
1000:13ca  ebe2                 JMP 0x1000:13ae
1000:13cc  f9                   STC
1000:13cd  eb1b                 JMP 0x1000:13ea
1000:13cf  8bd0                 MOV DX,AX
1000:13d1  2b5704               SUB DX,word ptr [BX + 0x4]
1000:13d4  894704               MOV word ptr [BX + 0x4],AX
1000:13d7  897f0a               MOV word ptr [BX + 0xa],DI
1000:13da  8b770c               MOV SI,word ptr [BX + 0xc]
1000:13dd  4a                   DEC DX
1000:13de  8914                 MOV word ptr [SI],DX
1000:13e0  42                   INC DX
1000:13e1  03f2                 ADD SI,DX
1000:13e3  c704feff             MOV word ptr [SI],0xfffe
1000:13e7  89770c               MOV word ptr [BX + 0xc],SI
1000:13ea  5f                   POP DI
1000:13eb  59                   POP CX
1000:13ec  c3                   RET

; ==== FUNCTION FUN_1000_13ed entry=1000:13ed sig=undefined __cdecl16near FUN_1000_13ed(void)
1000:13ed  8bd0                 MOV DX,AX
1000:13ef  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:13f3  7402                 JZ 0x1000:13f7
1000:13f5  eb51                 JMP 0x1000:1448
1000:13f7  52                   PUSH DX
1000:13f8  51                   PUSH CX
1000:13f9  53                   PUSH BX
1000:13fa  8b7706               MOV SI,word ptr [BX + 0x6]
1000:13fd  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:1402  33c9                 XOR CX,CX
1000:1404  0bd2                 OR DX,DX
1000:1406  7507                 JNZ 0x1000:140f
1000:1408  f7c31000             TEST BX,0x10
1000:140c  7540                 JNZ 0x1000:144e
1000:140e  41                   INC CX
1000:140f  b80220               MOV AX,0x2002
1000:1412  f7c30100             TEST BX,0x1
1000:1416  7503                 JNZ 0x1000:141b
1000:1418  b82020               MOV AX,0x2020
1000:141b  56                   PUSH SI
1000:141c  51                   PUSH CX
1000:141d  52                   PUSH DX
1000:141e  50                   PUSH AX
1000:141f  9a10001010           CALLF 0x1010:0010
1000:1424  0bc0                 OR AX,AX
1000:1426  7426                 JZ 0x1000:144e
1000:1428  3bc6                 CMP AX,SI
1000:142a  751c                 JNZ 0x1000:1448
1000:142c  56                   PUSH SI
1000:142d  9a20001010           CALLF 0x1010:0020
1000:1432  0bd0                 OR DX,AX
1000:1434  7412                 JZ 0x1000:1448
1000:1436  5b                   POP BX
1000:1437  59                   POP CX
1000:1438  5a                   POP DX
1000:1439  8bc2                 MOV AX,DX
1000:143b  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:143f  7404                 JZ 0x1000:1445
1000:1441  4a                   DEC DX
1000:1442  8957fe               MOV word ptr [BX + -0x2],DX
1000:1445  f8                   CLC
1000:1446  eb0a                 JMP 0x1000:1452
1000:1448  b81200               MOV AX,0x12
1000:144b  e93cfe               JMP 0x1000:128a
1000:144e  5b                   POP BX
1000:144f  59                   POP CX
1000:1450  5a                   POP DX
1000:1451  f9                   STC
1000:1452  c3                   RET

; ==== FUNCTION FUN_1000_1453 entry=1000:1453 sig=undefined __cdecl16near FUN_1000_1453(void)
1000:1453  57                   PUSH DI
1000:1454  8b770a               MOV SI,word ptr [BX + 0xa]
1000:1457  3b770c               CMP SI,word ptr [BX + 0xc]
1000:145a  7503                 JNZ 0x1000:145f
1000:145c  8b7708               MOV SI,word ptr [BX + 0x8]
1000:145f  ad                   LODSW SI
1000:1460  83f8fe               CMP AX,-0x2
1000:1463  7408                 JZ 0x1000:146d
1000:1465  8bfe                 MOV DI,SI
1000:1467  24fe                 AND AL,0xfe
1000:1469  03f0                 ADD SI,AX
1000:146b  ebf2                 JMP 0x1000:145f
1000:146d  4f                   DEC DI
1000:146e  4f                   DEC DI
1000:146f  8bf7                 MOV SI,DI
1000:1471  5f                   POP DI
1000:1472  c3                   RET
; undefined 1 bytes at 1000:1473

; ==== FUNCTION FUN_1000_1474 entry=1000:1474 sig=undefined __stdcall16near FUN_1000_1474(void)
1000:1474  b80200               MOV AX,0x2
1000:1477  e910fe               JMP 0x1000:128a

; ==== FUNCTION FUN_1000_147a entry=1000:147a sig=undefined __cdecl16near FUN_1000_147a(void)
1000:147a  55                   PUSH BP
1000:147b  8bec                 MOV BP,SP
1000:147d  53                   PUSH BX
1000:147e  06                   PUSH ES
1000:147f  51                   PUSH CX
1000:1480  b90010               MOV CX,0x1000
1000:1483  870e5601             XCHG word ptr [0x156],CX
1000:1487  51                   PUSH CX
1000:1488  50                   PUSH AX
1000:1489  9a570a0010           CALLF 0x1000:0a57
1000:148e  5b                   POP BX
1000:148f  8f065601             POP word ptr [0x156]
1000:1493  59                   POP CX
1000:1494  8bda                 MOV BX,DX
1000:1496  0bd8                 OR BX,AX
1000:1498  7404                 JZ 0x1000:149e
1000:149a  07                   POP ES
1000:149b  5b                   POP BX
1000:149c  eb05                 JMP 0x1000:14a3
1000:149e  8bc1                 MOV AX,CX
1000:14a0  e9e7fd               JMP 0x1000:128a
1000:14a3  8be5                 MOV SP,BP
1000:14a5  5d                   POP BP
1000:14a6  c3                   RET
; undefined 1 bytes at 1000:14a7

; ==== FUNCTION FUN_1000_14a8 entry=1000:14a8 sig=undefined2 __cdecl16far FUN_1000_14a8(void)
1000:14a8  2e803e1c19b8         CMP byte ptr CS:[0x191c],0xb8
1000:14ae  7403                 JZ 0x1000:14b3
1000:14b0  8cd0                 MOV AX,SS
1000:14b2  cb                   RETF
1000:14b3  2ea11d19             MOV AX,CS:[0x191d]
1000:14b7  cb                   RETF

; ==== FUNCTION FUN_1000_14b8 entry=1000:14b8 sig=undefined __cdecl16near FUN_1000_14b8(void)
1000:14b8  c3                   RET
; undefined 1 bytes at 1000:14b9

; ==== FUNCTION FUN_1000_14ba entry=1000:14ba sig=uint * __cdecl16near FUN_1000_14ba(void)
1000:14ba  41                   INC CX
1000:14bb  80e1fe               AND CL,0xfe
1000:14be  53                   PUSH BX
1000:14bf  fc                   CLD
1000:14c0  8b770a               MOV SI,word ptr [BX + 0xa]
1000:14c3  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:14c6  33ff                 XOR DI,DI
1000:14c8  eb23                 JMP 0x1000:14ed
1000:14ca  8bc3                 MOV AX,BX
1000:14cc  5b                   POP BX
1000:14cd  a801                 TEST AL,0x1
1000:14cf  7542                 JNZ 0x1000:1513
1000:14d1  53                   PUSH BX
1000:14d2  8b7708               MOV SI,word ptr [BX + 0x8]
1000:14d5  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:14d8  3bde                 CMP BX,SI
1000:14da  7436                 JZ 0x1000:1512
1000:14dc  4b                   DEC BX
1000:14dd  33ff                 XOR DI,DI
1000:14df  eb0c                 JMP 0x1000:14ed
; undefined 1 bytes at 1000:14e1
1000:14e2  8d54fe               LEA DX,[SI + -0x2]
1000:14e5  3bd3                 CMP DX,BX
1000:14e7  73e1                 JNC 0x1000:14ca
1000:14e9  03f0                 ADD SI,AX
1000:14eb  7223                 JC 0x1000:1510
1000:14ed  ad                   LODSW SI
1000:14ee  a801                 TEST AL,0x1
1000:14f0  74f0                 JZ 0x1000:14e2
1000:14f2  8bfe                 MOV DI,SI
1000:14f4  48                   DEC AX
1000:14f5  3bc1                 CMP AX,CX
1000:14f7  7323                 JNC 0x1000:151c
1000:14f9  03f0                 ADD SI,AX
1000:14fb  7213                 JC 0x1000:1510
1000:14fd  8bd0                 MOV DX,AX
1000:14ff  ad                   LODSW SI
1000:1500  a801                 TEST AL,0x1
1000:1502  74de                 JZ 0x1000:14e2
1000:1504  03c2                 ADD AX,DX
1000:1506  83c002               ADD AX,0x2
1000:1509  8bf7                 MOV SI,DI
1000:150b  8944fe               MOV word ptr [SI + -0x2],AX
1000:150e  ebe4                 JMP 0x1000:14f4
1000:1510  8bc0                 MOV AX,AX
1000:1512  5b                   POP BX
1000:1513  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1516  89470a               MOV word ptr [BX + 0xa],AX
1000:1519  f9                   STC
1000:151a  eb19                 JMP 0x1000:1535
1000:151c  5b                   POP BX
1000:151d  894cfe               MOV word ptr [SI + -0x2],CX
1000:1520  7409                 JZ 0x1000:152b
1000:1522  03f9                 ADD DI,CX
1000:1524  2bc1                 SUB AX,CX
1000:1526  48                   DEC AX
1000:1527  8905                 MOV word ptr [DI],AX
1000:1529  2bf9                 SUB DI,CX
1000:152b  03f9                 ADD DI,CX
1000:152d  897f0a               MOV word ptr [BX + 0xa],DI
1000:1530  8bc6                 MOV AX,SI
1000:1532  8cda                 MOV DX,DS
1000:1534  f8                   CLC
1000:1535  c3                   RET

; ==== FUNCTION FUN_1000_1536 entry=1000:1536 sig=undefined2 * __cdecl16far FUN_1000_1536(byte * param_1)
1000:1536  45                   INC BP
1000:1537  55                   PUSH BP
1000:1538  8bec                 MOV BP,SP
1000:153a  1e                   PUSH DS
1000:153b  57                   PUSH DI
1000:153c  56                   PUSH SI
1000:153d  eb04                 JMP 0x1000:1543
; undefined 1 bytes at 1000:153f
1000:1540  ff4606               INC word ptr [BP + 0x6]
1000:1543  c45e06               LES BX,[BP + 0x6]
1000:1546  268a07               MOV AL,byte ptr ES:[BX]
1000:1549  98                   CBW
1000:154a  8bd8                 MOV BX,AX
1000:154c  f687590108           TEST byte ptr [BX + 0x159],0x8
1000:1551  75ed                 JNZ 0x1000:1540
1000:1553  33c0                 XOR AX,AX
1000:1555  50                   PUSH AX
1000:1556  50                   PUSH AX
1000:1557  06                   PUSH ES
1000:1558  ff7606               PUSH word ptr [BP + 0x6]
1000:155b  9a9a190010           CALLF 0x1000:199a
1000:1560  83c404               ADD SP,0x4
1000:1563  50                   PUSH AX
1000:1564  ff7608               PUSH word ptr [BP + 0x8]
1000:1567  ff7606               PUSH word ptr [BP + 0x6]
1000:156a  9a461b0010           CALLF 0x1000:1b46
1000:156f  83c40a               ADD SP,0xa
1000:1572  050800               ADD AX,0x8
1000:1575  bbd06a               MOV BX,0x6ad0
1000:1578  1e                   PUSH DS
1000:1579  8bfb                 MOV DI,BX
1000:157b  8bf0                 MOV SI,AX
1000:157d  1e                   PUSH DS
1000:157e  07                   POP ES
1000:157f  8eda                 MOV DX,DS
1000:1581  a5                   MOVSW ES:DI,SI
1000:1582  a5                   MOVSW ES:DI,SI
1000:1583  a5                   MOVSW ES:DI,SI
1000:1584  a5                   MOVSW ES:DI,SI
1000:1585  1f                   POP DS
1000:1586  8bc3                 MOV AX,BX
1000:1588  8cda                 MOV DX,DS
1000:158a  5e                   POP SI
1000:158b  5f                   POP DI
1000:158c  8d66fe               LEA SP,[BP + -0x2]
1000:158f  1f                   POP DS
1000:1590  5d                   POP BP
1000:1591  4d                   DEC BP
1000:1592  cb                   RETF
; undefined 1 bytes at 1000:1593

; ==== FUNCTION FUN_1000_1594 entry=1000:1594 sig=undefined __cdecl16far FUN_1000_1594(char * param_1, int param_2, undefined4 param_3)
1000:1594  45                   INC BP
1000:1595  55                   PUSH BP
1000:1596  8bec                 MOV BP,SP
1000:1598  1e                   PUSH DS
1000:1599  83ec0a               SUB SP,0xa
1000:159c  c45e0c               LES BX,[BP + 0xc]
1000:159f  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:15a3  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:15a7  8946f6               MOV word ptr [BP + -0xa],AX
1000:15aa  8956f8               MOV word ptr [BP + -0x8],DX
1000:15ad  c45e06               LES BX,[BP + 0x6]
1000:15b0  26c60730             MOV byte ptr ES:[BX],0x30
1000:15b4  8d4701               LEA AX,[BX + 0x1]
1000:15b7  8946fa               MOV word ptr [BP + -0x6],AX
1000:15ba  8c46fc               MOV word ptr [BP + -0x4],ES
1000:15bd  eb2b                 JMP 0x1000:15ea
; undefined 1 bytes at 1000:15bf
1000:15c0  c45ef6               LES BX,[BP + -0xa]
1000:15c3  26803f00             CMP byte ptr ES:[BX],0x0
1000:15c7  740d                 JZ 0x1000:15d6
1000:15c9  268a07               MOV AL,byte ptr ES:[BX]
1000:15cc  98                   CBW
1000:15cd  8946f4               MOV word ptr [BP + -0xc],AX
1000:15d0  ff46f6               INC word ptr [BP + -0xa]
1000:15d3  eb06                 JMP 0x1000:15db
; undefined 1 bytes at 1000:15d5
1000:15d6  c746f43000           MOV word ptr [BP + -0xc],0x30
1000:15db  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:15de  c45efa               LES BX,[BP + -0x6]
1000:15e1  ff46fa               INC word ptr [BP + -0x6]
1000:15e4  268807               MOV byte ptr ES:[BX],AL
1000:15e7  ff4e0a               DEC word ptr [BP + 0xa]
1000:15ea  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:15ee  7fd0                 JG 0x1000:15c0
1000:15f0  c45efa               LES BX,[BP + -0x6]
1000:15f3  26c60700             MOV byte ptr ES:[BX],0x0
1000:15f7  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:15fb  7c1e                 JL 0x1000:161b
1000:15fd  c45ef6               LES BX,[BP + -0xa]
1000:1600  26803f35             CMP byte ptr ES:[BX],0x35
1000:1604  7c15                 JL 0x1000:161b
1000:1606  eb04                 JMP 0x1000:160c
1000:1608  26c60730             MOV byte ptr ES:[BX],0x30
1000:160c  ff4efa               DEC word ptr [BP + -0x6]
1000:160f  c45efa               LES BX,[BP + -0x6]
1000:1612  26803f39             CMP byte ptr ES:[BX],0x39
1000:1616  74f0                 JZ 0x1000:1608
1000:1618  26fe07               INC byte ptr ES:[BX]
1000:161b  c45e06               LES BX,[BP + 0x6]
1000:161e  26803f31             CMP byte ptr ES:[BX],0x31
1000:1622  750a                 JNZ 0x1000:162e
1000:1624  c45e0c               LES BX,[BP + 0xc]
1000:1627  26ff4702             INC word ptr ES:[BX + 0x2]
1000:162b  eb0d                 JMP 0x1000:163a
; undefined 1 bytes at 1000:162d
1000:162e  8d4701               LEA AX,[BX + 0x1]
1000:1631  06                   PUSH ES
1000:1632  50                   PUSH AX
1000:1633  06                   PUSH ES
1000:1634  53                   PUSH BX
1000:1635  9a4e170010           CALLF 0x1000:174e
1000:163a  8d66fe               LEA SP,[BP + -0x2]
1000:163d  1f                   POP DS
1000:163e  5d                   POP BP
1000:163f  4d                   DEC BP
1000:1640  cb                   RETF
; undefined 1 bytes at 1000:1641

; ==== FUNCTION FUN_1000_1642 entry=1000:1642 sig=undefined __cdecl16near FUN_1000_1642(void)
1000:1642  55                   PUSH BP
1000:1643  8bec                 MOV BP,SP
1000:1645  83ec02               SUB SP,0x2
1000:1648  56                   PUSH SI
1000:1649  57                   PUSH DI
1000:164a  fc                   CLD
1000:164b  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:1650  41                   INC CX
1000:1651  7405                 JZ 0x1000:1658
1000:1653  80e1fe               AND CL,0xfe
1000:1656  eb01                 JMP 0x1000:1659
1000:1658  49                   DEC CX
1000:1659  4e                   DEC SI
1000:165a  4e                   DEC SI
1000:165b  8bfe                 MOV DI,SI
1000:165d  ad                   LODSW SI
1000:165e  50                   PUSH AX
1000:165f  24fe                 AND AL,0xfe
1000:1661  8905                 MOV word ptr [DI],AX
1000:1663  8bd0                 MOV DX,AX
1000:1665  3bd1                 CMP DX,CX
1000:1667  7368                 JNC 0x1000:16d1
1000:1669  03f0                 ADD SI,AX
1000:166b  725a                 JC 0x1000:16c7
1000:166d  ad                   LODSW SI
1000:166e  a801                 TEST AL,0x1
1000:1670  7408                 JZ 0x1000:167a
1000:1672  03d0                 ADD DX,AX
1000:1674  42                   INC DX
1000:1675  8915                 MOV word ptr [DI],DX
1000:1677  48                   DEC AX
1000:1678  ebeb                 JMP 0x1000:1665
1000:167a  83f8fe               CMP AX,-0x2
1000:167d  7541                 JNZ 0x1000:16c0
1000:167f  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:1683  743b                 JZ 0x1000:16c0
1000:1685  8d4504               LEA AX,[DI + 0x4]
1000:1688  03c1                 ADD AX,CX
1000:168a  7307                 JNC 0x1000:1693
1000:168c  c746fe0100           MOV word ptr [BP + -0x2],0x1
1000:1691  2bc8                 SUB CX,AX
1000:1693  ff05                 INC word ptr [DI]
1000:1695  3b7f0a               CMP DI,word ptr [BX + 0xa]
1000:1698  7303                 JNC 0x1000:169d
1000:169a  897f0a               MOV word ptr [BX + 0xa],DI
1000:169d  52                   PUSH DX
1000:169e  56                   PUSH SI
1000:169f  e8bafc               CALL 0x1000:135c
1000:16a2  5e                   POP SI
1000:16a3  5a                   POP DX
1000:16a4  7311                 JNC 0x1000:16b7
1000:16a6  c746fe0100           MOV word ptr [BP + -0x2],0x1
1000:16ab  83f910               CMP CX,0x10
1000:16ae  7210                 JC 0x1000:16c0
1000:16b0  d1e9                 SHR CX,0x1
1000:16b2  83d100               ADC CX,0x0
1000:16b5  ebe6                 JMP 0x1000:169d
1000:16b7  ff0d                 DEC word ptr [DI]
1000:16b9  8d7502               LEA SI,[DI + 0x2]
1000:16bc  8bc2                 MOV AX,DX
1000:16be  eba5                 JMP 0x1000:1665
1000:16c0  b80100               MOV AX,0x1
1000:16c3  4e                   DEC SI
1000:16c4  4e                   DEC SI
1000:16c5  eb23                 JMP 0x1000:16ea
1000:16c7  5a                   POP DX
1000:16c8  f9                   STC
1000:16c9  eb39                 JMP 0x1000:1704
1000:16cb  46                   INC SI
1000:16cc  46                   INC SI
1000:16cd  03f1                 ADD SI,CX
1000:16cf  eb19                 JMP 0x1000:16ea
1000:16d1  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:16d4  8bf7                 MOV SI,DI
1000:16d6  74f3                 JZ 0x1000:16cb
1000:16d8  0bc0                 OR AX,AX
1000:16da  750e                 JNZ 0x1000:16ea
1000:16dc  890d                 MOV word ptr [DI],CX
1000:16de  46                   INC SI
1000:16df  46                   INC SI
1000:16e0  03f1                 ADD SI,CX
1000:16e2  72e3                 JC 0x1000:16c7
1000:16e4  2bd1                 SUB DX,CX
1000:16e6  4a                   DEC DX
1000:16e7  8914                 MOV word ptr [SI],DX
1000:16e9  4a                   DEC DX
1000:16ea  59                   POP CX
1000:16eb  91                   XCHG AX,CX
1000:16ec  83e001               AND AX,0x1
1000:16ef  8325fe               AND word ptr [DI],0xfffe
1000:16f2  0905                 OR word ptr [DI],AX
1000:16f4  8b570a               MOV DX,word ptr [BX + 0xa]
1000:16f7  3bfa                 CMP DI,DX
1000:16f9  7307                 JNC 0x1000:1702
1000:16fb  3bf2                 CMP SI,DX
1000:16fd  7603                 JBE 0x1000:1702
1000:16ff  897f0a               MOV word ptr [BX + 0xa],DI
1000:1702  f7d9                 NEG CX
1000:1704  5f                   POP DI
1000:1705  5e                   POP SI
1000:1706  8be5                 MOV SP,BP
1000:1708  5d                   POP BP
1000:1709  c3                   RET

; ==== FUNCTION FUN_1000_170a entry=1000:170a sig=undefined __cdecl16near FUN_1000_170a(void)
1000:170a  0bc0                 OR AX,AX
1000:170c  7412                 JZ 0x1000:1720
1000:170e  3b4706               CMP AX,word ptr [BX + 0x6]
1000:1711  7505                 JNZ 0x1000:1718
1000:1713  c55f04               LDS BX,[BX + 0x4]
1000:1716  eb19                 JMP 0x1000:1731
1000:1718  1e                   PUSH DS
1000:1719  53                   PUSH BX
1000:171a  c51f                 LDS BX,[BX]
1000:171c  eb08                 JMP 0x1000:1726
1000:171e  5b                   POP BX
1000:171f  1f                   POP DS
1000:1720  f9                   STC
1000:1721  eb0f                 JMP 0x1000:1732
1000:1723  c55f0e               LDS BX,[BX + 0xe]
1000:1726  8cd9                 MOV CX,DS
1000:1728  e3f4                 JCXZ 0x1000:171e
1000:172a  3bc1                 CMP AX,CX
1000:172c  75f5                 JNZ 0x1000:1723
1000:172e  83c404               ADD SP,0x4
1000:1731  f8                   CLC
1000:1732  c3                   RET
; undefined 1 bytes at 1000:1733

; ==== FUNCTION FUN_1000_1734 entry=1000:1734 sig=uint __cdecl16far FUN_1000_1734(char * param_1)
1000:1734  55                   PUSH BP
1000:1735  8bec                 MOV BP,SP
1000:1737  8bd7                 MOV DX,DI
1000:1739  c47e06               LES DI,[BP + 0x6]
1000:173c  33c0                 XOR AX,AX
1000:173e  b9ffff               MOV CX,0xffff
1000:1741  f2ae                 SCASB.REPNE ES:DI
1000:1743  f7d1                 NOT CX
1000:1745  7501                 JNZ 0x1000:1748
1000:1747  49                   DEC CX
1000:1748  91                   XCHG AX,CX
1000:1749  8bfa                 MOV DI,DX
1000:174b  5d                   POP BP
1000:174c  cb                   RETF
; undefined 1 bytes at 1000:174d

; ==== FUNCTION FUN_1000_174e entry=1000:174e sig=undefined __cdecl16far FUN_1000_174e(char * param_1, char * param_2)
1000:174e  55                   PUSH BP
1000:174f  8bec                 MOV BP,SP
1000:1751  8bd7                 MOV DX,DI
1000:1753  8bde                 MOV BX,SI
1000:1755  1e                   PUSH DS
1000:1756  c5760a               LDS SI,[BP + 0xa]
1000:1759  8bfe                 MOV DI,SI
1000:175b  8cd8                 MOV AX,DS
1000:175d  8ec0                 MOV AX,ES
1000:175f  33c0                 XOR AX,AX
1000:1761  b9ffff               MOV CX,0xffff
1000:1764  f2ae                 SCASB.REPNE ES:DI
1000:1766  f7d1                 NOT CX
1000:1768  c47e06               LES DI,[BP + 0x6]
1000:176b  8bc7                 MOV AX,DI
1000:176d  7404                 JZ 0x1000:1773
1000:176f  a5                   MOVSW ES:DI,SI
1000:1770  49                   DEC CX
1000:1771  eb06                 JMP 0x1000:1779
1000:1773  a801                 TEST AL,0x1
1000:1775  7402                 JZ 0x1000:1779
1000:1777  a4                   MOVSB ES:DI,SI
1000:1778  49                   DEC CX
1000:1779  d1e9                 SHR CX,0x1
1000:177b  f3a5                 MOVSW.REP ES:DI,SI
1000:177d  13c9                 ADC CX,CX
1000:177f  f3a4                 MOVSB.REP ES:DI,SI
1000:1781  8bf3                 MOV SI,BX
1000:1783  8bfa                 MOV DI,DX
1000:1785  1f                   POP DS
1000:1786  8cc2                 MOV DX,ES
1000:1788  5d                   POP BP
1000:1789  cb                   RETF

; ==== FUNCTION FUN_1000_178a entry=1000:178a sig=undefined2 * __cdecl16far FUN_1000_178a(undefined2 * param_1, undefined1 param_2, uint param_3)
1000:178a  55                   PUSH BP
1000:178b  8bec                 MOV BP,SP
1000:178d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1790  e338                 JCXZ 0x1000:17ca
1000:1792  57                   PUSH DI
1000:1793  c47e06               LES DI,[BP + 0x6]
1000:1796  8bd7                 MOV DX,DI
1000:1798  f7da                 NEG DX
1000:179a  740c                 JZ 0x1000:17a8
1000:179c  2bd1                 SUB DX,CX
1000:179e  1bdb                 SBB BX,BX
1000:17a0  23d3                 AND DX,BX
1000:17a2  03d1                 ADD DX,CX
1000:17a4  87d1                 XCHG CX,DX
1000:17a6  2bd1                 SUB DX,CX
1000:17a8  8b460a               MOV AX,word ptr [BP + 0xa]
1000:17ab  8ae0                 MOV AH,AL
1000:17ad  d1e9                 SHR CX,0x1
1000:17af  f3ab                 STOSW.REP ES:DI
1000:17b1  13c9                 ADC CX,CX
1000:17b3  f3aa                 STOSB.REP ES:DI
1000:17b5  87d1                 XCHG CX,DX
1000:17b7  e310                 JCXZ 0x1000:17c9
1000:17b9  8cc3                 MOV BX,ES
1000:17bb  81c33c00             ADD BX,0x3c
1000:17bf  8ec3                 MOV BX,ES
1000:17c1  d1e9                 SHR CX,0x1
1000:17c3  f3ab                 STOSW.REP ES:DI
1000:17c5  13c9                 ADC CX,CX
1000:17c7  f3aa                 STOSB.REP ES:DI
1000:17c9  5f                   POP DI
1000:17ca  8b4606               MOV AX,word ptr [BP + 0x6]
1000:17cd  8b5608               MOV DX,word ptr [BP + 0x8]
1000:17d0  5d                   POP BP
1000:17d1  cb                   RETF

; ==== FUNCTION FUN_1000_17d2 entry=1000:17d2 sig=undefined2 * __cdecl16far FUN_1000_17d2(undefined2 * param_1, undefined2 * param_2, uint param_3)
1000:17d2  55                   PUSH BP
1000:17d3  8bec                 MOV BP,SP
1000:17d5  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:17d8  1e                   PUSH DS
1000:17d9  57                   PUSH DI
1000:17da  56                   PUSH SI
1000:17db  0bc9                 OR CX,CX
1000:17dd  7503                 JNZ 0x1000:17e2
1000:17df  e9af00               JMP 0x1000:1891
1000:17e2  c5760a               LDS SI,[BP + 0xa]
1000:17e5  c47e06               LES DI,[BP + 0x6]
1000:17e8  1e                   PUSH DS
1000:17e9  56                   PUSH SI
1000:17ea  06                   PUSH ES
1000:17eb  57                   PUSH DI
1000:17ec  9a7e060010           CALLF 0x1000:067e
1000:17f1  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:17f4  0bd2                 OR DX,DX
1000:17f6  7857                 JS 0x1000:184f
1000:17f8  2bc1                 SUB AX,CX
1000:17fa  83da00               SBB DX,0x0
1000:17fd  7350                 JNC 0x1000:184f
1000:17ff  49                   DEC CX
1000:1800  03f1                 ADD SI,CX
1000:1802  7307                 JNC 0x1000:180b
1000:1804  8cd8                 MOV AX,DS
1000:1806  053c00               ADD AX,0x3c
1000:1809  8ed8                 MOV AX,DS
1000:180b  03f9                 ADD DI,CX
1000:180d  7307                 JNC 0x1000:1816
1000:180f  8cc0                 MOV AX,ES
1000:1811  053c00               ADD AX,0x3c
1000:1814  8ec0                 MOV AX,ES
1000:1816  41                   INC CX
1000:1817  8bc1                 MOV AX,CX
1000:1819  48                   DEC AX
1000:181a  2bc7                 SUB AX,DI
1000:181c  1bdb                 SBB BX,BX
1000:181e  23c3                 AND AX,BX
1000:1820  03c7                 ADD AX,DI
1000:1822  2bc6                 SUB AX,SI
1000:1824  1bdb                 SBB BX,BX
1000:1826  23c3                 AND AX,BX
1000:1828  03c6                 ADD AX,SI
1000:182a  40                   INC AX
1000:182b  91                   XCHG AX,CX
1000:182c  2bc1                 SUB AX,CX
1000:182e  fd                   STD
1000:182f  f3a4                 MOVSB.REP ES:DI,SI
1000:1831  fc                   CLD
1000:1832  91                   XCHG AX,CX
1000:1833  e35c                 JCXZ 0x1000:1891
1000:1835  83feff               CMP SI,-0x1
1000:1838  7507                 JNZ 0x1000:1841
1000:183a  8cd8                 MOV AX,DS
1000:183c  2d3c00               SUB AX,0x3c
1000:183f  8ed8                 MOV AX,DS
1000:1841  83ffff               CMP DI,-0x1
1000:1844  75d1                 JNZ 0x1000:1817
1000:1846  8cc0                 MOV AX,ES
1000:1848  2d3c00               SUB AX,0x3c
1000:184b  8ec0                 MOV AX,ES
1000:184d  ebc8                 JMP 0x1000:1817
1000:184f  8bc1                 MOV AX,CX
1000:1851  48                   DEC AX
1000:1852  8bd7                 MOV DX,DI
1000:1854  f7d2                 NOT DX
1000:1856  2bc2                 SUB AX,DX
1000:1858  1bdb                 SBB BX,BX
1000:185a  23c3                 AND AX,BX
1000:185c  03c2                 ADD AX,DX
1000:185e  8bd6                 MOV DX,SI
1000:1860  f7d2                 NOT DX
1000:1862  2bc2                 SUB AX,DX
1000:1864  1bdb                 SBB BX,BX
1000:1866  23c3                 AND AX,BX
1000:1868  03c2                 ADD AX,DX
1000:186a  40                   INC AX
1000:186b  91                   XCHG AX,CX
1000:186c  2bc1                 SUB AX,CX
1000:186e  d1e9                 SHR CX,0x1
1000:1870  f3a5                 MOVSW.REP ES:DI,SI
1000:1872  13c9                 ADC CX,CX
1000:1874  f3a4                 MOVSB.REP ES:DI,SI
1000:1876  91                   XCHG AX,CX
1000:1877  e318                 JCXZ 0x1000:1891
1000:1879  0bf6                 OR SI,SI
1000:187b  7507                 JNZ 0x1000:1884
1000:187d  8cd8                 MOV AX,DS
1000:187f  053c00               ADD AX,0x3c
1000:1882  8ed8                 MOV AX,DS
1000:1884  0bff                 OR DI,DI
1000:1886  75c7                 JNZ 0x1000:184f
1000:1888  8cc0                 MOV AX,ES
1000:188a  053c00               ADD AX,0x3c
1000:188d  8ec0                 MOV AX,ES
1000:188f  ebbe                 JMP 0x1000:184f
1000:1891  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1894  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1897  5e                   POP SI
1000:1898  5f                   POP DI
1000:1899  1f                   POP DS
1000:189a  5d                   POP BP
1000:189b  cb                   RETF

; ==== FUNCTION FUN_1000_189c entry=1000:189c sig=undefined2 __cdecl16far FUN_1000_189c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:189c  8cd8                 MOV AX,DS
1000:189e  90                   NOP
1000:189f  45                   INC BP
1000:18a0  55                   PUSH BP
1000:18a1  8bec                 MOV BP,SP
1000:18a3  1e                   PUSH DS
1000:18a4  8ed8                 MOV AX,DS
1000:18a6  56                   PUSH SI
1000:18a7  57                   PUSH DI
1000:18a8  fc                   CLD
1000:18a9  8cd8                 MOV AX,DS
1000:18ab  8ec0                 MOV AX,ES
1000:18ad  8d7606               LEA SI,[BP + 0x6]
1000:18b0  bf6402               MOV DI,0x264
1000:18b3  36a5                 MOVSW ES:DI,SS:SI
1000:18b5  36a5                 MOVSW ES:DI,SS:SI
1000:18b7  36a5                 MOVSW ES:DI,SS:SI
1000:18b9  36a5                 MOVSW ES:DI,SS:SI
1000:18bb  be6402               MOV SI,0x264
1000:18be  55                   PUSH BP
1000:18bf  e83f01               CALL 0x1000:1a01
1000:18c2  5d                   POP BP
1000:18c3  bf6c02               MOV DI,0x26c
1000:18c6  8bc8                 MOV CX,AX
1000:18c8  ac                   LODSB SI
1000:18c9  98                   CBW
1000:18ca  91                   XCHG AX,CX
1000:18cb  f3a4                 MOVSB.REP ES:DI,SI
1000:18cd  91                   XCHG AX,CX
1000:18ce  aa                   STOSB ES:DI
1000:18cf  bf5a02               MOV DI,0x25a
1000:18d2  32ff                 XOR BH,BH
1000:18d4  891d                 MOV word ptr [DI],BX
1000:18d6  895502               MOV word ptr [DI + 0x2],DX
1000:18d9  894d04               MOV word ptr [DI + 0x4],CX
1000:18dc  c745066c02           MOV word ptr [DI + 0x6],0x26c
1000:18e1  8c5d08               MOV word ptr [DI + 0x8],DS
1000:18e4  8cda                 MOV DX,DS
1000:18e6  8bc7                 MOV AX,DI
1000:18e8  5f                   POP DI
1000:18e9  5e                   POP SI
1000:18ea  8d66fe               LEA SP,[BP + -0x2]
1000:18ed  1f                   POP DS
1000:18ee  5d                   POP BP
1000:18ef  4d                   DEC BP
1000:18f0  cb                   RETF
; undefined 1 bytes at 1000:18f1

; ==== FUNCTION FUN_1000_18f2 entry=1000:18f2 sig=undefined __cdecl16near FUN_1000_18f2(void)
1000:18f2  55                   PUSH BP
1000:18f3  8bec                 MOV BP,SP
1000:18f5  57                   PUSH DI
1000:18f6  26c41f               LES BX,ES:[BX]
1000:18f9  8cc1                 MOV CX,ES
1000:18fb  e31a                 JCXZ 0x1000:1917
1000:18fd  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:1901  26c45f0e             LES BX,ES:[BX + 0xe]
1000:1905  53                   PUSH BX
1000:1906  06                   PUSH ES
1000:1907  50                   PUSH AX
1000:1908  50                   PUSH AX
1000:1909  9a1c001010           CALLF 0x1010:001c
1000:190e  9a14001010           CALLF 0x1010:0014
1000:1913  07                   POP ES
1000:1914  5b                   POP BX
1000:1915  ebe2                 JMP 0x1000:18f9
1000:1917  5f                   POP DI
1000:1918  8be5                 MOV SP,BP
1000:191a  5d                   POP BP
1000:191b  c3                   RET

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:191c sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1000:191c  8cd8                 MOV AX,DS
1000:191e  90                   NOP
1000:191f  45                   INC BP
1000:1920  55                   PUSH BP
1000:1921  8bec                 MOV BP,SP
1000:1923  1e                   PUSH DS
1000:1924  8ed8                 MOV AX,DS
1000:1926  33c0                 XOR AX,AX
1000:1928  8d66fe               LEA SP,[BP + -0x2]
1000:192b  1f                   POP DS
1000:192c  5d                   POP BP
1000:192d  4d                   DEC BP
1000:192e  cb                   RETF
; undefined 1 bytes at 1000:192f

; ==== FUNCTION FUN_1000_1930 entry=1000:1930 sig=undefined __cdecl16near FUN_1000_1930(void)
1000:1930  06                   PUSH ES
1000:1931  57                   PUSH DI
1000:1932  8bf8                 MOV DI,AX
1000:1934  03fb                 ADD DI,BX
1000:1936  897f04               MOV word ptr [BX + 0x4],DI
1000:1939  4f                   DEC DI
1000:193a  4f                   DEC DI
1000:193b  83e818               SUB AX,0x18
1000:193e  8d7716               LEA SI,[BX + 0x16]
1000:1941  c705feff             MOV word ptr [DI],0xfffe
1000:1945  897f0c               MOV word ptr [BX + 0xc],DI
1000:1948  48                   DEC AX
1000:1949  8904                 MOV word ptr [SI],AX
1000:194b  8c1f                 MOV word ptr [BX],DS
1000:194d  8bc6                 MOV AX,SI
1000:194f  8cda                 MOV DX,DS
1000:1951  8ec2                 MOV DX,ES
1000:1953  8d7f08               LEA DI,[BX + 0x8]
1000:1956  fc                   CLD
1000:1957  ab                   STOSW ES:DI
1000:1958  ab                   STOSW ES:DI
1000:1959  47                   INC DI
1000:195a  47                   INC DI
1000:195b  33c0                 XOR AX,AX
1000:195d  ab                   STOSW ES:DI
1000:195e  ab                   STOSW ES:DI
1000:195f  ab                   STOSW ES:DI
1000:1960  ab                   STOSW ES:DI
1000:1961  5f                   POP DI
1000:1962  07                   POP ES
1000:1963  c3                   RET

; ==== FUNCTION FUN_1000_1964 entry=1000:1964 sig=undefined __cdecl16near FUN_1000_1964(void)
1000:1964  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:1968  0bc0                 OR AX,AX
1000:196a  7509                 JNZ 0x1000:1975
1000:196c  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:1970  26891d               MOV word ptr ES:[DI],BX
1000:1973  eb14                 JMP 0x1000:1989
1000:1975  06                   PUSH ES
1000:1976  26c47508             LES SI,ES:[DI + 0x8]
1000:197a  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:197e  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:1982  8c4714               MOV word ptr [BX + 0x14],ES
1000:1985  897712               MOV word ptr [BX + 0x12],SI
1000:1988  07                   POP ES
1000:1989  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:198d  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:1991  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:1995  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:1999  c3                   RET

; ==== FUNCTION FUN_1000_199a entry=1000:199a sig=uint __cdecl16far FUN_1000_199a(char * param_1)
1000:199a  55                   PUSH BP
1000:199b  8bec                 MOV BP,SP
1000:199d  8bd7                 MOV DX,DI
1000:199f  c47e06               LES DI,[BP + 0x6]
1000:19a2  33c0                 XOR AX,AX
1000:19a4  b9ffff               MOV CX,0xffff
1000:19a7  f2ae                 SCASB.REPNE ES:DI
1000:19a9  f7d1                 NOT CX
1000:19ab  7501                 JNZ 0x1000:19ae
1000:19ad  49                   DEC CX
1000:19ae  91                   XCHG AX,CX
1000:19af  8bfa                 MOV DI,DX
1000:19b1  5d                   POP BP
1000:19b2  cb                   RETF
; undefined 20 bytes at 1000:19b3
1000:19c7  be8c02               MOV SI,0x28c
1000:19ca  c7040130             MOV word ptr [SI],0x3001
1000:19ce  33c0                 XOR AX,AX
1000:19d0  8bd0                 MOV DX,AX
1000:19d2  40                   INC AX
1000:19d3  b320                 MOV BL,0x20
1000:19d5  07                   POP ES
1000:19d6  c3                   RET
1000:19d7  0bd2                 OR DX,DX
1000:19d9  750a                 JNZ 0x1000:19e5
1000:19db  83f9f8               CMP CX,-0x8
1000:19de  7417                 JZ 0x1000:19f7
1000:19e0  80e10f               AND CL,0xf
1000:19e3  740d                 JZ 0x1000:19f2
1000:19e5  bea402               MOV SI,0x2a4
1000:19e8  f6c108               TEST CL,0x8
1000:19eb  750d                 JNZ 0x1000:19fa
1000:19ed  be9d02               MOV SI,0x29d
1000:19f0  eb08                 JMP 0x1000:19fa
1000:19f2  beab02               MOV SI,0x2ab
1000:19f5  eb03                 JMP 0x1000:19fa
1000:19f7  beb102               MOV SI,0x2b1
1000:19fa  ba0100               MOV DX,0x1
1000:19fd  07                   POP ES
1000:19fe  33c0                 XOR AX,AX
1000:1a00  c3                   RET

; ==== FUNCTION FUN_1000_1a01 entry=1000:1a01 sig=undefined4 __cdecl16near FUN_1000_1a01(void)
1000:1a01  06                   PUSH ES
1000:1a02  8cd8                 MOV AX,DS
1000:1a04  8ec0                 MOV AX,ES
1000:1a06  fc                   CLD
1000:1a07  bf8002               MOV DI,0x280
1000:1a0a  57                   PUSH DI
1000:1a0b  b90400               MOV CX,0x4
1000:1a0e  f3a5                 MOVSW.REP ES:DI,SI
1000:1a10  5e                   POP SI
1000:1a11  8b4c06               MOV CX,word ptr [SI + 0x6]
1000:1a14  8064077f             AND byte ptr [SI + 0x7],0x7f
1000:1a18  b320                 MOV BL,0x20
1000:1a1a  8b04                 MOV AX,word ptr [SI]
1000:1a1c  0b4402               OR AX,word ptr [SI + 0x2]
1000:1a1f  0b4404               OR AX,word ptr [SI + 0x4]
1000:1a22  8bd0                 MOV DX,AX
1000:1a24  0b4406               OR AX,word ptr [SI + 0x6]
1000:1a27  749e                 JZ 0x1000:19c7
1000:1a29  0bc9                 OR CX,CX
1000:1a2b  7902                 JNS 0x1000:1a2f
1000:1a2d  b32d                 MOV BL,0x2d
1000:1a2f  f7d1                 NOT CX
1000:1a31  f7c1f07f             TEST CX,0x7ff0
1000:1a35  f7d1                 NOT CX
1000:1a37  749e                 JZ 0x1000:19d7
1000:1a39  53                   PUSH BX
1000:1a3a  9bd93eb902           FSTCW word ptr [0x2b9]
1000:1a3f  90                   NOP
1000:1a40  9b                   WAIT
1000:1a41  50                   PUSH AX
1000:1a42  a0b902               MOV AL,[0x2b9]
1000:1a45  a2bb02               MOV [0x2bb],AL
1000:1a48  58                   POP AX
1000:1a49  9b                   WAIT
1000:1a4a  d92ebb02             FLDCW word ptr [0x2bb]
1000:1a4e  9b                   WAIT
1000:1a4f  dd04                 FLD double ptr [SI]
1000:1a51  9b                   WAIT
1000:1a52  d9c0                 FLD ST0
1000:1a54  9b                   WAIT
1000:1a55  db3c                 FSTP extended double ptr [SI]
1000:1a57  90                   NOP
1000:1a58  9b                   WAIT
1000:1a59  33ff                 XOR DI,DI
1000:1a5b  be8702               MOV SI,0x287
1000:1a5e  ac                   LODSB SI
1000:1a5f  8af8                 MOV BH,AL
1000:1a61  ad                   LODSW SI
1000:1a62  8bc8                 MOV CX,AX
1000:1a64  ba104d               MOV DX,0x4d10
1000:1a67  f7e2                 MUL DX
1000:1a69  91                   XCHG AX,CX
1000:1a6a  b04d                 MOV AL,0x4d
1000:1a6c  f6e4                 MUL AH
1000:1a6e  03c8                 ADD CX,AX
1000:1a70  13d7                 ADC DX,DI
1000:1a72  b09a                 MOV AL,0x9a
1000:1a74  f6e7                 MUL BH
1000:1a76  03c8                 ADD CX,AX
1000:1a78  13fa                 ADC DI,DX
1000:1a7a  81e9f412             SUB CX,0x12f4
1000:1a7e  81df4313             SBB DI,0x1343
1000:1a82  57                   PUSH DI
1000:1a83  f7df                 NEG DI
1000:1a85  be8002               MOV SI,0x280
1000:1a88  e89b02               CALL 0x1000:1d26
1000:1a8b  bbb319               MOV BX,0x19b3
1000:1a8e  5f                   POP DI
1000:1a8f  9b                   WAIT
1000:1a90  2edb2f               FLD extended double ptr CS:[BX]
1000:1a93  9b                   WAIT
1000:1a94  d8d9                 FCOMP
1000:1a96  9bdd3eb702           FSTSW word ptr [0x2b7]
1000:1a9b  90                   NOP
1000:1a9c  9b                   WAIT
1000:1a9d  f606b80241           TEST byte ptr [0x2b8],0x41
1000:1aa2  740b                 JZ 0x1000:1aaf
1000:1aa4  47                   INC DI
1000:1aa5  bbbd19               MOV BX,0x19bd
1000:1aa8  9b                   WAIT
1000:1aa9  2edb2f               FLD extended double ptr CS:[BX]
1000:1aac  9b                   WAIT
1000:1aad  dec9                 FMULP
1000:1aaf  57                   PUSH DI
1000:1ab0  9b                   WAIT
1000:1ab1  db3c                 FSTP extended double ptr [SI]
1000:1ab3  9b                   WAIT
1000:1ab4  d92eb902             FLDCW word ptr [0x2b9]
1000:1ab8  90                   NOP
1000:1ab9  9b                   WAIT
1000:1aba  ad                   LODSW SI
1000:1abb  97                   XCHG AX,DI
1000:1abc  ad                   LODSW SI
1000:1abd  95                   XCHG AX,BP
1000:1abe  ad                   LODSW SI
1000:1abf  92                   XCHG AX,DX
1000:1ac0  ad                   LODSW SI
1000:1ac1  93                   XCHG AX,BX
1000:1ac2  ad                   LODSW SI
1000:1ac3  91                   XCHG AX,CX
1000:1ac4  81e9fe3f             SUB CX,0x3ffe
1000:1ac8  f7d9                 NEG CX
1000:1aca  8bf7                 MOV SI,DI
1000:1acc  33c0                 XOR AX,AX
1000:1ace  e30c                 JCXZ 0x1000:1adc
1000:1ad0  d1eb                 SHR BX,0x1
1000:1ad2  d1da                 RCR DX,0x1
1000:1ad4  d1dd                 RCR BP,0x1
1000:1ad6  d1de                 RCR SI,0x1
1000:1ad8  d0dc                 RCR AH,0x1
1000:1ada  e2f4                 LOOP 0x1000:1ad0
1000:1adc  81d69a03             ADC SI,0x39a
1000:1ae0  13e9                 ADC BP,CX
1000:1ae2  13d1                 ADC DX,CX
1000:1ae4  13d9                 ADC BX,CX
1000:1ae6  bf8d02               MOV DI,0x28d
1000:1ae9  b91000               MOV CX,0x10
1000:1aec  32c0                 XOR AL,AL
1000:1aee  51                   PUSH CX
1000:1aef  53                   PUSH BX
1000:1af0  52                   PUSH DX
1000:1af1  55                   PUSH BP
1000:1af2  56                   PUSH SI
1000:1af3  50                   PUSH AX
1000:1af4  d0e4                 SHL AH,0x1
1000:1af6  d1d6                 RCL SI,0x1
1000:1af8  d1d5                 RCL BP,0x1
1000:1afa  d1d2                 RCL DX,0x1
1000:1afc  d1d3                 RCL BX,0x1
1000:1afe  d0d0                 RCL AL,0x1
1000:1b00  d0e4                 SHL AH,0x1
1000:1b02  d1d6                 RCL SI,0x1
1000:1b04  d1d5                 RCL BP,0x1
1000:1b06  d1d2                 RCL DX,0x1
1000:1b08  d1d3                 RCL BX,0x1
1000:1b0a  d0d0                 RCL AL,0x1
1000:1b0c  59                   POP CX
1000:1b0d  12e5                 ADC AH,CH
1000:1b0f  59                   POP CX
1000:1b10  13f1                 ADC SI,CX
1000:1b12  59                   POP CX
1000:1b13  13e9                 ADC BP,CX
1000:1b15  59                   POP CX
1000:1b16  13d1                 ADC DX,CX
1000:1b18  59                   POP CX
1000:1b19  13d9                 ADC BX,CX
1000:1b1b  1400                 ADC AL,0x0
1000:1b1d  d0e4                 SHL AH,0x1
1000:1b1f  d1d6                 RCL SI,0x1
1000:1b21  d1d5                 RCL BP,0x1
1000:1b23  d1d2                 RCL DX,0x1
1000:1b25  d1d3                 RCL BX,0x1
1000:1b27  d0d0                 RCL AL,0x1
1000:1b29  59                   POP CX
1000:1b2a  0430                 ADD AL,0x30
1000:1b2c  aa                   STOSB ES:DI
1000:1b2d  e2bd                 LOOP 0x1000:1aec
1000:1b2f  4f                   DEC DI
1000:1b30  49                   DEC CX
1000:1b31  b030                 MOV AL,0x30
1000:1b33  fd                   STD
1000:1b34  f3ae                 SCASB.REPE ES:DI
1000:1b36  fc                   CLD
1000:1b37  83c112               ADD CX,0x12
1000:1b3a  be8c02               MOV SI,0x28c
1000:1b3d  880c                 MOV byte ptr [SI],CL
1000:1b3f  b80100               MOV AX,0x1
1000:1b42  5a                   POP DX
1000:1b43  5b                   POP BX
1000:1b44  07                   POP ES
1000:1b45  c3                   RET

; ==== FUNCTION FUN_1000_1b46 entry=1000:1b46 sig=undefined1 * __cdecl16far FUN_1000_1b46(byte * param_1, undefined2 param_2)
1000:1b46  8cd8                 MOV AX,DS
1000:1b48  90                   NOP
1000:1b49  45                   INC BP
1000:1b4a  55                   PUSH BP
1000:1b4b  8bec                 MOV BP,SP
1000:1b4d  1e                   PUSH DS
1000:1b4e  8ed8                 MOV AX,DS
1000:1b50  83ec06               SUB SP,0x6
1000:1b53  b8be6a               MOV AX,0x6abe
1000:1b56  1e                   PUSH DS
1000:1b57  50                   PUSH AX
1000:1b58  8d4efa               LEA CX,[BP + -0x6]
1000:1b5b  16                   PUSH SS
1000:1b5c  51                   PUSH CX
1000:1b5d  ff7608               PUSH word ptr [BP + 0x8]
1000:1b60  ff7606               PUSH word ptr [BP + 0x6]
1000:1b63  33d2                 XOR DX,DX
1000:1b65  52                   PUSH DX
1000:1b66  e8fb01               CALL 0x1000:1d64
1000:1b69  8946f8               MOV word ptr [BP + -0x8],AX
1000:1b6c  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1b6f  2b4606               SUB AX,word ptr [BP + 0x6]
1000:1b72  a3b86a               MOV [0x6ab8],AX
1000:1b75  c706b66a0000         MOV word ptr [0x6ab6],0x0
1000:1b7b  f646f804             TEST byte ptr [BP + -0x8],0x4
1000:1b7f  7406                 JZ 0x1000:1b87
1000:1b81  c706b66a0002         MOV word ptr [0x6ab6],0x200
1000:1b87  f646f802             TEST byte ptr [BP + -0x8],0x2
1000:1b8b  7405                 JZ 0x1000:1b92
1000:1b8d  800eb66a01           OR byte ptr [0x6ab6],0x1
1000:1b92  f646f801             TEST byte ptr [BP + -0x8],0x1
1000:1b96  7405                 JZ 0x1000:1b9d
1000:1b98  800eb76a01           OR byte ptr [0x6ab7],0x1
1000:1b9d  b8b66a               MOV AX,0x6ab6
1000:1ba0  8cda                 MOV DX,DS
1000:1ba2  8d66fe               LEA SP,[BP + -0x2]
1000:1ba5  1f                   POP DS
1000:1ba6  5d                   POP BP
1000:1ba7  4d                   DEC BP
1000:1ba8  cb                   RETF
; undefined 381 bytes at 1000:1ba9

; ==== FUNCTION FUN_1000_1d26 entry=1000:1d26 sig=undefined __cdecl16near FUN_1000_1d26(void)
1000:1d26  bb5a1b               MOV BX,0x1b5a
1000:1d29  0bff                 OR DI,DI
1000:1d2b  7905                 JNS 0x1000:1d32
1000:1d2d  bb181c               MOV BX,0x1c18
1000:1d30  f7df                 NEG DI
1000:1d32  57                   PUSH DI
1000:1d33  5f                   POP DI
1000:1d34  83c346               ADD BX,0x46
1000:1d37  0bff                 OR DI,DI
1000:1d39  7427                 JZ 0x1000:1d62
1000:1d3b  8bc7                 MOV AX,DI
1000:1d3d  d1ef                 SHR DI,0x1
1000:1d3f  d1ef                 SHR DI,0x1
1000:1d41  d1ef                 SHR DI,0x1
1000:1d43  57                   PUSH DI
1000:1d44  83e007               AND AX,0x7
1000:1d47  74ea                 JZ 0x1000:1d33
1000:1d49  53                   PUSH BX
1000:1d4a  d0e0                 SHL AL,0x1
1000:1d4c  8ae0                 MOV AH,AL
1000:1d4e  d0e0                 SHL AL,0x1
1000:1d50  d0e0                 SHL AL,0x1
1000:1d52  02c4                 ADD AL,AH
1000:1d54  32e4                 XOR AH,AH
1000:1d56  03d8                 ADD BX,AX
1000:1d58  9b                   WAIT
1000:1d59  2edb2f               FLD extended double ptr CS:[BX]
1000:1d5c  9b                   WAIT
1000:1d5d  dec9                 FMULP
1000:1d5f  5b                   POP BX
1000:1d60  ebd1                 JMP 0x1000:1d33
1000:1d62  c3                   RET
; undefined 1 bytes at 1000:1d63

; ==== FUNCTION FUN_1000_1d64 entry=1000:1d64 sig=uint __stdcall16near FUN_1000_1d64(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
1000:1d64  55                   PUSH BP
1000:1d65  8bec                 MOV BP,SP
1000:1d67  83ec0e               SUB SP,0xe
1000:1d6a  16                   PUSH SS
1000:1d6b  8d46f6               LEA AX,[BP + -0xa]
1000:1d6e  50                   PUSH AX
1000:1d6f  ff760c               PUSH word ptr [BP + 0xc]
1000:1d72  ff760a               PUSH word ptr [BP + 0xa]
1000:1d75  ff7608               PUSH word ptr [BP + 0x8]
1000:1d78  ff7606               PUSH word ptr [BP + 0x6]
1000:1d7b  ff7604               PUSH word ptr [BP + 0x4]
1000:1d7e  e84b00               CALL 0x1000:1dcc
1000:1d81  9bd97ef2             FSTCW word ptr [BP + -0xe]
1000:1d85  9b                   WAIT
1000:1d86  db6ef6               FLD extended double ptr [BP + -0xa]
1000:1d89  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1d8c  83cb18               OR BX,0x18
1000:1d8f  895ef4               MOV word ptr [BP + -0xc],BX
1000:1d92  9bdbe2               FCLEX
1000:1d95  c45e0e               LES BX,[BP + 0xe]
1000:1d98  9b                   WAIT
1000:1d99  d96ef4               FLDCW word ptr [BP + -0xc]
1000:1d9c  9b                   WAIT
1000:1d9d  26dd1f               FSTP double ptr ES:[BX]
1000:1da0  9bdd7ef4             FSTSW word ptr [BP + -0xc]
1000:1da4  9bdbe2               FCLEX
1000:1da7  9b                   WAIT
1000:1da8  d96ef2               FLDCW word ptr [BP + -0xe]
1000:1dab  0bc0                 OR AX,AX
1000:1dad  7517                 JNZ 0x1000:1dc6
1000:1daf  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:1db2  33c0                 XOR AX,AX
1000:1db4  f7c31800             TEST BX,0x18
1000:1db8  740c                 JZ 0x1000:1dc6
1000:1dba  b80200               MOV AX,0x2
1000:1dbd  f7c30800             TEST BX,0x8
1000:1dc1  7503                 JNZ 0x1000:1dc6
1000:1dc3  b80100               MOV AX,0x1
1000:1dc6  8be5                 MOV SP,BP
1000:1dc8  5d                   POP BP
1000:1dc9  c20e00               RET 0xe

; ==== FUNCTION FUN_1000_1dcc entry=1000:1dcc sig=uint __stdcall16near FUN_1000_1dcc(int param_1, byte * param_2, int * param_3, uint * param_4)
1000:1dcc  55                   PUSH BP
1000:1dcd  8bec                 MOV BP,SP
1000:1dcf  83ec34               SUB SP,0x34
1000:1dd2  56                   PUSH SI
1000:1dd3  57                   PUSH DI
1000:1dd4  1e                   PUSH DS
1000:1dd5  c57606               LDS SI,[BP + 0x6]
1000:1dd8  33c0                 XOR AX,AX
1000:1dda  8946f2               MOV word ptr [BP + -0xe],AX
1000:1ddd  8c5ef0               MOV word ptr [BP + -0x10],DS
1000:1de0  8976ee               MOV word ptr [BP + -0x12],SI
1000:1de3  8946ec               MOV word ptr [BP + -0x14],AX
1000:1de6  8946e8               MOV word ptr [BP + -0x18],AX
1000:1de9  8946ea               MOV word ptr [BP + -0x16],AX
1000:1dec  c746e61900           MOV word ptr [BP + -0x1a],0x19
1000:1df1  16                   PUSH SS
1000:1df2  07                   POP ES
1000:1df3  8d7ecc               LEA DI,[BP + -0x34]
1000:1df6  ac                   LODSB SI
1000:1df7  3c20                 CMP AL,0x20
1000:1df9  74fb                 JZ 0x1000:1df6
1000:1dfb  3c09                 CMP AL,0x9
1000:1dfd  74f7                 JZ 0x1000:1df6
1000:1dff  3c0a                 CMP AL,0xa
1000:1e01  74f3                 JZ 0x1000:1df6
1000:1e03  3c0d                 CMP AL,0xd
1000:1e05  74ef                 JZ 0x1000:1df6
1000:1e07  0ac0                 OR AL,AL
1000:1e09  7503                 JNZ 0x1000:1e0e
1000:1e0b  e9ef01               JMP 0x1000:1ffd
1000:1e0e  3c2b                 CMP AL,0x2b
1000:1e10  7409                 JZ 0x1000:1e1b
1000:1e12  3c2d                 CMP AL,0x2d
1000:1e14  7506                 JNZ 0x1000:1e1c
1000:1e16  c746ec0080           MOV word ptr [BP + -0x14],0x8000
1000:1e1b  ac                   LODSB SI
1000:1e1c  3c30                 CMP AL,0x30
1000:1e1e  7204                 JC 0x1000:1e24
1000:1e20  3c39                 CMP AL,0x39
1000:1e22  7610                 JBE 0x1000:1e34
1000:1e24  3c2e                 CMP AL,0x2e
1000:1e26  75e3                 JNZ 0x1000:1e0b
1000:1e28  ac                   LODSB SI
1000:1e29  3c30                 CMP AL,0x30
1000:1e2b  72de                 JC 0x1000:1e0b
1000:1e2d  3c39                 CMP AL,0x39
1000:1e2f  77da                 JA 0x1000:1e0b
1000:1e31  eb15                 JMP 0x1000:1e48
1000:1e33  ac                   LODSB SI
1000:1e34  3c30                 CMP AL,0x30
1000:1e36  74fb                 JZ 0x1000:1e33
1000:1e38  0ac0                 OR AL,AL
1000:1e3a  7507                 JNZ 0x1000:1e43
1000:1e3c  4e                   DEC SI
1000:1e3d  8976ee               MOV word ptr [BP + -0x12],SI
1000:1e40  e9be01               JMP 0x1000:2001
1000:1e43  3c2e                 CMP AL,0x2e
1000:1e45  7512                 JNZ 0x1000:1e59
1000:1e47  ac                   LODSB SI
1000:1e48  ff4eea               DEC word ptr [BP + -0x16]
1000:1e4b  3c30                 CMP AL,0x30
1000:1e4d  74f8                 JZ 0x1000:1e47
1000:1e4f  ff46ea               INC word ptr [BP + -0x16]
1000:1e52  0ac0                 OR AL,AL
1000:1e54  74e6                 JZ 0x1000:1e3c
1000:1e56  eb2b                 JMP 0x1000:1e83
1000:1e58  ac                   LODSB SI
1000:1e59  3c30                 CMP AL,0x30
1000:1e5b  7221                 JC 0x1000:1e7e
1000:1e5d  3c39                 CMP AL,0x39
1000:1e5f  771d                 JA 0x1000:1e7e
1000:1e61  2c30                 SUB AL,0x30
1000:1e63  aa                   STOSB ES:DI
1000:1e64  ff4ee6               DEC word ptr [BP + -0x1a]
1000:1e67  75ef                 JNZ 0x1000:1e58
1000:1e69  ac                   LODSB SI
1000:1e6a  ff46ea               INC word ptr [BP + -0x16]
1000:1e6d  3c30                 CMP AL,0x30
1000:1e6f  7204                 JC 0x1000:1e75
1000:1e71  3c39                 CMP AL,0x39
1000:1e73  76f4                 JBE 0x1000:1e69
1000:1e75  ff4eea               DEC word ptr [BP + -0x16]
1000:1e78  3c2e                 CMP AL,0x2e
1000:1e7a  741a                 JZ 0x1000:1e96
1000:1e7c  eb21                 JMP 0x1000:1e9f
1000:1e7e  3c2e                 CMP AL,0x2e
1000:1e80  751d                 JNZ 0x1000:1e9f
1000:1e82  ac                   LODSB SI
1000:1e83  3c30                 CMP AL,0x30
1000:1e85  7218                 JC 0x1000:1e9f
1000:1e87  3c39                 CMP AL,0x39
1000:1e89  7714                 JA 0x1000:1e9f
1000:1e8b  2c30                 SUB AL,0x30
1000:1e8d  aa                   STOSB ES:DI
1000:1e8e  ff4eea               DEC word ptr [BP + -0x16]
1000:1e91  ff4ee6               DEC word ptr [BP + -0x1a]
1000:1e94  75ec                 JNZ 0x1000:1e82
1000:1e96  ac                   LODSB SI
1000:1e97  3c30                 CMP AL,0x30
1000:1e99  7204                 JC 0x1000:1e9f
1000:1e9b  3c39                 CMP AL,0x39
1000:1e9d  76f7                 JBE 0x1000:1e96
1000:1e9f  f75ee6               NEG word ptr [BP + -0x1a]
1000:1ea2  8346e619             ADD word ptr [BP + -0x1a],0x19
1000:1ea6  8d5cff               LEA BX,[SI + -0x1]
1000:1ea9  895eee               MOV word ptr [BP + -0x12],BX
1000:1eac  33db                 XOR BX,BX
1000:1eae  3c45                 CMP AL,0x45
1000:1eb0  740e                 JZ 0x1000:1ec0
1000:1eb2  3c65                 CMP AL,0x65
1000:1eb4  740a                 JZ 0x1000:1ec0
1000:1eb6  3c44                 CMP AL,0x44
1000:1eb8  7406                 JZ 0x1000:1ec0
1000:1eba  3c64                 CMP AL,0x64
1000:1ebc  7402                 JZ 0x1000:1ec0
1000:1ebe  eb52                 JMP 0x1000:1f12
1000:1ec0  ac                   LODSB SI
1000:1ec1  3c2b                 CMP AL,0x2b
1000:1ec3  7409                 JZ 0x1000:1ece
1000:1ec5  3c2d                 CMP AL,0x2d
1000:1ec7  7506                 JNZ 0x1000:1ecf
1000:1ec9  c746e8ffff           MOV word ptr [BP + -0x18],0xffff
1000:1ece  ac                   LODSB SI
1000:1ecf  3c30                 CMP AL,0x30
1000:1ed1  723f                 JC 0x1000:1f12
1000:1ed3  3c39                 CMP AL,0x39
1000:1ed5  773b                 JA 0x1000:1f12
1000:1ed7  83e830               SUB AX,0x30
1000:1eda  8bd8                 MOV BX,AX
1000:1edc  ac                   LODSB SI
1000:1edd  3c30                 CMP AL,0x30
1000:1edf  7224                 JC 0x1000:1f05
1000:1ee1  3c39                 CMP AL,0x39
1000:1ee3  7720                 JA 0x1000:1f05
1000:1ee5  2c30                 SUB AL,0x30
1000:1ee7  81fb6606             CMP BX,0x666
1000:1eeb  770c                 JA 0x1000:1ef9
1000:1eed  d1e3                 SHL BX,0x1
1000:1eef  03c3                 ADD AX,BX
1000:1ef1  d1e3                 SHL BX,0x1
1000:1ef3  d1e3                 SHL BX,0x1
1000:1ef5  03d8                 ADD BX,AX
1000:1ef7  79e3                 JNS 0x1000:1edc
1000:1ef9  bbff3f               MOV BX,0x3fff
1000:1efc  ac                   LODSB SI
1000:1efd  3c30                 CMP AL,0x30
1000:1eff  7204                 JC 0x1000:1f05
1000:1f01  3c39                 CMP AL,0x39
1000:1f03  76f7                 JBE 0x1000:1efc
1000:1f05  335ee8               XOR BX,word ptr [BP + -0x18]
1000:1f08  2b5ee8               SUB BX,word ptr [BP + -0x18]
1000:1f0b  015eea               ADD word ptr [BP + -0x16],BX
1000:1f0e  4e                   DEC SI
1000:1f0f  8976ee               MOV word ptr [BP + -0x12],SI
1000:1f12  837ee600             CMP word ptr [BP + -0x1a],0x0
1000:1f16  7503                 JNZ 0x1000:1f1b
1000:1f18  e9e600               JMP 0x1000:2001
1000:1f1b  26c60500             MOV byte ptr ES:[DI],0x0
1000:1f1f  4f                   DEC DI
1000:1f20  837ee618             CMP word ptr [BP + -0x1a],0x18
1000:1f24  7617                 JBE 0x1000:1f3d
1000:1f26  268a05               MOV AL,byte ptr ES:[DI]
1000:1f29  26c60500             MOV byte ptr ES:[DI],0x0
1000:1f2d  ff4ee6               DEC word ptr [BP + -0x1a]
1000:1f30  ff46ea               INC word ptr [BP + -0x16]
1000:1f33  4f                   DEC DI
1000:1f34  3c05                 CMP AL,0x5
1000:1f36  7214                 JC 0x1000:1f4c
1000:1f38  26fe05               INC byte ptr ES:[DI]
1000:1f3b  eb15                 JMP 0x1000:1f52
1000:1f3d  837eea00             CMP word ptr [BP + -0x16],0x0
1000:1f41  740f                 JZ 0x1000:1f52
1000:1f43  eb07                 JMP 0x1000:1f4c
1000:1f45  4f                   DEC DI
1000:1f46  ff4ee6               DEC word ptr [BP + -0x1a]
1000:1f49  ff46ea               INC word ptr [BP + -0x16]
1000:1f4c  26803d00             CMP byte ptr ES:[DI],0x0
1000:1f50  74f3                 JZ 0x1000:1f45
1000:1f52  16                   PUSH SS
1000:1f53  8d46cc               LEA AX,[BP + -0x34]
1000:1f56  50                   PUSH AX
1000:1f57  ff76e6               PUSH word ptr [BP + -0x1a]
1000:1f5a  8d46f4               LEA AX,[BP + -0xc]
1000:1f5d  50                   PUSH AX
1000:1f5e  e8e505               CALL 0x1000:2546
1000:1f61  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:1f64  0bc0                 OR AX,AX
1000:1f66  741e                 JZ 0x1000:1f86
1000:1f68  3d5014               CMP AX,0x1450
1000:1f6b  7c03                 JL 0x1000:1f70
1000:1f6d  e9a300               JMP 0x1000:2013
1000:1f70  3db0eb               CMP AX,0xebb0
1000:1f73  7f03                 JG 0x1000:1f78
1000:1f75  e99500               JMP 0x1000:200d
1000:1f78  16                   PUSH SS
1000:1f79  8d46f4               LEA AX,[BP + -0xc]
1000:1f7c  50                   PUSH AX
1000:1f7d  ff76ea               PUSH word ptr [BP + -0x16]
1000:1f80  ff7604               PUSH word ptr [BP + 0x4]
1000:1f83  e86603               CALL 0x1000:22ec
1000:1f86  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1f89  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:1f8c  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:1f8f  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1f92  817ef40080           CMP word ptr [BP + -0xc],0x8000
1000:1f97  721c                 JC 0x1000:1fb5
1000:1f99  7706                 JA 0x1000:1fa1
1000:1f9b  f7c20100             TEST DX,0x1
1000:1f9f  7414                 JZ 0x1000:1fb5
1000:1fa1  83c201               ADD DX,0x1
1000:1fa4  83d100               ADC CX,0x0
1000:1fa7  83d300               ADC BX,0x0
1000:1faa  83d000               ADC AX,0x0
1000:1fad  7306                 JNC 0x1000:1fb5
1000:1faf  80cc80               OR AH,0x80
1000:1fb2  ff46fe               INC word ptr [BP + -0x2]
1000:1fb5  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:1fb8  81feff7f             CMP SI,0x7fff
1000:1fbc  7355                 JNC 0x1000:2013
1000:1fbe  0bf6                 OR SI,SI
1000:1fc0  750a                 JNZ 0x1000:1fcc
1000:1fc2  8bf0                 MOV SI,AX
1000:1fc4  0bf3                 OR SI,BX
1000:1fc6  0bf1                 OR SI,CX
1000:1fc8  0bf2                 OR SI,DX
1000:1fca  7441                 JZ 0x1000:200d
1000:1fcc  c5760e               LDS SI,[BP + 0xe]
1000:1fcf  894406               MOV word ptr [SI + 0x6],AX
1000:1fd2  895c04               MOV word ptr [SI + 0x4],BX
1000:1fd5  894c02               MOV word ptr [SI + 0x2],CX
1000:1fd8  8914                 MOV word ptr [SI],DX
1000:1fda  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1fdd  0b46ec               OR AX,word ptr [BP + -0x14]
1000:1fe0  894408               MOV word ptr [SI + 0x8],AX
1000:1fe3  c5760a               LDS SI,[BP + 0xa]
1000:1fe6  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1fe9  8904                 MOV word ptr [SI],AX
1000:1feb  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:1fee  894402               MOV word ptr [SI + 0x2],AX
1000:1ff1  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:1ff4  1f                   POP DS
1000:1ff5  5f                   POP DI
1000:1ff6  5e                   POP SI
1000:1ff7  8be5                 MOV SP,BP
1000:1ff9  5d                   POP BP
1000:1ffa  c20e00               RET 0xe
1000:1ffd  834ef204             OR word ptr [BP + -0xe],0x4
1000:2001  c47e0e               LES DI,[BP + 0xe]
1000:2004  33c0                 XOR AX,AX
1000:2006  b90500               MOV CX,0x5
1000:2009  f3ab                 STOSW.REP ES:DI
1000:200b  ebd6                 JMP 0x1000:1fe3
1000:200d  834ef201             OR word ptr [BP + -0xe],0x1
1000:2011  ebee                 JMP 0x1000:2001
1000:2013  834ef202             OR word ptr [BP + -0xe],0x2
1000:2017  c5760e               LDS SI,[BP + 0xe]
1000:201a  b8ff7f               MOV AX,0x7fff
1000:201d  0b46ec               OR AX,word ptr [BP + -0x14]
1000:2020  894408               MOV word ptr [SI + 0x8],AX
1000:2023  c744060080           MOV word ptr [SI + 0x6],0x8000
1000:2028  33c0                 XOR AX,AX
1000:202a  894404               MOV word ptr [SI + 0x4],AX
1000:202d  894402               MOV word ptr [SI + 0x2],AX
1000:2030  8904                 MOV word ptr [SI],AX
1000:2032  ebaf                 JMP 0x1000:1fe3
; undefined 696 bytes at 1000:2034

; ==== FUNCTION FUN_1000_22ec entry=1000:22ec sig=undefined __stdcall16near FUN_1000_22ec(int param_1, uint param_2, undefined2 * param_3)
1000:22ec  55                   PUSH BP
1000:22ed  8bec                 MOV BP,SP
1000:22ef  83ec06               SUB SP,0x6
1000:22f2  56                   PUSH SI
1000:22f3  57                   PUSH DI
1000:22f4  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:22f7  bbd41f               MOV BX,0x1fd4
1000:22fa  0bff                 OR DI,DI
1000:22fc  747a                 JZ 0x1000:2378
1000:22fe  7905                 JNS 0x1000:2305
1000:2300  bb3021               MOV BX,0x2130
1000:2303  f7df                 NEG DI
1000:2305  c746fa8a23           MOV word ptr [BP + -0x6],0x238a
1000:230a  837e0400             CMP word ptr [BP + 0x4],0x0
1000:230e  7520                 JNZ 0x1000:2330
1000:2310  c746fa8023           MOV word ptr [BP + -0x6],0x2380
1000:2315  9bd97efe             FSTCW word ptr [BP + -0x2]
1000:2319  90                   NOP
1000:231a  9b                   WAIT
1000:231b  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:231e  83c838               OR AX,0x38
1000:2321  8946fc               MOV word ptr [BP + -0x4],AX
1000:2324  9b                   WAIT
1000:2325  d96efc               FLDCW word ptr [BP + -0x4]
1000:2328  c47608               LES SI,[BP + 0x8]
1000:232b  9b                   WAIT
1000:232c  26db6c02             FLD extended double ptr ES:[SI + 0x2]
1000:2330  57                   PUSH DI
1000:2331  5f                   POP DI
1000:2332  83c354               ADD BX,0x54
1000:2335  0bff                 OR DI,DI
1000:2337  7423                 JZ 0x1000:235c
1000:2339  8bc7                 MOV AX,DI
1000:233b  d1ef                 SHR DI,0x1
1000:233d  d1ef                 SHR DI,0x1
1000:233f  d1ef                 SHR DI,0x1
1000:2341  57                   PUSH DI
1000:2342  83e007               AND AX,0x7
1000:2345  74ea                 JZ 0x1000:2331
1000:2347  53                   PUSH BX
1000:2348  d0e0                 SHL AL,0x1
1000:234a  d0e0                 SHL AL,0x1
1000:234c  8ae0                 MOV AH,AL
1000:234e  d0e0                 SHL AL,0x1
1000:2350  02c4                 ADD AL,AH
1000:2352  32e4                 XOR AH,AH
1000:2354  03d8                 ADD BX,AX
1000:2356  ff66fa               JMP word ptr [BP + -0x6]
1000:2359  5b                   POP BX
1000:235a  ebd5                 JMP 0x1000:2331
1000:235c  837e0400             CMP word ptr [BP + 0x4],0x0
1000:2360  7516                 JNZ 0x1000:2378
1000:2362  9bdbe2               FCLEX
1000:2365  9b                   WAIT
1000:2366  d96efe               FLDCW word ptr [BP + -0x2]
1000:2369  c47608               LES SI,[BP + 0x8]
1000:236c  9b                   WAIT
1000:236d  26db7c02             FSTP extended double ptr ES:[SI + 0x2]
1000:2371  26c7040000           MOV word ptr ES:[SI],0x0
1000:2376  90                   NOP
1000:2377  9b                   WAIT
1000:2378  5f                   POP DI
1000:2379  5e                   POP SI
1000:237a  8be5                 MOV SP,BP
1000:237c  5d                   POP BP
1000:237d  c20800               RET 0x8
1000:2380  9b                   WAIT
1000:2381  2edb6f02             FLD extended double ptr CS:[BX + 0x2]
1000:2385  9b                   WAIT
1000:2386  dec9                 FMULP
1000:2388  ebcf                 JMP 0x1000:2359
; undefined 444 bytes at 1000:238a

; ==== FUNCTION FUN_1000_2546 entry=1000:2546 sig=uint * __stdcall16near FUN_1000_2546(uint * param_1, int param_2, byte * param_3)
1000:2546  55                   PUSH BP
1000:2547  8bec                 MOV BP,SP
1000:2549  83ec0c               SUB SP,0xc
1000:254c  56                   PUSH SI
1000:254d  57                   PUSH DI
1000:254e  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2551  8946f4               MOV word ptr [BP + -0xc],AX
1000:2554  c47608               LES SI,[BP + 0x8]
1000:2557  33c0                 XOR AX,AX
1000:2559  8bf8                 MOV DI,AX
1000:255b  8bd8                 MOV BX,AX
1000:255d  8bc8                 MOV CX,AX
1000:255f  8bd0                 MOV DX,AX
1000:2561  268a14               MOV DL,byte ptr ES:[SI]
1000:2564  46                   INC SI
1000:2565  eb3a                 JMP 0x1000:25a1
1000:2567  897efe               MOV word ptr [BP + -0x2],DI
1000:256a  8946fc               MOV word ptr [BP + -0x4],AX
1000:256d  895efa               MOV word ptr [BP + -0x6],BX
1000:2570  894ef8               MOV word ptr [BP + -0x8],CX
1000:2573  8956f6               MOV word ptr [BP + -0xa],DX
1000:2576  e87b00               CALL 0x1000:25f4
1000:2579  e87800               CALL 0x1000:25f4
1000:257c  0356f6               ADD DX,word ptr [BP + -0xa]
1000:257f  134ef8               ADC CX,word ptr [BP + -0x8]
1000:2582  135efa               ADC BX,word ptr [BP + -0x6]
1000:2585  1346fc               ADC AX,word ptr [BP + -0x4]
1000:2588  137efe               ADC DI,word ptr [BP + -0x2]
1000:258b  e86600               CALL 0x1000:25f4
1000:258e  260214               ADD DL,byte ptr ES:[SI]
1000:2591  46                   INC SI
1000:2592  80d600               ADC DH,0x0
1000:2595  83d100               ADC CX,0x0
1000:2598  83d300               ADC BX,0x0
1000:259b  83d000               ADC AX,0x0
1000:259e  83d700               ADC DI,0x0
1000:25a1  ff4ef4               DEC word ptr [BP + -0xc]
1000:25a4  75c1                 JNZ 0x1000:2567
1000:25a6  be4e40               MOV SI,0x404e
1000:25a9  eb0d                 JMP 0x1000:25b8
1000:25ab  8bf8                 MOV DI,AX
1000:25ad  8bc3                 MOV AX,BX
1000:25af  8bd9                 MOV BX,CX
1000:25b1  8bca                 MOV CX,DX
1000:25b3  33d2                 XOR DX,DX
1000:25b5  83ee10               SUB SI,0x10
1000:25b8  0bff                 OR DI,DI
1000:25ba  74ef                 JZ 0x1000:25ab
1000:25bc  780f                 JS 0x1000:25cd
1000:25be  d1e2                 SHL DX,0x1
1000:25c0  d1d1                 RCL CX,0x1
1000:25c2  d1d3                 RCL BX,0x1
1000:25c4  d1d0                 RCL AX,0x1
1000:25c6  d1d7                 RCL DI,0x1
1000:25c8  4e                   DEC SI
1000:25c9  0bff                 OR DI,DI
1000:25cb  79f1                 JNS 0x1000:25be
1000:25cd  56                   PUSH SI
1000:25ce  8b7604               MOV SI,word ptr [BP + 0x4]
1000:25d1  368f440a             POP word ptr SS:[SI + 0xa]
1000:25d5  36897c08             MOV word ptr SS:[SI + 0x8],DI
1000:25d9  36894406             MOV word ptr SS:[SI + 0x6],AX
1000:25dd  36895c04             MOV word ptr SS:[SI + 0x4],BX
1000:25e1  36894c02             MOV word ptr SS:[SI + 0x2],CX
1000:25e5  368914               MOV word ptr SS:[SI],DX
1000:25e8  8bc6                 MOV AX,SI
1000:25ea  8cd2                 MOV DX,SS
1000:25ec  5f                   POP DI
1000:25ed  5e                   POP SI
1000:25ee  8be5                 MOV SP,BP
1000:25f0  5d                   POP BP
1000:25f1  c20800               RET 0x8

; ==== FUNCTION FUN_1000_25f4 entry=1000:25f4 sig=undefined4 __cdecl16near FUN_1000_25f4(void)
1000:25f4  d1e2                 SHL DX,0x1
1000:25f6  d1d1                 RCL CX,0x1
1000:25f8  d1d3                 RCL BX,0x1
1000:25fa  d1d0                 RCL AX,0x1
1000:25fc  d1d7                 RCL DI,0x1
1000:25fe  c3                   RET
; undefined 1 bytes at 1000:25ff

; ==== FUNCTION WEP entry=1000:2600 sig=undefined2 __stdcall16far WEP(void)
1000:2600  8cd8                 MOV AX,DS
1000:2602  90                   NOP
1000:2603  45                   INC BP
1000:2604  55                   PUSH BP
1000:2605  8bec                 MOV BP,SP
1000:2607  1e                   PUSH DS
1000:2608  8ed8                 MOV AX,DS
1000:260a  8cd9                 MOV CX,DS
1000:260c  0f02c1               LAR AX,CX
1000:260f  751d                 JNZ 0x1000:262e
1000:2611  250080               AND AX,0x8000
1000:2614  7418                 JZ 0x1000:262e
1000:2616  a09800               MOV AL,[0x98]
1000:2619  0ac0                 OR AL,AL
1000:261b  7411                 JZ 0x1000:262e
1000:261d  ff7606               PUSH word ptr [BP + 0x6]
1000:2620  9a763a0010           CALLF 0x1000:3a76
1000:2625  50                   PUSH AX
1000:2626  9a80080010           CALLF 0x1000:0880
1000:262b  58                   POP AX
1000:262c  eb03                 JMP 0x1000:2631
1000:262e  b80100               MOV AX,0x1
1000:2631  83ed02               SUB BP,0x2
1000:2634  8be5                 MOV SP,BP
1000:2636  1f                   POP DS
1000:2637  5d                   POP BP
1000:2638  4d                   DEC BP
1000:2639  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_263c entry=1000:263c sig=undefined2 __stdcall16far FUN_1000_263c(void)
1000:263c  8cd8                 MOV AX,DS
1000:263e  90                   NOP
1000:263f  45                   INC BP
1000:2640  55                   PUSH BP
1000:2641  8bec                 MOV BP,SP
1000:2643  1e                   PUSH DS
1000:2644  8ed8                 MOV AX,DS
1000:2646  b80100               MOV AX,0x1
1000:2649  83ed02               SUB BP,0x2
1000:264c  8be5                 MOV SP,BP
1000:264e  1f                   POP DS
1000:264f  5d                   POP BP
1000:2650  4d                   DEC BP
1000:2651  ca0200               RETF 0x2
; undefined 12 bytes at 1000:2654

; ==== FUNCTION FUN_1000_2660 entry=1000:2660 sig=undefined2 __cdecl16far FUN_1000_2660(uint param_1, byte param_2)
1000:2660  c80e0000             ENTER 0xe,0x0
1000:2664  57                   PUSH DI
1000:2665  56                   PUSH SI
1000:2666  b8ffff               MOV AX,0xffff
1000:2669  8946fa               MOV word ptr [BP + -0x6],AX
1000:266c  8946f8               MOV word ptr [BP + -0x8],AX
1000:266f  8946f6               MOV word ptr [BP + -0xa],AX
1000:2672  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2675  8bc8                 MOV CX,AX
1000:2677  2ae4                 SUB AH,AH
1000:2679  8946fc               MOV word ptr [BP + -0x4],AX
1000:267c  8add                 MOV BL,CH
1000:267e  2aff                 SUB BH,BH
1000:2680  8a4e08               MOV CL,byte ptr [BP + 0x8]
1000:2683  2aed                 SUB CH,CH
1000:2685  8bf1                 MOV SI,CX
1000:2687  2dc000               SUB AX,0xc0
1000:268a  99                   CWD
1000:268b  33c2                 XOR AX,DX
1000:268d  2bc2                 SUB AX,DX
1000:268f  3d2000               CMP AX,0x20
1000:2692  7f26                 JG 0x1000:26ba
1000:2694  8d8740ff             LEA AX,[BX + 0xff40]
1000:2698  99                   CWD
1000:2699  33c2                 XOR AX,DX
1000:269b  2bc2                 SUB AX,DX
1000:269d  3d2000               CMP AX,0x20
1000:26a0  7f18                 JG 0x1000:26ba
1000:26a2  8d8440ff             LEA AX,[SI + 0xff40]
1000:26a6  99                   CWD
1000:26a7  33c2                 XOR AX,DX
1000:26a9  2bc2                 SUB AX,DX
1000:26ab  3d2000               CMP AX,0x20
1000:26ae  7f0a                 JG 0x1000:26ba
1000:26b0  b8c0c0               MOV AX,0xc0c0
1000:26b3  bac000               MOV DX,0xc0
1000:26b6  5e                   POP SI
1000:26b7  5f                   POP DI
1000:26b8  c9                   LEAVE
1000:26b9  cb                   RETF
1000:26ba  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:26bd  2d8000               SUB AX,0x80
1000:26c0  99                   CWD
1000:26c1  33c2                 XOR AX,DX
1000:26c3  2bc2                 SUB AX,DX
1000:26c5  3d4000               CMP AX,0x40
1000:26c8  7e06                 JLE 0x1000:26d0
1000:26ca  837efc40             CMP word ptr [BP + -0x4],0x40
1000:26ce  7f2a                 JG 0x1000:26fa
1000:26d0  8d4780               LEA AX,[BX + -0x80]
1000:26d3  99                   CWD
1000:26d4  33c2                 XOR AX,DX
1000:26d6  2bc2                 SUB AX,DX
1000:26d8  3d4000               CMP AX,0x40
1000:26db  7e05                 JLE 0x1000:26e2
1000:26dd  83fb40               CMP BX,0x40
1000:26e0  7f18                 JG 0x1000:26fa
1000:26e2  8d4480               LEA AX,[SI + -0x80]
1000:26e5  99                   CWD
1000:26e6  33c2                 XOR AX,DX
1000:26e8  2bc2                 SUB AX,DX
1000:26ea  3d4000               CMP AX,0x40
1000:26ed  7f03                 JG 0x1000:26f2
1000:26ef  e99a00               JMP 0x1000:278c
1000:26f2  83fe40               CMP SI,0x40
1000:26f5  7f03                 JG 0x1000:26fa
1000:26f7  e99200               JMP 0x1000:278c
1000:26fa  894ef2               MOV word ptr [BP + -0xe],CX
1000:26fd  895ef4               MOV word ptr [BP + -0xc],BX
1000:2700  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:2705  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:2708  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:270b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:270e  2bc3                 SUB AX,BX
1000:2710  99                   CWD
1000:2711  33c2                 XOR AX,DX
1000:2713  2bc2                 SUB AX,DX
1000:2715  3d8000               CMP AX,0x80
1000:2718  7f09                 JG 0x1000:2723
1000:271a  837efaff             CMP word ptr [BP + -0x6],-0x1
1000:271e  7503                 JNZ 0x1000:2723
1000:2720  895efa               MOV word ptr [BP + -0x6],BX
1000:2723  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:2726  2bc3                 SUB AX,BX
1000:2728  99                   CWD
1000:2729  33c2                 XOR AX,DX
1000:272b  2bc2                 SUB AX,DX
1000:272d  3d8000               CMP AX,0x80
1000:2730  7f07                 JG 0x1000:2739
1000:2732  83ffff               CMP DI,-0x1
1000:2735  7502                 JNZ 0x1000:2739
1000:2737  8bfb                 MOV DI,BX
1000:2739  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:273c  2bc3                 SUB AX,BX
1000:273e  99                   CWD
1000:273f  33c2                 XOR AX,DX
1000:2741  2bc2                 SUB AX,DX
1000:2743  3d8000               CMP AX,0x80
1000:2746  7f09                 JG 0x1000:2751
1000:2748  837ef6ff             CMP word ptr [BP + -0xa],-0x1
1000:274c  7503                 JNZ 0x1000:2751
1000:274e  895ef6               MOV word ptr [BP + -0xa],BX
1000:2751  81c3ff00             ADD BX,0xff
1000:2755  81fbff00             CMP BX,0xff
1000:2759  7eb0                 JLE 0x1000:270b
1000:275b  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:275e  83fbff               CMP BX,-0x1
1000:2761  7503                 JNZ 0x1000:2766
1000:2763  e9a600               JMP 0x1000:280c
1000:2766  83ffff               CMP DI,-0x1
1000:2769  7503                 JNZ 0x1000:276e
1000:276b  e99e00               JMP 0x1000:280c
1000:276e  837ef6ff             CMP word ptr [BP + -0xa],-0x1
1000:2772  7503                 JNZ 0x1000:2777
1000:2774  e99500               JMP 0x1000:280c
1000:2777  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:277a  2ae4                 SUB AH,AH
1000:277c  8bcf                 MOV CX,DI
1000:277e  8ad3                 MOV DL,BL
1000:2780  8af1                 MOV DH,CL
1000:2782  8956fc               MOV word ptr [BP + -0x4],DX
1000:2785  8946fe               MOV word ptr [BP + -0x2],AX
1000:2788  e98b00               JMP 0x1000:2816
; undefined 1 bytes at 1000:278b
1000:278c  33c9                 XOR CX,CX
1000:278e  895ef4               MOV word ptr [BP + -0xc],BX
1000:2791  8976f2               MOV word ptr [BP + -0xe],SI
1000:2794  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:2797  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:279a  2bc1                 SUB AX,CX
1000:279c  99                   CWD
1000:279d  33c2                 XOR AX,DX
1000:279f  2bc2                 SUB AX,DX
1000:27a1  3d4000               CMP AX,0x40
1000:27a4  7f09                 JG 0x1000:27af
1000:27a6  837efaff             CMP word ptr [BP + -0x6],-0x1
1000:27aa  7503                 JNZ 0x1000:27af
1000:27ac  894efa               MOV word ptr [BP + -0x6],CX
1000:27af  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:27b2  2bc1                 SUB AX,CX
1000:27b4  99                   CWD
1000:27b5  33c2                 XOR AX,DX
1000:27b7  2bc2                 SUB AX,DX
1000:27b9  3d4000               CMP AX,0x40
1000:27bc  7f07                 JG 0x1000:27c5
1000:27be  83ffff               CMP DI,-0x1
1000:27c1  7502                 JNZ 0x1000:27c5
1000:27c3  8bf9                 MOV DI,CX
1000:27c5  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:27c8  2bc1                 SUB AX,CX
1000:27ca  99                   CWD
1000:27cb  33c2                 XOR AX,DX
1000:27cd  2bc2                 SUB AX,DX
1000:27cf  3d4000               CMP AX,0x40
1000:27d2  7f09                 JG 0x1000:27dd
1000:27d4  837ef6ff             CMP word ptr [BP + -0xa],-0x1
1000:27d8  7503                 JNZ 0x1000:27dd
1000:27da  894ef6               MOV word ptr [BP + -0xa],CX
1000:27dd  81c18000             ADD CX,0x80
1000:27e1  81f98000             CMP CX,0x80
1000:27e5  7eb0                 JLE 0x1000:2797
1000:27e7  837efaff             CMP word ptr [BP + -0x6],-0x1
1000:27eb  741f                 JZ 0x1000:280c
1000:27ed  83ffff               CMP DI,-0x1
1000:27f0  741a                 JZ 0x1000:280c
1000:27f2  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:27f5  83fbff               CMP BX,-0x1
1000:27f8  7412                 JZ 0x1000:280c
1000:27fa  8bc7                 MOV AX,DI
1000:27fc  8a4efa               MOV CL,byte ptr [BP + -0x6]
1000:27ff  8ae8                 MOV CH,AL
1000:2801  8ac3                 MOV AL,BL
1000:2803  2ae4                 SUB AH,AH
1000:2805  894efc               MOV word ptr [BP + -0x4],CX
1000:2808  e97aff               JMP 0x1000:2785
; undefined 1 bytes at 1000:280b
1000:280c  c746fcffff           MOV word ptr [BP + -0x4],0xffff
1000:2811  c746feff00           MOV word ptr [BP + -0x2],0xff
1000:2816  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2819  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:281c  5e                   POP SI
1000:281d  5f                   POP DI
1000:281e  c9                   LEAVE
1000:281f  cb                   RETF

; ==== FUNCTION FUN_1000_2820 entry=1000:2820 sig=int __cdecl16far FUN_1000_2820(int param_1, byte * param_2, byte * param_3, int param_4, int param_5, byte * param_6, int param_7, undefined1 * param_8, undefined1 * param_9, undefined1 * param_10, int param_11)
1000:2820  c8460100             ENTER 0x146,0x0
1000:2824  57                   PUSH DI
1000:2825  56                   PUSH SI
1000:2826  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:2829  c746e4ffff           MOV word ptr [BP + -0x1c],0xffff
1000:282e  c746e6ff00           MOV word ptr [BP + -0x1a],0xff
1000:2833  33c0                 XOR AX,AX
1000:2835  8946e0               MOV word ptr [BP + -0x20],AX
1000:2838  8946e2               MOV word ptr [BP + -0x1e],AX
1000:283b  8946de               MOV word ptr [BP + -0x22],AX
1000:283e  8946ea               MOV word ptr [BP + -0x16],AX
1000:2841  8946e8               MOV word ptr [BP + -0x18],AX
1000:2844  83fb01               CMP BX,0x1
1000:2847  7403                 JZ 0x1000:284c
1000:2849  e9fd00               JMP 0x1000:2949
1000:284c  395e0e               CMP word ptr [BP + 0xe],BX
1000:284f  7403                 JZ 0x1000:2854
1000:2851  e9f500               JMP 0x1000:2949
1000:2854  8b7610               MOV SI,word ptr [BP + 0x10]
1000:2857  8b7e12               MOV DI,word ptr [BP + 0x12]
1000:285a  6a02                 PUSH 0x2
1000:285c  8bc7                 MOV AX,DI
1000:285e  f7ee                 IMUL SI
1000:2860  99                   CWD
1000:2861  52                   PUSH DX
1000:2862  50                   PUSH AX
1000:2863  9a0c001010           CALLF 0x1010:000c
1000:2868  50                   PUSH AX
1000:2869  9a18001010           CALLF 0x1010:0018
1000:286e  8946e8               MOV word ptr [BP + -0x18],AX
1000:2871  8956ea               MOV word ptr [BP + -0x16],DX
1000:2874  0bd0                 OR DX,AX
1000:2876  7508                 JNZ 0x1000:2880
1000:2878  b89cff               MOV AX,0xff9c
1000:287b  99                   CWD
1000:287c  5e                   POP SI
1000:287d  5f                   POP DI
1000:287e  c9                   LEAVE
1000:287f  cb                   RETF
1000:2880  2bc0                 SUB AX,AX
1000:2882  8946ee               MOV word ptr [BP + -0x12],AX
1000:2885  8946ec               MOV word ptr [BP + -0x14],AX
1000:2888  8b4608               MOV AX,word ptr [BP + 0x8]
1000:288b  8b560a               MOV DX,word ptr [BP + 0xa]
1000:288e  8946fc               MOV word ptr [BP + -0x4],AX
1000:2891  8956fe               MOV word ptr [BP + -0x2],DX
1000:2894  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:2897  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:289a  8946f8               MOV word ptr [BP + -0x8],AX
1000:289d  8956fa               MOV word ptr [BP + -0x6],DX
1000:28a0  8bc7                 MOV AX,DI
1000:28a2  f7ee                 IMUL SI
1000:28a4  0bd2                 OR DX,DX
1000:28a6  7c69                 JL 0x1000:2911
1000:28a8  7f04                 JG 0x1000:28ae
1000:28aa  0bc0                 OR AX,AX
1000:28ac  7463                 JZ 0x1000:2911
1000:28ae  8bc7                 MOV AX,DI
1000:28b0  f7ee                 IMUL SI
1000:28b2  8946f4               MOV word ptr [BP + -0xc],AX
1000:28b5  8956f6               MOV word ptr [BP + -0xa],DX
1000:28b8  8946f0               MOV word ptr [BP + -0x10],AX
1000:28bb  8956f2               MOV word ptr [BP + -0xe],DX
1000:28be  f75ef0               NEG word ptr [BP + -0x10]
1000:28c1  f75ef0               NEG word ptr [BP + -0x10]
1000:28c4  8356f2ff             ADC word ptr [BP + -0xe],-0x1
1000:28c8  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:28cb  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:28ce  8b4ef0               MOV CX,word ptr [BP + -0x10]
1000:28d1  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:28d4  268a4402             MOV AL,byte ptr ES:[SI + 0x2]
1000:28d8  2ae4                 SUB AH,AH
1000:28da  8bd0                 MOV DX,AX
1000:28dc  c1e002               SHL AX,0x2
1000:28df  03c2                 ADD AX,DX
1000:28e1  268a5401             MOV DL,byte ptr ES:[SI + 0x1]
1000:28e5  c1e204               SHL DX,0x4
1000:28e8  03c2                 ADD AX,DX
1000:28ea  268a14               MOV DL,byte ptr ES:[SI]
1000:28ed  2af6                 SUB DH,DH
1000:28ef  8bda                 MOV BX,DX
1000:28f1  c1e202               SHL DX,0x2
1000:28f4  03d3                 ADD DX,BX
1000:28f6  03d2                 ADD DX,DX
1000:28f8  03d3                 ADD DX,BX
1000:28fa  03c2                 ADD AX,DX
1000:28fc  c1f805               SAR AX,0x5
1000:28ff  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:2902  268805               MOV byte ptr ES:[DI],AL
1000:2905  83c603               ADD SI,0x3
1000:2908  47                   INC DI
1000:2909  49                   DEC CX
1000:290a  75c5                 JNZ 0x1000:28d1
1000:290c  ff4ef2               DEC word ptr [BP + -0xe]
1000:290f  79c0                 JNS 0x1000:28d1
1000:2911  33db                 XOR BX,BX
1000:2913  8bf3                 MOV SI,BX
1000:2915  889adefe             MOV byte ptr [BP + SI + 0xfede],BL
1000:2919  43                   INC BX
1000:291a  81fb0001             CMP BX,0x100
1000:291e  7cf3                 JL 0x1000:2913
1000:2920  8d86defe             LEA AX,[BP + 0xfede]
1000:2924  89461c               MOV word ptr [BP + 0x1c],AX
1000:2927  8c561e               MOV word ptr [BP + 0x1e],SS
1000:292a  894618               MOV word ptr [BP + 0x18],AX
1000:292d  8c561a               MOV word ptr [BP + 0x1a],SS
1000:2930  894614               MOV word ptr [BP + 0x14],AX
1000:2933  8c5616               MOV word ptr [BP + 0x16],SS
1000:2936  c746060001           MOV word ptr [BP + 0x6],0x100
1000:293b  33db                 XOR BX,BX
1000:293d  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:2940  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:2943  894608               MOV word ptr [BP + 0x8],AX
1000:2946  89560a               MOV word ptr [BP + 0xa],DX
1000:2949  83fb01               CMP BX,0x1
1000:294c  750c                 JNZ 0x1000:295a
1000:294e  c746e21800           MOV word ptr [BP + -0x1e],0x18
1000:2953  33f6                 XOR SI,SI
1000:2955  8bfe                 MOV DI,SI
1000:2957  e9ed00               JMP 0x1000:2a47
1000:295a  0bdb                 OR BX,BX
1000:295c  740a                 JZ 0x1000:2968
1000:295e  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:2961  8b76de               MOV SI,word ptr [BP + -0x22]
1000:2964  e9e000               JMP 0x1000:2a47
; undefined 1 bytes at 1000:2967
1000:2968  33c0                 XOR AX,AX
1000:296a  b98000               MOV CX,0x80
1000:296d  bf5e06               MOV DI,0x65e
1000:2970  1e                   PUSH DS
1000:2971  07                   POP ES
1000:2972  f3ab                 STOSW.REP ES:DI
1000:2974  b98000               MOV CX,0x80
1000:2977  bf5e07               MOV DI,0x75e
1000:297a  f3ab                 STOSW.REP ES:DI
1000:297c  b98000               MOV CX,0x80
1000:297f  bf5e08               MOV DI,0x85e
1000:2982  f3ab                 STOSW.REP ES:DI
1000:2984  b98000               MOV CX,0x80
1000:2987  bf5e09               MOV DI,0x95e
1000:298a  f3ab                 STOSW.REP ES:DI
1000:298c  33ff                 XOR DI,DI
1000:298e  8bf7                 MOV SI,DI
1000:2990  394606               CMP word ptr [BP + 0x6],AX
1000:2993  7f03                 JG 0x1000:2998
1000:2995  e98300               JMP 0x1000:2a1b
1000:2998  897ede               MOV word ptr [BP + -0x22],DI
1000:299b  33f6                 XOR SI,SI
1000:299d  0bff                 OR DI,DI
1000:299f  7e31                 JLE 0x1000:29d2
1000:29a1  8b4e14               MOV CX,word ptr [BP + 0x14]
1000:29a4  8b4616               MOV AX,word ptr [BP + 0x16]
1000:29a7  897efe               MOV word ptr [BP + -0x2],DI
1000:29aa  8bd9                 MOV BX,CX
1000:29ac  8e4616               MOV ES,word ptr [BP + 0x16]
1000:29af  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29b2  263800               CMP byte ptr ES:[BX + SI],AL
1000:29b5  7516                 JNZ 0x1000:29cd
1000:29b7  c45e18               LES BX,[BP + 0x18]
1000:29ba  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29bd  263800               CMP byte ptr ES:[BX + SI],AL
1000:29c0  750b                 JNZ 0x1000:29cd
1000:29c2  c45e1c               LES BX,[BP + 0x1c]
1000:29c5  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29c8  263800               CMP byte ptr ES:[BX + SI],AL
1000:29cb  7405                 JZ 0x1000:29d2
1000:29cd  46                   INC SI
1000:29ce  3bf7                 CMP SI,DI
1000:29d0  7cd8                 JL 0x1000:29aa
1000:29d2  3bf7                 CMP SI,DI
1000:29d4  7534                 JNZ 0x1000:2a0a
1000:29d6  8a46de               MOV AL,byte ptr [BP + -0x22]
1000:29d9  88855e06             MOV byte ptr [DI + 0x65e],AL
1000:29dd  c45e14               LES BX,[BP + 0x14]
1000:29e0  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29e3  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:29e6  88875e07             MOV byte ptr [BX + 0x75e],AL
1000:29ea  c45e18               LES BX,[BP + 0x18]
1000:29ed  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29f0  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:29f3  88875e08             MOV byte ptr [BX + 0x85e],AL
1000:29f7  c45e1c               LES BX,[BP + 0x1c]
1000:29fa  268a01               MOV AL,byte ptr ES:[BX + DI]
1000:29fd  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:2a00  88875e09             MOV byte ptr [BX + 0x95e],AL
1000:2a04  ff46de               INC word ptr [BP + -0x22]
1000:2a07  eb09                 JMP 0x1000:2a12
; undefined 1 bytes at 1000:2a09
1000:2a0a  8a845e06             MOV AL,byte ptr [SI + 0x65e]
1000:2a0e  88855e06             MOV byte ptr [DI + 0x65e],AL
1000:2a12  47                   INC DI
1000:2a13  397e06               CMP word ptr [BP + 0x6],DI
1000:2a16  7f83                 JG 0x1000:299b
1000:2a18  8b76de               MOV SI,word ptr [BP + -0x22]
1000:2a1b  837e0e02             CMP word ptr [BP + 0xe],0x2
1000:2a1f  7419                 JZ 0x1000:2a3a
1000:2a21  83fe02               CMP SI,0x2
1000:2a24  7e14                 JLE 0x1000:2a3a
1000:2a26  83fe10               CMP SI,0x10
1000:2a29  7f07                 JG 0x1000:2a32
1000:2a2b  c746e20400           MOV word ptr [BP + -0x1e],0x4
1000:2a30  eb0d                 JMP 0x1000:2a3f
1000:2a32  c746e20800           MOV word ptr [BP + -0x1e],0x8
1000:2a37  eb06                 JMP 0x1000:2a3f
; undefined 1 bytes at 1000:2a39
1000:2a3a  c746e20100           MOV word ptr [BP + -0x1e],0x1
1000:2a3f  8a4ee2               MOV CL,byte ptr [BP + -0x1e]
1000:2a42  bf0100               MOV DI,0x1
1000:2a45  d3e7                 SHL DI,CL
1000:2a47  6a00                 PUSH 0x0
1000:2a49  6a20                 PUSH 0x20
1000:2a4b  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:2a4e  f76e10               IMUL word ptr [BP + 0x10]
1000:2a51  051f00               ADD AX,0x1f
1000:2a54  83d200               ADC DX,0x0
1000:2a57  52                   PUSH DX
1000:2a58  50                   PUSH AX
1000:2a59  9abe060010           CALLF 0x1000:06be
1000:2a5e  c1e002               SHL AX,0x2
1000:2a61  8946fe               MOV word ptr [BP + -0x2],AX
1000:2a64  6a00                 PUSH 0x0
1000:2a66  8bc8                 MOV CX,AX
1000:2a68  8bc7                 MOV AX,DI
1000:2a6a  c1e002               SHL AX,0x2
1000:2a6d  053600               ADD AX,0x36
1000:2a70  8986dcfe             MOV word ptr [BP + 0xfedc],AX
1000:2a74  99                   CWD
1000:2a75  8bd8                 MOV BX,AX
1000:2a77  8bc1                 MOV AX,CX
1000:2a79  8bca                 MOV CX,DX
1000:2a7b  f76e12               IMUL word ptr [BP + 0x12]
1000:2a7e  03c3                 ADD AX,BX
1000:2a80  13d1                 ADC DX,CX
1000:2a82  8bc8                 MOV CX,AX
1000:2a84  8bda                 MOV BX,DX
1000:2a86  056400               ADD AX,0x64
1000:2a89  83d200               ADC DX,0x0
1000:2a8c  52                   PUSH DX
1000:2a8d  50                   PUSH AX
1000:2a8e  898ed8fe             MOV word ptr [BP + 0xfed8],CX
1000:2a92  899edafe             MOV word ptr [BP + 0xfeda],BX
1000:2a96  9a0c001010           CALLF 0x1010:000c
1000:2a9b  50                   PUSH AX
1000:2a9c  9a18001010           CALLF 0x1010:0018
1000:2aa1  a35606               MOV [0x656],AX
1000:2aa4  89165806             MOV word ptr [0x658],DX
1000:2aa8  c41e5606             LES BX,[0x656]
1000:2aac  26c60742             MOV byte ptr ES:[BX],0x42
1000:2ab0  a15606               MOV AX,[0x656]
1000:2ab3  8b165806             MOV DX,word ptr [0x658]
1000:2ab7  050100               ADD AX,0x1
1000:2aba  1bc9                 SBB CX,CX
1000:2abc  81e13c00             AND CX,0x3c
1000:2ac0  03d1                 ADD DX,CX
1000:2ac2  8bd8                 MOV BX,AX
1000:2ac4  8ec2                 MOV DX,ES
1000:2ac6  26c6074d             MOV byte ptr ES:[BX],0x4d
1000:2aca  c7065a060200         MOV word ptr [0x65a],0x2
1000:2ad0  c7065c060000         MOV word ptr [0x65c],0x0
1000:2ad6  a15606               MOV AX,[0x656]
1000:2ad9  8b165806             MOV DX,word ptr [0x658]
1000:2add  050200               ADD AX,0x2
1000:2ae0  1bc9                 SBB CX,CX
1000:2ae2  81e13c00             AND CX,0x3c
1000:2ae6  03d1                 ADD DX,CX
1000:2ae8  8ec2                 MOV DX,ES
1000:2aea  8bd8                 MOV BX,AX
1000:2aec  8b86d8fe             MOV AX,word ptr [BP + 0xfed8]
1000:2af0  268807               MOV byte ptr ES:[BX],AL
1000:2af3  83065a0601           ADD word ptr [0x65a],0x1
1000:2af8  83165c0600           ADC word ptr [0x65c],0x0
1000:2afd  a15a06               MOV AX,[0x65a]
1000:2b00  8b165c06             MOV DX,word ptr [0x65c]
1000:2b04  03065606             ADD AX,word ptr [0x656]
1000:2b08  83d200               ADC DX,0x0
1000:2b0b  b93800               MOV CX,0x38
1000:2b0e  d3e2                 SHL DX,CL
1000:2b10  03165806             ADD DX,word ptr [0x658]
1000:2b14  8ec2                 MOV DX,ES
1000:2b16  8bd8                 MOV BX,AX
1000:2b18  8b86d8fe             MOV AX,word ptr [BP + 0xfed8]
1000:2b1c  8b96dafe             MOV DX,word ptr [BP + 0xfeda]
1000:2b20  8ac4                 MOV AL,AH
1000:2b22  8ae2                 MOV AH,DL
1000:2b24  8ad6                 MOV DL,DH
1000:2b26  2af6                 SUB DH,DH
1000:2b28  268807               MOV byte ptr ES:[BX],AL
1000:2b2b  83065a0601           ADD word ptr [0x65a],0x1
1000:2b30  83165c0600           ADC word ptr [0x65c],0x0
1000:2b35  a15a06               MOV AX,[0x65a]
1000:2b38  8b165c06             MOV DX,word ptr [0x65c]
1000:2b3c  03065606             ADD AX,word ptr [0x656]
1000:2b40  83d200               ADC DX,0x0
1000:2b43  d3e2                 SHL DX,CL
1000:2b45  03165806             ADD DX,word ptr [0x658]
1000:2b49  8ec2                 MOV DX,ES
1000:2b4b  8bd8                 MOV BX,AX
1000:2b4d  8a86dafe             MOV AL,byte ptr [BP + 0xfeda]
1000:2b51  268807               MOV byte ptr ES:[BX],AL
1000:2b54  83065a0601           ADD word ptr [0x65a],0x1
1000:2b59  83165c0600           ADC word ptr [0x65c],0x0
1000:2b5e  a15a06               MOV AX,[0x65a]
1000:2b61  8b165c06             MOV DX,word ptr [0x65c]
1000:2b65  03065606             ADD AX,word ptr [0x656]
1000:2b69  83d200               ADC DX,0x0
1000:2b6c  d3e2                 SHL DX,CL
1000:2b6e  03165806             ADD DX,word ptr [0x658]
1000:2b72  8ec2                 MOV DX,ES
1000:2b74  8bd8                 MOV BX,AX
1000:2b76  8a86dbfe             MOV AL,byte ptr [BP + 0xfedb]
1000:2b7a  2ae4                 SUB AH,AH
1000:2b7c  268807               MOV byte ptr ES:[BX],AL
1000:2b7f  83065a0601           ADD word ptr [0x65a],0x1
1000:2b84  83165c0600           ADC word ptr [0x65c],0x0
1000:2b89  a15a06               MOV AX,[0x65a]
1000:2b8c  8b165c06             MOV DX,word ptr [0x65c]
1000:2b90  03065606             ADD AX,word ptr [0x656]
1000:2b94  83d200               ADC DX,0x0
1000:2b97  d3e2                 SHL DX,CL
1000:2b99  03165806             ADD DX,word ptr [0x658]
1000:2b9d  8bd8                 MOV BX,AX
1000:2b9f  8ec2                 MOV DX,ES
1000:2ba1  26c60700             MOV byte ptr ES:[BX],0x0
1000:2ba5  83065a0601           ADD word ptr [0x65a],0x1
1000:2baa  83165c0600           ADC word ptr [0x65c],0x0
1000:2baf  a15a06               MOV AX,[0x65a]
1000:2bb2  8b165c06             MOV DX,word ptr [0x65c]
1000:2bb6  03065606             ADD AX,word ptr [0x656]
1000:2bba  83d200               ADC DX,0x0
1000:2bbd  d3e2                 SHL DX,CL
1000:2bbf  03165806             ADD DX,word ptr [0x658]
1000:2bc3  8bd8                 MOV BX,AX
1000:2bc5  8ec2                 MOV DX,ES
1000:2bc7  26c60700             MOV byte ptr ES:[BX],0x0
1000:2bcb  83065a0601           ADD word ptr [0x65a],0x1
1000:2bd0  83165c0600           ADC word ptr [0x65c],0x0
1000:2bd5  a15a06               MOV AX,[0x65a]
1000:2bd8  8b165c06             MOV DX,word ptr [0x65c]
1000:2bdc  03065606             ADD AX,word ptr [0x656]
1000:2be0  83d200               ADC DX,0x0
1000:2be3  d3e2                 SHL DX,CL
1000:2be5  03165806             ADD DX,word ptr [0x658]
1000:2be9  8bd8                 MOV BX,AX
1000:2beb  8ec2                 MOV DX,ES
1000:2bed  26c60700             MOV byte ptr ES:[BX],0x0
1000:2bf1  83065a0601           ADD word ptr [0x65a],0x1
1000:2bf6  83165c0600           ADC word ptr [0x65c],0x0
1000:2bfb  a15a06               MOV AX,[0x65a]
1000:2bfe  8b165c06             MOV DX,word ptr [0x65c]
1000:2c02  03065606             ADD AX,word ptr [0x656]
1000:2c06  83d200               ADC DX,0x0
1000:2c09  d3e2                 SHL DX,CL
1000:2c0b  03165806             ADD DX,word ptr [0x658]
1000:2c0f  8bd8                 MOV BX,AX
1000:2c11  8ec2                 MOV DX,ES
1000:2c13  26c60700             MOV byte ptr ES:[BX],0x0
1000:2c17  83065a0601           ADD word ptr [0x65a],0x1
1000:2c1c  83165c0600           ADC word ptr [0x65c],0x0
1000:2c21  a15a06               MOV AX,[0x65a]
1000:2c24  8b165c06             MOV DX,word ptr [0x65c]
1000:2c28  03065606             ADD AX,word ptr [0x656]
1000:2c2c  83d200               ADC DX,0x0
1000:2c2f  d3e2                 SHL DX,CL
1000:2c31  03165806             ADD DX,word ptr [0x658]
1000:2c35  8ec2                 MOV DX,ES
1000:2c37  8bd8                 MOV BX,AX
1000:2c39  8a86dcfe             MOV AL,byte ptr [BP + 0xfedc]
1000:2c3d  268807               MOV byte ptr ES:[BX],AL
1000:2c40  83065a0601           ADD word ptr [0x65a],0x1
1000:2c45  83165c0600           ADC word ptr [0x65c],0x0
1000:2c4a  a15a06               MOV AX,[0x65a]
1000:2c4d  8b165c06             MOV DX,word ptr [0x65c]
1000:2c51  03065606             ADD AX,word ptr [0x656]
1000:2c55  83d200               ADC DX,0x0
1000:2c58  d3e2                 SHL DX,CL
1000:2c5a  03165806             ADD DX,word ptr [0x658]
1000:2c5e  8ec2                 MOV DX,ES
1000:2c60  8bd8                 MOV BX,AX
1000:2c62  8b86dcfe             MOV AX,word ptr [BP + 0xfedc]
1000:2c66  99                   CWD
1000:2c67  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:2c6b  8996d6fe             MOV word ptr [BP + 0xfed6],DX
1000:2c6f  8ac4                 MOV AL,AH
1000:2c71  8ae2                 MOV AH,DL
1000:2c73  8ad6                 MOV DL,DH
1000:2c75  2af6                 SUB DH,DH
1000:2c77  268807               MOV byte ptr ES:[BX],AL
1000:2c7a  83065a0601           ADD word ptr [0x65a],0x1
1000:2c7f  83165c0600           ADC word ptr [0x65c],0x0
1000:2c84  a15a06               MOV AX,[0x65a]
1000:2c87  8b165c06             MOV DX,word ptr [0x65c]
1000:2c8b  03065606             ADD AX,word ptr [0x656]
1000:2c8f  83d200               ADC DX,0x0
1000:2c92  d3e2                 SHL DX,CL
1000:2c94  03165806             ADD DX,word ptr [0x658]
1000:2c98  8ec2                 MOV DX,ES
1000:2c9a  8bd8                 MOV BX,AX
1000:2c9c  8a86d6fe             MOV AL,byte ptr [BP + 0xfed6]
1000:2ca0  268807               MOV byte ptr ES:[BX],AL
1000:2ca3  83065a0601           ADD word ptr [0x65a],0x1
1000:2ca8  83165c0600           ADC word ptr [0x65c],0x0
1000:2cad  a15a06               MOV AX,[0x65a]
1000:2cb0  8b165c06             MOV DX,word ptr [0x65c]
1000:2cb4  03065606             ADD AX,word ptr [0x656]
1000:2cb8  83d200               ADC DX,0x0
1000:2cbb  d3e2                 SHL DX,CL
1000:2cbd  03165806             ADD DX,word ptr [0x658]
1000:2cc1  8ec2                 MOV DX,ES
1000:2cc3  8bd8                 MOV BX,AX
1000:2cc5  8a86d7fe             MOV AL,byte ptr [BP + 0xfed7]
1000:2cc9  2ae4                 SUB AH,AH
1000:2ccb  268807               MOV byte ptr ES:[BX],AL
1000:2cce  83065a0601           ADD word ptr [0x65a],0x1
1000:2cd3  83165c0600           ADC word ptr [0x65c],0x0
1000:2cd8  a15a06               MOV AX,[0x65a]
1000:2cdb  8b165c06             MOV DX,word ptr [0x65c]
1000:2cdf  03065606             ADD AX,word ptr [0x656]
1000:2ce3  83d200               ADC DX,0x0
1000:2ce6  d3e2                 SHL DX,CL
1000:2ce8  03165806             ADD DX,word ptr [0x658]
1000:2cec  8bd8                 MOV BX,AX
1000:2cee  8ec2                 MOV DX,ES
1000:2cf0  26c60728             MOV byte ptr ES:[BX],0x28
1000:2cf4  83065a0601           ADD word ptr [0x65a],0x1
1000:2cf9  83165c0600           ADC word ptr [0x65c],0x0
1000:2cfe  a15a06               MOV AX,[0x65a]
1000:2d01  8b165c06             MOV DX,word ptr [0x65c]
1000:2d05  03065606             ADD AX,word ptr [0x656]
1000:2d09  83d200               ADC DX,0x0
1000:2d0c  d3e2                 SHL DX,CL
1000:2d0e  03165806             ADD DX,word ptr [0x658]
1000:2d12  8bd8                 MOV BX,AX
1000:2d14  8ec2                 MOV DX,ES
1000:2d16  26c60700             MOV byte ptr ES:[BX],0x0
1000:2d1a  83065a0601           ADD word ptr [0x65a],0x1
1000:2d1f  83165c0600           ADC word ptr [0x65c],0x0
1000:2d24  a15a06               MOV AX,[0x65a]
1000:2d27  8b165c06             MOV DX,word ptr [0x65c]
1000:2d2b  03065606             ADD AX,word ptr [0x656]
1000:2d2f  83d200               ADC DX,0x0
1000:2d32  d3e2                 SHL DX,CL
1000:2d34  03165806             ADD DX,word ptr [0x658]
1000:2d38  8bd8                 MOV BX,AX
1000:2d3a  8ec2                 MOV DX,ES
1000:2d3c  26c60700             MOV byte ptr ES:[BX],0x0
1000:2d40  83065a0601           ADD word ptr [0x65a],0x1
1000:2d45  83165c0600           ADC word ptr [0x65c],0x0
1000:2d4a  a15a06               MOV AX,[0x65a]
1000:2d4d  8b165c06             MOV DX,word ptr [0x65c]
1000:2d51  03065606             ADD AX,word ptr [0x656]
1000:2d55  83d200               ADC DX,0x0
1000:2d58  d3e2                 SHL DX,CL
1000:2d5a  03165806             ADD DX,word ptr [0x658]
1000:2d5e  8bd8                 MOV BX,AX
1000:2d60  8ec2                 MOV DX,ES
1000:2d62  26c60700             MOV byte ptr ES:[BX],0x0
1000:2d66  83065a0601           ADD word ptr [0x65a],0x1
1000:2d6b  83165c0600           ADC word ptr [0x65c],0x0
1000:2d70  a15a06               MOV AX,[0x65a]
1000:2d73  8b165c06             MOV DX,word ptr [0x65c]
1000:2d77  03065606             ADD AX,word ptr [0x656]
1000:2d7b  83d200               ADC DX,0x0
1000:2d7e  d3e2                 SHL DX,CL
1000:2d80  03165806             ADD DX,word ptr [0x658]
1000:2d84  8ec2                 MOV DX,ES
1000:2d86  8bd8                 MOV BX,AX
1000:2d88  8a4610               MOV AL,byte ptr [BP + 0x10]
1000:2d8b  268807               MOV byte ptr ES:[BX],AL
1000:2d8e  83065a0601           ADD word ptr [0x65a],0x1
1000:2d93  83165c0600           ADC word ptr [0x65c],0x0
1000:2d98  a15a06               MOV AX,[0x65a]
1000:2d9b  8b165c06             MOV DX,word ptr [0x65c]
1000:2d9f  03065606             ADD AX,word ptr [0x656]
1000:2da3  83d200               ADC DX,0x0
1000:2da6  d3e2                 SHL DX,CL
1000:2da8  03165806             ADD DX,word ptr [0x658]
1000:2dac  8ec2                 MOV DX,ES
1000:2dae  8bd8                 MOV BX,AX
1000:2db0  8b4610               MOV AX,word ptr [BP + 0x10]
1000:2db3  99                   CWD
1000:2db4  8986d0fe             MOV word ptr [BP + 0xfed0],AX
1000:2db8  8996d2fe             MOV word ptr [BP + 0xfed2],DX
1000:2dbc  8ac4                 MOV AL,AH
1000:2dbe  8ae2                 MOV AH,DL
1000:2dc0  8ad6                 MOV DL,DH
1000:2dc2  2af6                 SUB DH,DH
1000:2dc4  268807               MOV byte ptr ES:[BX],AL
1000:2dc7  83065a0601           ADD word ptr [0x65a],0x1
1000:2dcc  83165c0600           ADC word ptr [0x65c],0x0
1000:2dd1  a15a06               MOV AX,[0x65a]
1000:2dd4  8b165c06             MOV DX,word ptr [0x65c]
1000:2dd8  03065606             ADD AX,word ptr [0x656]
1000:2ddc  83d200               ADC DX,0x0
1000:2ddf  d3e2                 SHL DX,CL
1000:2de1  03165806             ADD DX,word ptr [0x658]
1000:2de5  8ec2                 MOV DX,ES
1000:2de7  8bd8                 MOV BX,AX
1000:2de9  8a86d2fe             MOV AL,byte ptr [BP + 0xfed2]
1000:2ded  268807               MOV byte ptr ES:[BX],AL
1000:2df0  83065a0601           ADD word ptr [0x65a],0x1
1000:2df5  83165c0600           ADC word ptr [0x65c],0x0
1000:2dfa  a15a06               MOV AX,[0x65a]
1000:2dfd  8b165c06             MOV DX,word ptr [0x65c]
1000:2e01  03065606             ADD AX,word ptr [0x656]
1000:2e05  83d200               ADC DX,0x0
1000:2e08  d3e2                 SHL DX,CL
1000:2e0a  03165806             ADD DX,word ptr [0x658]
1000:2e0e  8ec2                 MOV DX,ES
1000:2e10  8bd8                 MOV BX,AX
1000:2e12  8a86d3fe             MOV AL,byte ptr [BP + 0xfed3]
1000:2e16  2ae4                 SUB AH,AH
1000:2e18  268807               MOV byte ptr ES:[BX],AL
1000:2e1b  83065a0601           ADD word ptr [0x65a],0x1
1000:2e20  83165c0600           ADC word ptr [0x65c],0x0
1000:2e25  a15a06               MOV AX,[0x65a]
1000:2e28  8b165c06             MOV DX,word ptr [0x65c]
1000:2e2c  03065606             ADD AX,word ptr [0x656]
1000:2e30  83d200               ADC DX,0x0
1000:2e33  d3e2                 SHL DX,CL
1000:2e35  03165806             ADD DX,word ptr [0x658]
1000:2e39  8ec2                 MOV DX,ES
1000:2e3b  8bd8                 MOV BX,AX
1000:2e3d  8a4612               MOV AL,byte ptr [BP + 0x12]
1000:2e40  268807               MOV byte ptr ES:[BX],AL
1000:2e43  83065a0601           ADD word ptr [0x65a],0x1
1000:2e48  83165c0600           ADC word ptr [0x65c],0x0
1000:2e4d  a15a06               MOV AX,[0x65a]
1000:2e50  8b165c06             MOV DX,word ptr [0x65c]
1000:2e54  03065606             ADD AX,word ptr [0x656]
1000:2e58  83d200               ADC DX,0x0
1000:2e5b  d3e2                 SHL DX,CL
1000:2e5d  03165806             ADD DX,word ptr [0x658]
1000:2e61  8ec2                 MOV DX,ES
1000:2e63  8bd8                 MOV BX,AX
1000:2e65  8b4612               MOV AX,word ptr [BP + 0x12]
1000:2e68  99                   CWD
1000:2e69  8986ccfe             MOV word ptr [BP + 0xfecc],AX
1000:2e6d  8996cefe             MOV word ptr [BP + 0xfece],DX
1000:2e71  8ac4                 MOV AL,AH
1000:2e73  8ae2                 MOV AH,DL
1000:2e75  8ad6                 MOV DL,DH
1000:2e77  2af6                 SUB DH,DH
1000:2e79  268807               MOV byte ptr ES:[BX],AL
1000:2e7c  83065a0601           ADD word ptr [0x65a],0x1
1000:2e81  83165c0600           ADC word ptr [0x65c],0x0
1000:2e86  a15a06               MOV AX,[0x65a]
1000:2e89  8b165c06             MOV DX,word ptr [0x65c]
1000:2e8d  03065606             ADD AX,word ptr [0x656]
1000:2e91  83d200               ADC DX,0x0
1000:2e94  d3e2                 SHL DX,CL
1000:2e96  03165806             ADD DX,word ptr [0x658]
1000:2e9a  8ec2                 MOV DX,ES
1000:2e9c  8bd8                 MOV BX,AX
1000:2e9e  8a86cefe             MOV AL,byte ptr [BP + 0xfece]
1000:2ea2  268807               MOV byte ptr ES:[BX],AL
1000:2ea5  83065a0601           ADD word ptr [0x65a],0x1
1000:2eaa  83165c0600           ADC word ptr [0x65c],0x0
1000:2eaf  a15a06               MOV AX,[0x65a]
1000:2eb2  8b165c06             MOV DX,word ptr [0x65c]
1000:2eb6  03065606             ADD AX,word ptr [0x656]
1000:2eba  83d200               ADC DX,0x0
1000:2ebd  d3e2                 SHL DX,CL
1000:2ebf  03165806             ADD DX,word ptr [0x658]
1000:2ec3  8ec2                 MOV DX,ES
1000:2ec5  8bd8                 MOV BX,AX
1000:2ec7  8a86cffe             MOV AL,byte ptr [BP + 0xfecf]
1000:2ecb  2ae4                 SUB AH,AH
1000:2ecd  268807               MOV byte ptr ES:[BX],AL
1000:2ed0  83065a0601           ADD word ptr [0x65a],0x1
1000:2ed5  83165c0600           ADC word ptr [0x65c],0x0
1000:2eda  a15a06               MOV AX,[0x65a]
1000:2edd  8b165c06             MOV DX,word ptr [0x65c]
1000:2ee1  03065606             ADD AX,word ptr [0x656]
1000:2ee5  83d200               ADC DX,0x0
1000:2ee8  d3e2                 SHL DX,CL
1000:2eea  03165806             ADD DX,word ptr [0x658]
1000:2eee  8bd8                 MOV BX,AX
1000:2ef0  8ec2                 MOV DX,ES
1000:2ef2  26c60701             MOV byte ptr ES:[BX],0x1
1000:2ef6  83065a0601           ADD word ptr [0x65a],0x1
1000:2efb  83165c0600           ADC word ptr [0x65c],0x0
1000:2f00  a15a06               MOV AX,[0x65a]
1000:2f03  8b165c06             MOV DX,word ptr [0x65c]
1000:2f07  03065606             ADD AX,word ptr [0x656]
1000:2f0b  83d200               ADC DX,0x0
1000:2f0e  d3e2                 SHL DX,CL
1000:2f10  03165806             ADD DX,word ptr [0x658]
1000:2f14  8bd8                 MOV BX,AX
1000:2f16  8ec2                 MOV DX,ES
1000:2f18  26c60700             MOV byte ptr ES:[BX],0x0
1000:2f1c  83065a0601           ADD word ptr [0x65a],0x1
1000:2f21  83165c0600           ADC word ptr [0x65c],0x0
1000:2f26  a15a06               MOV AX,[0x65a]
1000:2f29  8b165c06             MOV DX,word ptr [0x65c]
1000:2f2d  03065606             ADD AX,word ptr [0x656]
1000:2f31  83d200               ADC DX,0x0
1000:2f34  d3e2                 SHL DX,CL
1000:2f36  03165806             ADD DX,word ptr [0x658]
1000:2f3a  8ec2                 MOV DX,ES
1000:2f3c  8bd8                 MOV BX,AX
1000:2f3e  8a46e2               MOV AL,byte ptr [BP + -0x1e]
1000:2f41  268807               MOV byte ptr ES:[BX],AL
1000:2f44  83065a0601           ADD word ptr [0x65a],0x1
1000:2f49  83165c0600           ADC word ptr [0x65c],0x0
1000:2f4e  a15a06               MOV AX,[0x65a]
1000:2f51  8b165c06             MOV DX,word ptr [0x65c]
1000:2f55  03065606             ADD AX,word ptr [0x656]
1000:2f59  83d200               ADC DX,0x0
1000:2f5c  d3e2                 SHL DX,CL
1000:2f5e  03165806             ADD DX,word ptr [0x658]
1000:2f62  8ec2                 MOV DX,ES
1000:2f64  8bd8                 MOV BX,AX
1000:2f66  8a46e3               MOV AL,byte ptr [BP + -0x1d]
1000:2f69  2ae4                 SUB AH,AH
1000:2f6b  268807               MOV byte ptr ES:[BX],AL
1000:2f6e  83065a0601           ADD word ptr [0x65a],0x1
1000:2f73  83165c0600           ADC word ptr [0x65c],0x0
1000:2f78  a15a06               MOV AX,[0x65a]
1000:2f7b  8b165c06             MOV DX,word ptr [0x65c]
1000:2f7f  03065606             ADD AX,word ptr [0x656]
1000:2f83  83d200               ADC DX,0x0
1000:2f86  d3e2                 SHL DX,CL
1000:2f88  03165806             ADD DX,word ptr [0x658]
1000:2f8c  8bd8                 MOV BX,AX
1000:2f8e  8ec2                 MOV DX,ES
1000:2f90  26c60700             MOV byte ptr ES:[BX],0x0
1000:2f94  83065a0601           ADD word ptr [0x65a],0x1
1000:2f99  83165c0600           ADC word ptr [0x65c],0x0
1000:2f9e  a15a06               MOV AX,[0x65a]
1000:2fa1  8b165c06             MOV DX,word ptr [0x65c]
1000:2fa5  03065606             ADD AX,word ptr [0x656]
1000:2fa9  83d200               ADC DX,0x0
1000:2fac  d3e2                 SHL DX,CL
1000:2fae  03165806             ADD DX,word ptr [0x658]
1000:2fb2  8bd8                 MOV BX,AX
1000:2fb4  8ec2                 MOV DX,ES
1000:2fb6  26c60700             MOV byte ptr ES:[BX],0x0
1000:2fba  83065a0601           ADD word ptr [0x65a],0x1
1000:2fbf  83165c0600           ADC word ptr [0x65c],0x0
1000:2fc4  a15a06               MOV AX,[0x65a]
1000:2fc7  8b165c06             MOV DX,word ptr [0x65c]
1000:2fcb  03065606             ADD AX,word ptr [0x656]
1000:2fcf  83d200               ADC DX,0x0
1000:2fd2  d3e2                 SHL DX,CL
1000:2fd4  03165806             ADD DX,word ptr [0x658]
1000:2fd8  8bd8                 MOV BX,AX
1000:2fda  8ec2                 MOV DX,ES
1000:2fdc  26c60700             MOV byte ptr ES:[BX],0x0
1000:2fe0  83065a0601           ADD word ptr [0x65a],0x1
1000:2fe5  83165c0600           ADC word ptr [0x65c],0x0
1000:2fea  a15a06               MOV AX,[0x65a]
1000:2fed  8b165c06             MOV DX,word ptr [0x65c]
1000:2ff1  03065606             ADD AX,word ptr [0x656]
1000:2ff5  83d200               ADC DX,0x0
1000:2ff8  d3e2                 SHL DX,CL
1000:2ffa  03165806             ADD DX,word ptr [0x658]
1000:2ffe  8bd8                 MOV BX,AX
1000:3000  8ec2                 MOV DX,ES
1000:3002  26c60700             MOV byte ptr ES:[BX],0x0
1000:3006  83065a0601           ADD word ptr [0x65a],0x1
1000:300b  83165c0600           ADC word ptr [0x65c],0x0
1000:3010  a15a06               MOV AX,[0x65a]
1000:3013  8b165c06             MOV DX,word ptr [0x65c]
1000:3017  03065606             ADD AX,word ptr [0x656]
1000:301b  83d200               ADC DX,0x0
1000:301e  d3e2                 SHL DX,CL
1000:3020  03165806             ADD DX,word ptr [0x658]
1000:3024  8ec2                 MOV DX,ES
1000:3026  8bd8                 MOV BX,AX
1000:3028  8a46fe               MOV AL,byte ptr [BP + -0x2]
1000:302b  f66e12               IMUL byte ptr [BP + 0x12]
1000:302e  268807               MOV byte ptr ES:[BX],AL
1000:3031  83065a0601           ADD word ptr [0x65a],0x1
1000:3036  83165c0600           ADC word ptr [0x65c],0x0
1000:303b  a15a06               MOV AX,[0x65a]
1000:303e  8b165c06             MOV DX,word ptr [0x65c]
1000:3042  03065606             ADD AX,word ptr [0x656]
1000:3046  83d200               ADC DX,0x0
1000:3049  d3e2                 SHL DX,CL
1000:304b  03165806             ADD DX,word ptr [0x658]
1000:304f  8ec2                 MOV DX,ES
1000:3051  8bd8                 MOV BX,AX
1000:3053  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:3056  f76e12               IMUL word ptr [BP + 0x12]
1000:3059  8986c8fe             MOV word ptr [BP + 0xfec8],AX
1000:305d  8996cafe             MOV word ptr [BP + 0xfeca],DX
1000:3061  8ac4                 MOV AL,AH
1000:3063  8ae2                 MOV AH,DL
1000:3065  8ad6                 MOV DL,DH
1000:3067  2af6                 SUB DH,DH
1000:3069  268807               MOV byte ptr ES:[BX],AL
1000:306c  83065a0601           ADD word ptr [0x65a],0x1
1000:3071  83165c0600           ADC word ptr [0x65c],0x0
1000:3076  a15a06               MOV AX,[0x65a]
1000:3079  8b165c06             MOV DX,word ptr [0x65c]
1000:307d  03065606             ADD AX,word ptr [0x656]
1000:3081  83d200               ADC DX,0x0
1000:3084  d3e2                 SHL DX,CL
1000:3086  03165806             ADD DX,word ptr [0x658]
1000:308a  8ec2                 MOV DX,ES
1000:308c  8bd8                 MOV BX,AX
1000:308e  8a86cafe             MOV AL,byte ptr [BP + 0xfeca]
1000:3092  268807               MOV byte ptr ES:[BX],AL
1000:3095  83065a0601           ADD word ptr [0x65a],0x1
1000:309a  83165c0600           ADC word ptr [0x65c],0x0
1000:309f  a15a06               MOV AX,[0x65a]
1000:30a2  8b165c06             MOV DX,word ptr [0x65c]
1000:30a6  03065606             ADD AX,word ptr [0x656]
1000:30aa  83d200               ADC DX,0x0
1000:30ad  d3e2                 SHL DX,CL
1000:30af  03165806             ADD DX,word ptr [0x658]
1000:30b3  8ec2                 MOV DX,ES
1000:30b5  8bd8                 MOV BX,AX
1000:30b7  8a86cbfe             MOV AL,byte ptr [BP + 0xfecb]
1000:30bb  2ae4                 SUB AH,AH
1000:30bd  268807               MOV byte ptr ES:[BX],AL
1000:30c0  83065a0601           ADD word ptr [0x65a],0x1
1000:30c5  83165c0600           ADC word ptr [0x65c],0x0
1000:30ca  a15a06               MOV AX,[0x65a]
1000:30cd  8b165c06             MOV DX,word ptr [0x65c]
1000:30d1  03065606             ADD AX,word ptr [0x656]
1000:30d5  83d200               ADC DX,0x0
1000:30d8  d3e2                 SHL DX,CL
1000:30da  03165806             ADD DX,word ptr [0x658]
1000:30de  8bd8                 MOV BX,AX
1000:30e0  8ec2                 MOV DX,ES
1000:30e2  26c6076d             MOV byte ptr ES:[BX],0x6d
1000:30e6  83065a0601           ADD word ptr [0x65a],0x1
1000:30eb  83165c0600           ADC word ptr [0x65c],0x0
1000:30f0  a15a06               MOV AX,[0x65a]
1000:30f3  8b165c06             MOV DX,word ptr [0x65c]
1000:30f7  03065606             ADD AX,word ptr [0x656]
1000:30fb  83d200               ADC DX,0x0
1000:30fe  d3e2                 SHL DX,CL
1000:3100  03165806             ADD DX,word ptr [0x658]
1000:3104  8bd8                 MOV BX,AX
1000:3106  8ec2                 MOV DX,ES
1000:3108  26c6070b             MOV byte ptr ES:[BX],0xb
1000:310c  83065a0601           ADD word ptr [0x65a],0x1
1000:3111  83165c0600           ADC word ptr [0x65c],0x0
1000:3116  a15a06               MOV AX,[0x65a]
1000:3119  8b165c06             MOV DX,word ptr [0x65c]
1000:311d  03065606             ADD AX,word ptr [0x656]
1000:3121  83d200               ADC DX,0x0
1000:3124  d3e2                 SHL DX,CL
1000:3126  03165806             ADD DX,word ptr [0x658]
1000:312a  8bd8                 MOV BX,AX
1000:312c  8ec2                 MOV DX,ES
1000:312e  26c60700             MOV byte ptr ES:[BX],0x0
1000:3132  83065a0601           ADD word ptr [0x65a],0x1
1000:3137  83165c0600           ADC word ptr [0x65c],0x0
1000:313c  a15a06               MOV AX,[0x65a]
1000:313f  8b165c06             MOV DX,word ptr [0x65c]
1000:3143  03065606             ADD AX,word ptr [0x656]
1000:3147  83d200               ADC DX,0x0
1000:314a  d3e2                 SHL DX,CL
1000:314c  03165806             ADD DX,word ptr [0x658]
1000:3150  8bd8                 MOV BX,AX
1000:3152  8ec2                 MOV DX,ES
1000:3154  26c60700             MOV byte ptr ES:[BX],0x0
1000:3158  83065a0601           ADD word ptr [0x65a],0x1
1000:315d  83165c0600           ADC word ptr [0x65c],0x0
1000:3162  a15a06               MOV AX,[0x65a]
1000:3165  8b165c06             MOV DX,word ptr [0x65c]
1000:3169  03065606             ADD AX,word ptr [0x656]
1000:316d  83d200               ADC DX,0x0
1000:3170  d3e2                 SHL DX,CL
1000:3172  03165806             ADD DX,word ptr [0x658]
1000:3176  8bd8                 MOV BX,AX
1000:3178  8ec2                 MOV DX,ES
1000:317a  26c6076d             MOV byte ptr ES:[BX],0x6d
1000:317e  83065a0601           ADD word ptr [0x65a],0x1
1000:3183  83165c0600           ADC word ptr [0x65c],0x0
1000:3188  a15a06               MOV AX,[0x65a]
1000:318b  8b165c06             MOV DX,word ptr [0x65c]
1000:318f  03065606             ADD AX,word ptr [0x656]
1000:3193  83d200               ADC DX,0x0
1000:3196  d3e2                 SHL DX,CL
1000:3198  03165806             ADD DX,word ptr [0x658]
1000:319c  8bd8                 MOV BX,AX
1000:319e  8ec2                 MOV DX,ES
1000:31a0  26c6070b             MOV byte ptr ES:[BX],0xb
1000:31a4  83065a0601           ADD word ptr [0x65a],0x1
1000:31a9  83165c0600           ADC word ptr [0x65c],0x0
1000:31ae  a15a06               MOV AX,[0x65a]
1000:31b1  8b165c06             MOV DX,word ptr [0x65c]
1000:31b5  03065606             ADD AX,word ptr [0x656]
1000:31b9  83d200               ADC DX,0x0
1000:31bc  d3e2                 SHL DX,CL
1000:31be  03165806             ADD DX,word ptr [0x658]
1000:31c2  8bd8                 MOV BX,AX
1000:31c4  8ec2                 MOV DX,ES
1000:31c6  26c60700             MOV byte ptr ES:[BX],0x0
1000:31ca  83065a0601           ADD word ptr [0x65a],0x1
1000:31cf  83165c0600           ADC word ptr [0x65c],0x0
1000:31d4  a15a06               MOV AX,[0x65a]
1000:31d7  8b165c06             MOV DX,word ptr [0x65c]
1000:31db  03065606             ADD AX,word ptr [0x656]
1000:31df  83d200               ADC DX,0x0
1000:31e2  d3e2                 SHL DX,CL
1000:31e4  03165806             ADD DX,word ptr [0x658]
1000:31e8  8bd8                 MOV BX,AX
1000:31ea  8ec2                 MOV DX,ES
1000:31ec  26c60700             MOV byte ptr ES:[BX],0x0
1000:31f0  83065a0601           ADD word ptr [0x65a],0x1
1000:31f5  83165c0600           ADC word ptr [0x65c],0x0
1000:31fa  a15a06               MOV AX,[0x65a]
1000:31fd  8b165c06             MOV DX,word ptr [0x65c]
1000:3201  03065606             ADD AX,word ptr [0x656]
1000:3205  83d200               ADC DX,0x0
1000:3208  d3e2                 SHL DX,CL
1000:320a  03165806             ADD DX,word ptr [0x658]
1000:320e  8ec2                 MOV DX,ES
1000:3210  8bd8                 MOV BX,AX
1000:3212  8bc6                 MOV AX,SI
1000:3214  268807               MOV byte ptr ES:[BX],AL
1000:3217  83065a0601           ADD word ptr [0x65a],0x1
1000:321c  83165c0600           ADC word ptr [0x65c],0x0
1000:3221  a15a06               MOV AX,[0x65a]
1000:3224  8b165c06             MOV DX,word ptr [0x65c]
1000:3228  03065606             ADD AX,word ptr [0x656]
1000:322c  83d200               ADC DX,0x0
1000:322f  d3e2                 SHL DX,CL
1000:3231  03165806             ADD DX,word ptr [0x658]
1000:3235  8ec2                 MOV DX,ES
1000:3237  8bd8                 MOV BX,AX
1000:3239  8bc6                 MOV AX,SI
1000:323b  99                   CWD
1000:323c  89b6c2fe             MOV word ptr [BP + 0xfec2],SI
1000:3240  8996c4fe             MOV word ptr [BP + 0xfec4],DX
1000:3244  8ac4                 MOV AL,AH
1000:3246  8ae2                 MOV AH,DL
1000:3248  8ad6                 MOV DL,DH
1000:324a  2af6                 SUB DH,DH
1000:324c  268807               MOV byte ptr ES:[BX],AL
1000:324f  83065a0601           ADD word ptr [0x65a],0x1
1000:3254  83165c0600           ADC word ptr [0x65c],0x0
1000:3259  a15a06               MOV AX,[0x65a]
1000:325c  8b165c06             MOV DX,word ptr [0x65c]
1000:3260  03065606             ADD AX,word ptr [0x656]
1000:3264  83d200               ADC DX,0x0
1000:3267  d3e2                 SHL DX,CL
1000:3269  03165806             ADD DX,word ptr [0x658]
1000:326d  8ec2                 MOV DX,ES
1000:326f  8bd8                 MOV BX,AX
1000:3271  8a86c4fe             MOV AL,byte ptr [BP + 0xfec4]
1000:3275  268807               MOV byte ptr ES:[BX],AL
1000:3278  83065a0601           ADD word ptr [0x65a],0x1
1000:327d  83165c0600           ADC word ptr [0x65c],0x0
1000:3282  a15a06               MOV AX,[0x65a]
1000:3285  8b165c06             MOV DX,word ptr [0x65c]
1000:3289  03065606             ADD AX,word ptr [0x656]
1000:328d  83d200               ADC DX,0x0
1000:3290  d3e2                 SHL DX,CL
1000:3292  03165806             ADD DX,word ptr [0x658]
1000:3296  8ec2                 MOV DX,ES
1000:3298  8bd8                 MOV BX,AX
1000:329a  8a86c5fe             MOV AL,byte ptr [BP + 0xfec5]
1000:329e  2ae4                 SUB AH,AH
1000:32a0  8886c6fe             MOV byte ptr [BP + 0xfec6],AL
1000:32a4  268807               MOV byte ptr ES:[BX],AL
1000:32a7  83065a0601           ADD word ptr [0x65a],0x1
1000:32ac  83165c0600           ADC word ptr [0x65c],0x0
1000:32b1  a15a06               MOV AX,[0x65a]
1000:32b4  8b165c06             MOV DX,word ptr [0x65c]
1000:32b8  03065606             ADD AX,word ptr [0x656]
1000:32bc  83d200               ADC DX,0x0
1000:32bf  d3e2                 SHL DX,CL
1000:32c1  03165806             ADD DX,word ptr [0x658]
1000:32c5  8ec2                 MOV DX,ES
1000:32c7  8bd8                 MOV BX,AX
1000:32c9  8bc6                 MOV AX,SI
1000:32cb  268807               MOV byte ptr ES:[BX],AL
1000:32ce  83065a0601           ADD word ptr [0x65a],0x1
1000:32d3  83165c0600           ADC word ptr [0x65c],0x0
1000:32d8  a15a06               MOV AX,[0x65a]
1000:32db  8b165c06             MOV DX,word ptr [0x65c]
1000:32df  03065606             ADD AX,word ptr [0x656]
1000:32e3  83d200               ADC DX,0x0
1000:32e6  d3e2                 SHL DX,CL
1000:32e8  03165806             ADD DX,word ptr [0x658]
1000:32ec  8ec2                 MOV DX,ES
1000:32ee  8bd8                 MOV BX,AX
1000:32f0  8bc6                 MOV AX,SI
1000:32f2  99                   CWD
1000:32f3  89b6befe             MOV word ptr [BP + 0xfebe],SI
1000:32f7  8996c0fe             MOV word ptr [BP + 0xfec0],DX
1000:32fb  8ac4                 MOV AL,AH
1000:32fd  8ae2                 MOV AH,DL
1000:32ff  8ad6                 MOV DL,DH
1000:3301  2af6                 SUB DH,DH
1000:3303  268807               MOV byte ptr ES:[BX],AL
1000:3306  83065a0601           ADD word ptr [0x65a],0x1
1000:330b  83165c0600           ADC word ptr [0x65c],0x0
1000:3310  a15a06               MOV AX,[0x65a]
1000:3313  8b165c06             MOV DX,word ptr [0x65c]
1000:3317  03065606             ADD AX,word ptr [0x656]
1000:331b  83d200               ADC DX,0x0
1000:331e  d3e2                 SHL DX,CL
1000:3320  03165806             ADD DX,word ptr [0x658]
1000:3324  8ec2                 MOV DX,ES
1000:3326  8bd8                 MOV BX,AX
1000:3328  8a86c0fe             MOV AL,byte ptr [BP + 0xfec0]
1000:332c  268807               MOV byte ptr ES:[BX],AL
1000:332f  83065a0601           ADD word ptr [0x65a],0x1
1000:3334  83165c0600           ADC word ptr [0x65c],0x0
1000:3339  a15a06               MOV AX,[0x65a]
1000:333c  8b165c06             MOV DX,word ptr [0x65c]
1000:3340  03065606             ADD AX,word ptr [0x656]
1000:3344  83d200               ADC DX,0x0
1000:3347  d3e2                 SHL DX,CL
1000:3349  03165806             ADD DX,word ptr [0x658]
1000:334d  8ec2                 MOV DX,ES
1000:334f  8bd8                 MOV BX,AX
1000:3351  8a86c6fe             MOV AL,byte ptr [BP + 0xfec6]
1000:3355  268807               MOV byte ptr ES:[BX],AL
1000:3358  83065a0601           ADD word ptr [0x65a],0x1
1000:335d  83165c0600           ADC word ptr [0x65c],0x0
1000:3362  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:3367  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:336b  745e                 JZ 0x1000:33cb
1000:336d  8b7620               MOV SI,word ptr [BP + 0x20]
1000:3370  0bf6                 OR SI,SI
1000:3372  7c57                 JL 0x1000:33cb
1000:3374  3bfe                 CMP DI,SI
1000:3376  7e53                 JLE 0x1000:33cb
1000:3378  8aa45e08             MOV AH,byte ptr [SI + 0x85e]
1000:337c  2ac0                 SUB AL,AL
1000:337e  8a8c5e07             MOV CL,byte ptr [SI + 0x75e]
1000:3382  2aed                 SUB CH,CH
1000:3384  0bc1                 OR AX,CX
1000:3386  8a8c5e09             MOV CL,byte ptr [SI + 0x95e]
1000:338a  51                   PUSH CX
1000:338b  50                   PUSH AX
1000:338c  9a60260010           CALLF 0x1000:2660
1000:3391  83c404               ADD SP,0x4
1000:3394  8946e4               MOV word ptr [BP + -0x1c],AX
1000:3397  8956e6               MOV word ptr [BP + -0x1a],DX
1000:339a  8aa45e08             MOV AH,byte ptr [SI + 0x85e]
1000:339e  2ac0                 SUB AL,AL
1000:33a0  8a8c5e07             MOV CL,byte ptr [SI + 0x75e]
1000:33a4  2aed                 SUB CH,CH
1000:33a6  0bc1                 OR AX,CX
1000:33a8  2bd2                 SUB DX,DX
1000:33aa  8a8c5e09             MOV CL,byte ptr [SI + 0x95e]
1000:33ae  8986bafe             MOV word ptr [BP + 0xfeba],AX
1000:33b2  8996bcfe             MOV word ptr [BP + 0xfebc],DX
1000:33b6  8bc1                 MOV AX,CX
1000:33b8  8b9ebafe             MOV BX,word ptr [BP + 0xfeba]
1000:33bc  3b5ee4               CMP BX,word ptr [BP + -0x1c]
1000:33bf  7505                 JNZ 0x1000:33c6
1000:33c1  3b46e6               CMP AX,word ptr [BP + -0x1a]
1000:33c4  7405                 JZ 0x1000:33cb
1000:33c6  c746fc0100           MOV word ptr [BP + -0x4],0x1
1000:33cb  33c9                 XOR CX,CX
1000:33cd  0bff                 OR DI,DI
1000:33cf  7f03                 JG 0x1000:33d4
1000:33d1  e97602               JMP 0x1000:364a
1000:33d4  897ee0               MOV word ptr [BP + -0x20],DI
1000:33d7  894efe               MOV word ptr [BP + -0x2],CX
1000:33da  8bf1                 MOV SI,CX
1000:33dc  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:33e0  7403                 JZ 0x1000:33e5
1000:33e2  e9e300               JMP 0x1000:34c8
1000:33e5  a15a06               MOV AX,[0x65a]
1000:33e8  8b165c06             MOV DX,word ptr [0x65c]
1000:33ec  03065606             ADD AX,word ptr [0x656]
1000:33f0  83d200               ADC DX,0x0
1000:33f3  b93800               MOV CX,0x38
1000:33f6  d3e2                 SHL DX,CL
1000:33f8  03165806             ADD DX,word ptr [0x658]
1000:33fc  8ec2                 MOV DX,ES
1000:33fe  8bd8                 MOV BX,AX
1000:3400  8a845e08             MOV AL,byte ptr [SI + 0x85e]
1000:3404  2ae4                 SUB AH,AH
1000:3406  8bf8                 MOV DI,AX
1000:3408  c1e704               SHL DI,0x4
1000:340b  8a845e09             MOV AL,byte ptr [SI + 0x95e]
1000:340f  8bc8                 MOV CX,AX
1000:3411  c1e002               SHL AX,0x2
1000:3414  03c1                 ADD AX,CX
1000:3416  03f8                 ADD DI,AX
1000:3418  8a845e07             MOV AL,byte ptr [SI + 0x75e]
1000:341c  2ae4                 SUB AH,AH
1000:341e  8bc8                 MOV CX,AX
1000:3420  c1e002               SHL AX,0x2
1000:3423  03c1                 ADD AX,CX
1000:3425  03c0                 ADD AX,AX
1000:3427  03c1                 ADD AX,CX
1000:3429  03f8                 ADD DI,AX
1000:342b  c1ff05               SAR DI,0x5
1000:342e  8bc7                 MOV AX,DI
1000:3430  268807               MOV byte ptr ES:[BX],AL
1000:3433  83065a0601           ADD word ptr [0x65a],0x1
1000:3438  83165c0600           ADC word ptr [0x65c],0x0
1000:343d  a15a06               MOV AX,[0x65a]
1000:3440  8b165c06             MOV DX,word ptr [0x65c]
1000:3444  03065606             ADD AX,word ptr [0x656]
1000:3448  83d200               ADC DX,0x0
1000:344b  b93800               MOV CX,0x38
1000:344e  d3e2                 SHL DX,CL
1000:3450  03165806             ADD DX,word ptr [0x658]
1000:3454  8ec2                 MOV DX,ES
1000:3456  8bd8                 MOV BX,AX
1000:3458  8bc7                 MOV AX,DI
1000:345a  268807               MOV byte ptr ES:[BX],AL
1000:345d  83065a0601           ADD word ptr [0x65a],0x1
1000:3462  83165c0600           ADC word ptr [0x65c],0x0
1000:3467  a15a06               MOV AX,[0x65a]
1000:346a  8b165c06             MOV DX,word ptr [0x65c]
1000:346e  03065606             ADD AX,word ptr [0x656]
1000:3472  83d200               ADC DX,0x0
1000:3475  d3e2                 SHL DX,CL
1000:3477  03165806             ADD DX,word ptr [0x658]
1000:347b  8ec2                 MOV DX,ES
1000:347d  8bd8                 MOV BX,AX
1000:347f  8bc7                 MOV AX,DI
1000:3481  268807               MOV byte ptr ES:[BX],AL
1000:3484  83065a0601           ADD word ptr [0x65a],0x1
1000:3489  83165c0600           ADC word ptr [0x65c],0x0
1000:348e  a15a06               MOV AX,[0x65a]
1000:3491  8b165c06             MOV DX,word ptr [0x65c]
1000:3495  03065606             ADD AX,word ptr [0x656]
1000:3499  83d200               ADC DX,0x0
1000:349c  d3e2                 SHL DX,CL
1000:349e  03165806             ADD DX,word ptr [0x658]
1000:34a2  8bd8                 MOV BX,AX
1000:34a4  8ec2                 MOV DX,ES
1000:34a6  26c60700             MOV byte ptr ES:[BX],0x0
1000:34aa  83065a0601           ADD word ptr [0x65a],0x1
1000:34af  83165c0600           ADC word ptr [0x65c],0x0
1000:34b4  397620               CMP word ptr [BP + 0x20],SI
1000:34b7  7403                 JZ 0x1000:34bc
1000:34b9  e98501               JMP 0x1000:3641
1000:34bc  8bc7                 MOV AX,DI
1000:34be  99                   CWD
1000:34bf  897ee4               MOV word ptr [BP + -0x1c],DI
1000:34c2  8956e6               MOV word ptr [BP + -0x1a],DX
1000:34c5  e97901               JMP 0x1000:3641
1000:34c8  397620               CMP word ptr [BP + 0x20],SI
1000:34cb  7573                 JNZ 0x1000:3540
1000:34cd  a15a06               MOV AX,[0x65a]
1000:34d0  8b165c06             MOV DX,word ptr [0x65c]
1000:34d4  03065606             ADD AX,word ptr [0x656]
1000:34d8  83d200               ADC DX,0x0
1000:34db  b93800               MOV CX,0x38
1000:34de  d3e2                 SHL DX,CL
1000:34e0  03165806             ADD DX,word ptr [0x658]
1000:34e4  8ec2                 MOV DX,ES
1000:34e6  8bd8                 MOV BX,AX
1000:34e8  8a46e6               MOV AL,byte ptr [BP + -0x1a]
1000:34eb  268807               MOV byte ptr ES:[BX],AL
1000:34ee  83065a0601           ADD word ptr [0x65a],0x1
1000:34f3  83165c0600           ADC word ptr [0x65c],0x0
1000:34f8  a15a06               MOV AX,[0x65a]
1000:34fb  8b165c06             MOV DX,word ptr [0x65c]
1000:34ff  03065606             ADD AX,word ptr [0x656]
1000:3503  83d200               ADC DX,0x0
1000:3506  d3e2                 SHL DX,CL
1000:3508  03165806             ADD DX,word ptr [0x658]
1000:350c  8ec2                 MOV DX,ES
1000:350e  8bd8                 MOV BX,AX
1000:3510  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:3513  8ac4                 MOV AL,AH
1000:3515  268827               MOV byte ptr ES:[BX],AH
1000:3518  83065a0601           ADD word ptr [0x65a],0x1
1000:351d  83165c0600           ADC word ptr [0x65c],0x0
1000:3522  a15a06               MOV AX,[0x65a]
1000:3525  8b165c06             MOV DX,word ptr [0x65c]
1000:3529  03065606             ADD AX,word ptr [0x656]
1000:352d  83d200               ADC DX,0x0
1000:3530  d3e2                 SHL DX,CL
1000:3532  03165806             ADD DX,word ptr [0x658]
1000:3536  8ec2                 MOV DX,ES
1000:3538  8bd8                 MOV BX,AX
1000:353a  8a46e4               MOV AL,byte ptr [BP + -0x1c]
1000:353d  e9ce00               JMP 0x1000:360e
1000:3540  837efc00             CMP word ptr [BP + -0x4],0x0
1000:3544  7457                 JZ 0x1000:359d
1000:3546  8a845e09             MOV AL,byte ptr [SI + 0x95e]
1000:354a  3846e6               CMP byte ptr [BP + -0x1a],AL
1000:354d  754e                 JNZ 0x1000:359d
1000:354f  8a845e08             MOV AL,byte ptr [SI + 0x85e]
1000:3553  3846e5               CMP byte ptr [BP + -0x1b],AL
1000:3556  7545                 JNZ 0x1000:359d
1000:3558  8a845e07             MOV AL,byte ptr [SI + 0x75e]
1000:355c  3846e4               CMP byte ptr [BP + -0x1c],AL
1000:355f  753c                 JNZ 0x1000:359d
1000:3561  80bc5e0980           CMP byte ptr [SI + 0x95e],0x80
1000:3566  7608                 JBE 0x1000:3570
1000:3568  80ac5e0905           SUB byte ptr [SI + 0x95e],0x5
1000:356d  eb06                 JMP 0x1000:3575
; undefined 1 bytes at 1000:356f
1000:3570  80845e0905           ADD byte ptr [SI + 0x95e],0x5
1000:3575  80bc5e0880           CMP byte ptr [SI + 0x85e],0x80
1000:357a  7608                 JBE 0x1000:3584
1000:357c  80ac5e0805           SUB byte ptr [SI + 0x85e],0x5
1000:3581  eb06                 JMP 0x1000:3589
; undefined 1 bytes at 1000:3583
1000:3584  80845e0805           ADD byte ptr [SI + 0x85e],0x5
1000:3589  80bc5e0780           CMP byte ptr [SI + 0x75e],0x80
1000:358e  7608                 JBE 0x1000:3598
1000:3590  80ac5e0705           SUB byte ptr [SI + 0x75e],0x5
1000:3595  eb06                 JMP 0x1000:359d
; undefined 1 bytes at 1000:3597
1000:3598  80845e0705           ADD byte ptr [SI + 0x75e],0x5
1000:359d  a15a06               MOV AX,[0x65a]
1000:35a0  8b165c06             MOV DX,word ptr [0x65c]
1000:35a4  03065606             ADD AX,word ptr [0x656]
1000:35a8  83d200               ADC DX,0x0
1000:35ab  b93800               MOV CX,0x38
1000:35ae  d3e2                 SHL DX,CL
1000:35b0  03165806             ADD DX,word ptr [0x658]
1000:35b4  8ec2                 MOV DX,ES
1000:35b6  8bd8                 MOV BX,AX
1000:35b8  8a845e09             MOV AL,byte ptr [SI + 0x95e]
1000:35bc  268807               MOV byte ptr ES:[BX],AL
1000:35bf  83065a0601           ADD word ptr [0x65a],0x1
1000:35c4  83165c0600           ADC word ptr [0x65c],0x0
1000:35c9  a15a06               MOV AX,[0x65a]
1000:35cc  8b165c06             MOV DX,word ptr [0x65c]
1000:35d0  03065606             ADD AX,word ptr [0x656]
1000:35d4  83d200               ADC DX,0x0
1000:35d7  d3e2                 SHL DX,CL
1000:35d9  03165806             ADD DX,word ptr [0x658]
1000:35dd  8ec2                 MOV DX,ES
1000:35df  8bd8                 MOV BX,AX
1000:35e1  8a845e08             MOV AL,byte ptr [SI + 0x85e]
1000:35e5  268807               MOV byte ptr ES:[BX],AL
1000:35e8  83065a0601           ADD word ptr [0x65a],0x1
1000:35ed  83165c0600           ADC word ptr [0x65c],0x0
1000:35f2  a15a06               MOV AX,[0x65a]
1000:35f5  8b165c06             MOV DX,word ptr [0x65c]
1000:35f9  03065606             ADD AX,word ptr [0x656]
1000:35fd  83d200               ADC DX,0x0
1000:3600  d3e2                 SHL DX,CL
1000:3602  03165806             ADD DX,word ptr [0x658]
1000:3606  8ec2                 MOV DX,ES
1000:3608  8bd8                 MOV BX,AX
1000:360a  8a845e07             MOV AL,byte ptr [SI + 0x75e]
1000:360e  268807               MOV byte ptr ES:[BX],AL
1000:3611  83065a0601           ADD word ptr [0x65a],0x1
1000:3616  83165c0600           ADC word ptr [0x65c],0x0
1000:361b  a15a06               MOV AX,[0x65a]
1000:361e  8b165c06             MOV DX,word ptr [0x65c]
1000:3622  03065606             ADD AX,word ptr [0x656]
1000:3626  83d200               ADC DX,0x0
1000:3629  d3e2                 SHL DX,CL
1000:362b  03165806             ADD DX,word ptr [0x658]
1000:362f  8bd8                 MOV BX,AX
1000:3631  8ec2                 MOV DX,ES
1000:3633  26c60700             MOV byte ptr ES:[BX],0x0
1000:3637  83065a0601           ADD word ptr [0x65a],0x1
1000:363c  83165c0600           ADC word ptr [0x65c],0x0
1000:3641  46                   INC SI
1000:3642  3976e0               CMP word ptr [BP + -0x20],SI
1000:3645  7e03                 JLE 0x1000:364a
1000:3647  e992fd               JMP 0x1000:33dc
1000:364a  837ee201             CMP word ptr [BP + -0x1e],0x1
1000:364e  7403                 JZ 0x1000:3653
1000:3650  e9c100               JMP 0x1000:3714
1000:3653  8b4610               MOV AX,word ptr [BP + 0x10]
1000:3656  051f00               ADD AX,0x1f
1000:3659  99                   CWD
1000:365a  83e21f               AND DX,0x1f
1000:365d  03c2                 ADD AX,DX
1000:365f  c1f805               SAR AX,0x5
1000:3662  8bd8                 MOV BX,AX
1000:3664  c1e305               SHL BX,0x5
1000:3667  8b7612               MOV SI,word ptr [BP + 0x12]
1000:366a  4e                   DEC SI
1000:366b  7903                 JNS 0x1000:3670
1000:366d  e9d703               JMP 0x1000:3a47
1000:3670  8976f2               MOV word ptr [BP + -0xe],SI
1000:3673  895ef4               MOV word ptr [BP + -0xc],BX
1000:3676  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:3679  f76e10               IMUL word ptr [BP + 0x10]
1000:367c  034608               ADD AX,word ptr [BP + 0x8]
1000:367f  83d200               ADC DX,0x0
1000:3682  b93800               MOV CX,0x38
1000:3685  d3e2                 SHL DX,CL
1000:3687  03560a               ADD DX,word ptr [BP + 0xa]
1000:368a  8946fa               MOV word ptr [BP + -0x6],AX
1000:368d  8956fc               MOV word ptr [BP + -0x4],DX
1000:3690  33c0                 XOR AX,AX
1000:3692  8946fe               MOV word ptr [BP + -0x2],AX
1000:3695  8946f8               MOV word ptr [BP + -0x8],AX
1000:3698  8946f6               MOV word ptr [BP + -0xa],AX
1000:369b  3946f4               CMP word ptr [BP + -0xc],AX
1000:369e  7c69                 JL 0x1000:3709
1000:36a0  8bf0                 MOV SI,AX
1000:36a2  8bf8                 MOV DI,AX
1000:36a4  83ff08               CMP DI,0x8
1000:36a7  752e                 JNZ 0x1000:36d7
1000:36a9  a15a06               MOV AX,[0x65a]
1000:36ac  8b165c06             MOV DX,word ptr [0x65c]
1000:36b0  03065606             ADD AX,word ptr [0x656]
1000:36b4  83d200               ADC DX,0x0
1000:36b7  b93800               MOV CX,0x38
1000:36ba  d3e2                 SHL DX,CL
1000:36bc  03165806             ADD DX,word ptr [0x658]
1000:36c0  8ec2                 MOV DX,ES
1000:36c2  8bd8                 MOV BX,AX
1000:36c4  8bc6                 MOV AX,SI
1000:36c6  268807               MOV byte ptr ES:[BX],AL
1000:36c9  83065a0601           ADD word ptr [0x65a],0x1
1000:36ce  83165c0600           ADC word ptr [0x65c],0x0
1000:36d3  33ff                 XOR DI,DI
1000:36d5  8bf7                 MOV SI,DI
1000:36d7  03f6                 ADD SI,SI
1000:36d9  8b4610               MOV AX,word ptr [BP + 0x10]
1000:36dc  3946f6               CMP word ptr [BP + -0xa],AX
1000:36df  7d1c                 JGE 0x1000:36fd
1000:36e1  c45efa               LES BX,[BP + -0x6]
1000:36e4  8346fa01             ADD word ptr [BP + -0x6],0x1
1000:36e8  7305                 JNC 0x1000:36ef
1000:36ea  8146fc3c00           ADD word ptr [BP + -0x4],0x3c
1000:36ef  268a1f               MOV BL,byte ptr ES:[BX]
1000:36f2  2aff                 SUB BH,BH
1000:36f4  8a875e06             MOV AL,byte ptr [BX + 0x65e]
1000:36f8  250100               AND AX,0x1
1000:36fb  0bf0                 OR SI,AX
1000:36fd  47                   INC DI
1000:36fe  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:3701  ff46f6               INC word ptr [BP + -0xa]
1000:3704  3946f6               CMP word ptr [BP + -0xa],AX
1000:3707  7e9b                 JLE 0x1000:36a4
1000:3709  ff4ef2               DEC word ptr [BP + -0xe]
1000:370c  7803                 JS 0x1000:3711
1000:370e  e965ff               JMP 0x1000:3676
1000:3711  e93303               JMP 0x1000:3a47
1000:3714  8b5ee2               MOV BX,word ptr [BP + -0x1e]
1000:3717  83fb04               CMP BX,0x4
1000:371a  7403                 JZ 0x1000:371f
1000:371c  e9c300               JMP 0x1000:37e2
1000:371f  8b4610               MOV AX,word ptr [BP + 0x10]
1000:3722  050700               ADD AX,0x7
1000:3725  99                   CWD
1000:3726  83e207               AND DX,0x7
1000:3729  03c2                 ADD AX,DX
1000:372b  c1f803               SAR AX,0x3
1000:372e  8bd8                 MOV BX,AX
1000:3730  c1e303               SHL BX,0x3
1000:3733  8b7612               MOV SI,word ptr [BP + 0x12]
1000:3736  4e                   DEC SI
1000:3737  7903                 JNS 0x1000:373c
1000:3739  e90b03               JMP 0x1000:3a47
1000:373c  8976f2               MOV word ptr [BP + -0xe],SI
1000:373f  895ef4               MOV word ptr [BP + -0xc],BX
1000:3742  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:3745  f76e10               IMUL word ptr [BP + 0x10]
1000:3748  034608               ADD AX,word ptr [BP + 0x8]
1000:374b  83d200               ADC DX,0x0
1000:374e  b93800               MOV CX,0x38
1000:3751  d3e2                 SHL DX,CL
1000:3753  03560a               ADD DX,word ptr [BP + 0xa]
1000:3756  8946fa               MOV word ptr [BP + -0x6],AX
1000:3759  8956fc               MOV word ptr [BP + -0x4],DX
1000:375c  33c0                 XOR AX,AX
1000:375e  8946fe               MOV word ptr [BP + -0x2],AX
1000:3761  8946f8               MOV word ptr [BP + -0x8],AX
1000:3764  8946f6               MOV word ptr [BP + -0xa],AX
1000:3767  3946f4               CMP word ptr [BP + -0xc],AX
1000:376a  7c6a                 JL 0x1000:37d6
1000:376c  8bf0                 MOV SI,AX
1000:376e  8bf8                 MOV DI,AX
1000:3770  83ff02               CMP DI,0x2
1000:3773  752e                 JNZ 0x1000:37a3
1000:3775  a15a06               MOV AX,[0x65a]
1000:3778  8b165c06             MOV DX,word ptr [0x65c]
1000:377c  03065606             ADD AX,word ptr [0x656]
1000:3780  83d200               ADC DX,0x0
1000:3783  b93800               MOV CX,0x38
1000:3786  d3e2                 SHL DX,CL
1000:3788  03165806             ADD DX,word ptr [0x658]
1000:378c  8ec2                 MOV DX,ES
1000:378e  8bd8                 MOV BX,AX
1000:3790  8bc6                 MOV AX,SI
1000:3792  268807               MOV byte ptr ES:[BX],AL
1000:3795  83065a0601           ADD word ptr [0x65a],0x1
1000:379a  83165c0600           ADC word ptr [0x65c],0x0
1000:379f  33ff                 XOR DI,DI
1000:37a1  8bf7                 MOV SI,DI
1000:37a3  c1e604               SHL SI,0x4
1000:37a6  8b4610               MOV AX,word ptr [BP + 0x10]
1000:37a9  3946f6               CMP word ptr [BP + -0xa],AX
1000:37ac  7d1c                 JGE 0x1000:37ca
1000:37ae  c45efa               LES BX,[BP + -0x6]
1000:37b1  8346fa01             ADD word ptr [BP + -0x6],0x1
1000:37b5  7305                 JNC 0x1000:37bc
1000:37b7  8146fc3c00           ADD word ptr [BP + -0x4],0x3c
1000:37bc  268a1f               MOV BL,byte ptr ES:[BX]
1000:37bf  2aff                 SUB BH,BH
1000:37c1  8a875e06             MOV AL,byte ptr [BX + 0x65e]
1000:37c5  250f00               AND AX,0xf
1000:37c8  0bf0                 OR SI,AX
1000:37ca  47                   INC DI
1000:37cb  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:37ce  ff46f6               INC word ptr [BP + -0xa]
1000:37d1  3946f6               CMP word ptr [BP + -0xa],AX
1000:37d4  7e9a                 JLE 0x1000:3770
1000:37d6  ff4ef2               DEC word ptr [BP + -0xe]
1000:37d9  7803                 JS 0x1000:37de
1000:37db  e964ff               JMP 0x1000:3742
1000:37de  e96602               JMP 0x1000:3a47
; undefined 1 bytes at 1000:37e1
1000:37e2  83fb08               CMP BX,0x8
1000:37e5  7403                 JZ 0x1000:37ea
1000:37e7  e9e000               JMP 0x1000:38ca
1000:37ea  8b4610               MOV AX,word ptr [BP + 0x10]
1000:37ed  050300               ADD AX,0x3
1000:37f0  99                   CWD
1000:37f1  83e203               AND DX,0x3
1000:37f4  03c2                 ADD AX,DX
1000:37f6  c1f802               SAR AX,0x2
1000:37f9  8bd8                 MOV BX,AX
1000:37fb  c1e302               SHL BX,0x2
1000:37fe  8b7e12               MOV DI,word ptr [BP + 0x12]
1000:3801  4f                   DEC DI
1000:3802  7903                 JNS 0x1000:3807
1000:3804  e94002               JMP 0x1000:3a47
1000:3807  897ef6               MOV word ptr [BP + -0xa],DI
1000:380a  895ef4               MOV word ptr [BP + -0xc],BX
1000:380d  8b7610               MOV SI,word ptr [BP + 0x10]
1000:3810  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:3813  f7ee                 IMUL SI
1000:3815  034608               ADD AX,word ptr [BP + 0x8]
1000:3818  83d200               ADC DX,0x0
1000:381b  b93800               MOV CX,0x38
1000:381e  d3e2                 SHL DX,CL
1000:3820  03560a               ADD DX,word ptr [BP + 0xa]
1000:3823  8946fc               MOV word ptr [BP + -0x4],AX
1000:3826  8956fe               MOV word ptr [BP + -0x2],DX
1000:3829  33ff                 XOR DI,DI
1000:382b  0bf6                 OR SI,SI
1000:382d  7e51                 JLE 0x1000:3880
1000:382f  03fe                 ADD DI,SI
1000:3831  8976fa               MOV word ptr [BP + -0x6],SI
1000:3834  897ef8               MOV word ptr [BP + -0x8],DI
1000:3837  c45efc               LES BX,[BP + -0x4]
1000:383a  268a1f               MOV BL,byte ptr ES:[BX]
1000:383d  2aff                 SUB BH,BH
1000:383f  8a875e06             MOV AL,byte ptr [BX + 0x65e]
1000:3843  8bc8                 MOV CX,AX
1000:3845  a15a06               MOV AX,[0x65a]
1000:3848  8b165c06             MOV DX,word ptr [0x65c]
1000:384c  8bd9                 MOV BX,CX
1000:384e  03065606             ADD AX,word ptr [0x656]
1000:3852  83d200               ADC DX,0x0
1000:3855  b93800               MOV CX,0x38
1000:3858  d3e2                 SHL DX,CL
1000:385a  03165806             ADD DX,word ptr [0x658]
1000:385e  8ec2                 MOV DX,ES
1000:3860  8bcb                 MOV CX,BX
1000:3862  8bd8                 MOV BX,AX
1000:3864  26880f               MOV byte ptr ES:[BX],CL
1000:3867  8346fc01             ADD word ptr [BP + -0x4],0x1
1000:386b  1bc0                 SBB AX,AX
1000:386d  253c00               AND AX,0x3c
1000:3870  0146fe               ADD word ptr [BP + -0x2],AX
1000:3873  83065a0601           ADD word ptr [0x65a],0x1
1000:3878  83165c0600           ADC word ptr [0x65c],0x0
1000:387d  4e                   DEC SI
1000:387e  75b7                 JNZ 0x1000:3837
1000:3880  397ef4               CMP word ptr [BP + -0xc],DI
1000:3883  7e39                 JLE 0x1000:38be
1000:3885  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:3888  2bcf                 SUB CX,DI
1000:388a  894efe               MOV word ptr [BP + -0x2],CX
1000:388d  897ef8               MOV word ptr [BP + -0x8],DI
1000:3890  8bf1                 MOV SI,CX
1000:3892  a15a06               MOV AX,[0x65a]
1000:3895  8b165c06             MOV DX,word ptr [0x65c]
1000:3899  03065606             ADD AX,word ptr [0x656]
1000:389d  83d200               ADC DX,0x0
1000:38a0  b93800               MOV CX,0x38
1000:38a3  d3e2                 SHL DX,CL
1000:38a5  03165806             ADD DX,word ptr [0x658]
1000:38a9  8bd8                 MOV BX,AX
1000:38ab  8ec2                 MOV DX,ES
1000:38ad  26c60700             MOV byte ptr ES:[BX],0x0
1000:38b1  83065a0601           ADD word ptr [0x65a],0x1
1000:38b6  83165c0600           ADC word ptr [0x65c],0x0
1000:38bb  4e                   DEC SI
1000:38bc  75d4                 JNZ 0x1000:3892
1000:38be  ff4ef6               DEC word ptr [BP + -0xa]
1000:38c1  7803                 JS 0x1000:38c6
1000:38c3  e947ff               JMP 0x1000:380d
1000:38c6  e97e01               JMP 0x1000:3a47
; undefined 1 bytes at 1000:38c9
1000:38ca  83fb18               CMP BX,0x18
1000:38cd  7403                 JZ 0x1000:38d2
1000:38cf  e97501               JMP 0x1000:3a47
1000:38d2  8b4610               MOV AX,word ptr [BP + 0x10]
1000:38d5  8bc8                 MOV CX,AX
1000:38d7  03c0                 ADD AX,AX
1000:38d9  03c1                 ADD AX,CX
1000:38db  b90400               MOV CX,0x4
1000:38de  99                   CWD
1000:38df  f7f9                 IDIV CX
1000:38e1  8bda                 MOV BX,DX
1000:38e3  f7db                 NEG BX
1000:38e5  83e303               AND BX,0x3
1000:38e8  8b7612               MOV SI,word ptr [BP + 0x12]
1000:38eb  4e                   DEC SI
1000:38ec  7903                 JNS 0x1000:38f1
1000:38ee  e95601               JMP 0x1000:3a47
1000:38f1  8976f6               MOV word ptr [BP + -0xa],SI
1000:38f4  895ef4               MOV word ptr [BP + -0xc],BX
1000:38f7  8b7610               MOV SI,word ptr [BP + 0x10]
1000:38fa  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:38fd  f7ee                 IMUL SI
1000:38ff  8bc8                 MOV CX,AX
1000:3901  8bda                 MOV BX,DX
1000:3903  03c0                 ADD AX,AX
1000:3905  13d2                 ADC DX,DX
1000:3907  03c1                 ADD AX,CX
1000:3909  13d3                 ADC DX,BX
1000:390b  034608               ADD AX,word ptr [BP + 0x8]
1000:390e  83d200               ADC DX,0x0
1000:3911  b93800               MOV CX,0x38
1000:3914  d3e2                 SHL DX,CL
1000:3916  03560a               ADD DX,word ptr [BP + 0xa]
1000:3919  8946fc               MOV word ptr [BP + -0x4],AX
1000:391c  8956fe               MOV word ptr [BP + -0x2],DX
1000:391f  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:3924  0bf6                 OR SI,SI
1000:3926  7f03                 JG 0x1000:392b
1000:3928  e9da00               JMP 0x1000:3a05
1000:392b  8976fa               MOV word ptr [BP + -0x6],SI
1000:392e  c45efc               LES BX,[BP + -0x4]
1000:3931  268a07               MOV AL,byte ptr ES:[BX]
1000:3934  8bc8                 MOV CX,AX
1000:3936  a15a06               MOV AX,[0x65a]
1000:3939  8b165c06             MOV DX,word ptr [0x65c]
1000:393d  8bd9                 MOV BX,CX
1000:393f  03065606             ADD AX,word ptr [0x656]
1000:3943  83d200               ADC DX,0x0
1000:3946  b93800               MOV CX,0x38
1000:3949  d3e2                 SHL DX,CL
1000:394b  03165806             ADD DX,word ptr [0x658]
1000:394f  8bf8                 MOV DI,AX
1000:3951  8ec2                 MOV DX,ES
1000:3953  26881d               MOV byte ptr ES:[DI],BL
1000:3956  83065a0601           ADD word ptr [0x65a],0x1
1000:395b  83165c0600           ADC word ptr [0x65c],0x0
1000:3960  8346fc01             ADD word ptr [BP + -0x4],0x1
1000:3964  1bc0                 SBB AX,AX
1000:3966  253c00               AND AX,0x3c
1000:3969  0146fe               ADD word ptr [BP + -0x2],AX
1000:396c  c45efc               LES BX,[BP + -0x4]
1000:396f  268a07               MOV AL,byte ptr ES:[BX]
1000:3972  8bc8                 MOV CX,AX
1000:3974  a15a06               MOV AX,[0x65a]
1000:3977  8b165c06             MOV DX,word ptr [0x65c]
1000:397b  8bd9                 MOV BX,CX
1000:397d  03065606             ADD AX,word ptr [0x656]
1000:3981  83d200               ADC DX,0x0
1000:3984  b93800               MOV CX,0x38
1000:3987  d3e2                 SHL DX,CL
1000:3989  03165806             ADD DX,word ptr [0x658]
1000:398d  8bf8                 MOV DI,AX
1000:398f  8ec2                 MOV DX,ES
1000:3991  26881d               MOV byte ptr ES:[DI],BL
1000:3994  83065a0601           ADD word ptr [0x65a],0x1
1000:3999  83165c0600           ADC word ptr [0x65c],0x0
1000:399e  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:39a1  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:39a4  050100               ADD AX,0x1
1000:39a7  1bc9                 SBB CX,CX
1000:39a9  81e13c00             AND CX,0x3c
1000:39ad  03d1                 ADD DX,CX
1000:39af  8946fc               MOV word ptr [BP + -0x4],AX
1000:39b2  8956fe               MOV word ptr [BP + -0x2],DX
1000:39b5  8bd8                 MOV BX,AX
1000:39b7  8ec2                 MOV DX,ES
1000:39b9  268a07               MOV AL,byte ptr ES:[BX]
1000:39bc  8bc8                 MOV CX,AX
1000:39be  a15a06               MOV AX,[0x65a]
1000:39c1  8b165c06             MOV DX,word ptr [0x65c]
1000:39c5  8bd9                 MOV BX,CX
1000:39c7  03065606             ADD AX,word ptr [0x656]
1000:39cb  83d200               ADC DX,0x0
1000:39ce  b93800               MOV CX,0x38
1000:39d1  d3e2                 SHL DX,CL
1000:39d3  03165806             ADD DX,word ptr [0x658]
1000:39d7  8bf8                 MOV DI,AX
1000:39d9  8ec2                 MOV DX,ES
1000:39db  26881d               MOV byte ptr ES:[DI],BL
1000:39de  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:39e1  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:39e4  050100               ADD AX,0x1
1000:39e7  1bc9                 SBB CX,CX
1000:39e9  81e13c00             AND CX,0x3c
1000:39ed  03d1                 ADD DX,CX
1000:39ef  8946fc               MOV word ptr [BP + -0x4],AX
1000:39f2  8956fe               MOV word ptr [BP + -0x2],DX
1000:39f5  83065a0601           ADD word ptr [0x65a],0x1
1000:39fa  83165c0600           ADC word ptr [0x65c],0x0
1000:39ff  4e                   DEC SI
1000:3a00  7403                 JZ 0x1000:3a05
1000:3a02  e929ff               JMP 0x1000:392e
1000:3a05  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:3a0a  837ef400             CMP word ptr [BP + -0xc],0x0
1000:3a0e  7e2f                 JLE 0x1000:3a3f
1000:3a10  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:3a13  a15a06               MOV AX,[0x65a]
1000:3a16  8b165c06             MOV DX,word ptr [0x65c]
1000:3a1a  03065606             ADD AX,word ptr [0x656]
1000:3a1e  83d200               ADC DX,0x0
1000:3a21  b93800               MOV CX,0x38
1000:3a24  d3e2                 SHL DX,CL
1000:3a26  03165806             ADD DX,word ptr [0x658]
1000:3a2a  8bd8                 MOV BX,AX
1000:3a2c  8ec2                 MOV DX,ES
1000:3a2e  26c60700             MOV byte ptr ES:[BX],0x0
1000:3a32  83065a0601           ADD word ptr [0x65a],0x1
1000:3a37  83165c0600           ADC word ptr [0x65c],0x0
1000:3a3c  4e                   DEC SI
1000:3a3d  75d4                 JNZ 0x1000:3a13
1000:3a3f  ff4ef6               DEC word ptr [BP + -0xa]
1000:3a42  7803                 JS 0x1000:3a47
1000:3a44  e9b0fe               JMP 0x1000:38f7
1000:3a47  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:3a4a  0b46e8               OR AX,word ptr [BP + -0x18]
1000:3a4d  741d                 JZ 0x1000:3a6c
1000:3a4f  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:3a52  50                   PUSH AX
1000:3a53  8bf0                 MOV SI,AX
1000:3a55  9a24001010           CALLF 0x1010:0024
1000:3a5a  50                   PUSH AX
1000:3a5b  9a1c001010           CALLF 0x1010:001c
1000:3a60  56                   PUSH SI
1000:3a61  9a24001010           CALLF 0x1010:0024
1000:3a66  50                   PUSH AX
1000:3a67  9a14001010           CALLF 0x1010:0014
1000:3a6c  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:3a6f  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:3a72  5e                   POP SI
1000:3a73  5f                   POP DI
1000:3a74  c9                   LEAVE
1000:3a75  cb                   RETF

; ==== FUNCTION FUN_1000_3a76 entry=1000:3a76 sig=undefined2 __stdcall16far FUN_1000_3a76(void)
1000:3a76  b80100               MOV AX,0x1
1000:3a79  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_3a7c entry=1000:3a7c sig=undefined2 __stdcall16far FUN_1000_3a7c(void)
1000:3a7c  b80100               MOV AX,0x1
1000:3a7f  ca0a00               RETF 0xa

; ==== FUNCTION ?WEP@@ZCHH@Z entry=1000:3a82 sig=undefined2 __stdcall16far ?WEP@@ZCHH@Z(void)
1000:3a82  b80810               MOV AX,0x1008
1000:3a85  55                   PUSH BP
1000:3a86  8bec                 MOV BP,SP
1000:3a88  1e                   PUSH DS
1000:3a89  8ed8                 MOV AX,DS
1000:3a8b  b80100               MOV AX,0x1
1000:3a8e  1f                   POP DS
1000:3a8f  c9                   LEAVE
1000:3a90  ca0200               RETF 0x2
; undefined 1 bytes at 1000:3a93

; ==== FUNCTION ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z entry=1000:3a94 sig=undefined2 * __stdcall16far ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z(int * param_1, undefined2 param_2, undefined2 * param_3, int * param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7)
1000:3a94  b80810               MOV AX,0x1008
1000:3a97  c8260300             ENTER 0x326,0x0
1000:3a9b  57                   PUSH DI
1000:3a9c  56                   PUSH SI
1000:3a9d  1e                   PUSH DS
1000:3a9e  8ed8                 MOV AX,DS
1000:3aa0  2bc0                 SUB AX,AX
1000:3aa2  a35806               MOV [0x658],AX
1000:3aa5  a35606               MOV [0x656],AX
1000:3aa8  b8ffff               MOV AX,0xffff
1000:3aab  8946f2               MOV word ptr [BP + -0xe],AX
1000:3aae  a3680a               MOV [0xa68],AX
1000:3ab1  c45e12               LES BX,[BP + 0x12]
1000:3ab4  26c7070000           MOV word ptr ES:[BX],0x0
1000:3ab9  8d86dafc             LEA AX,[BP + 0xfcda]
1000:3abd  8946fc               MOV word ptr [BP + -0x4],AX
1000:3ac0  8c56fe               MOV word ptr [BP + -0x2],SS
1000:3ac3  c746f81803           MOV word ptr [BP + -0x8],0x318
1000:3ac8  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:3acd  c45efc               LES BX,[BP + -0x4]
1000:3ad0  8346fc01             ADD word ptr [BP + -0x4],0x1
1000:3ad4  7305                 JNC 0x1000:3adb
1000:3ad6  8146fe3c00           ADD word ptr [BP + -0x2],0x3c
1000:3adb  26c60700             MOV byte ptr ES:[BX],0x0
1000:3adf  836ef801             SUB word ptr [BP + -0x8],0x1
1000:3ae3  835efa00             SBB word ptr [BP + -0x6],0x0
1000:3ae7  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3aea  0b46f8               OR AX,word ptr [BP + -0x8]
1000:3aed  75de                 JNZ 0x1000:3acd
1000:3aef  6a02                 PUSH 0x2
1000:3af1  6a00                 PUSH 0x0
1000:3af3  6a20                 PUSH 0x20
1000:3af5  9a0c001010           CALLF 0x1010:000c
1000:3afa  50                   PUSH AX
1000:3afb  9a18001010           CALLF 0x1010:0018
1000:3b00  8ec2                 MOV DX,ES
1000:3b02  8bd8                 MOV BX,AX
1000:3b04  8bf8                 MOV DI,AX
1000:3b06  8c46f6               MOV word ptr [BP + -0xa],ES
1000:3b09  2bc0                 SUB AX,AX
1000:3b0b  2689471e             MOV word ptr ES:[BX + 0x1e],AX
1000:3b0f  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1000:3b13  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:3b17  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:3b1b  268907               MOV word ptr ES:[BX],AX
1000:3b1e  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:3b22  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:3b26  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:3b2a  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:3b2e  2689470e             MOV word ptr ES:[BX + 0xe],AX
1000:3b32  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:3b36  ff7608               PUSH word ptr [BP + 0x8]
1000:3b39  ff7606               PUSH word ptr [BP + 0x6]
1000:3b3c  52                   PUSH DX
1000:3b3d  53                   PUSH BX
1000:3b3e  8d46f2               LEA AX,[BP + -0xe]
1000:3b41  16                   PUSH SS
1000:3b42  50                   PUSH AX
1000:3b43  8d86dafc             LEA AX,[BP + 0xfcda]
1000:3b47  16                   PUSH SS
1000:3b48  50                   PUSH AX
1000:3b49  ff7618               PUSH word ptr [BP + 0x18]
1000:3b4c  ff7616               PUSH word ptr [BP + 0x16]
1000:3b4f  9ab23c0010           CALLF 0x1000:3cb2
1000:3b54  83c414               ADD SP,0x14
1000:3b57  48                   DEC AX
1000:3b58  7432                 JZ 0x1000:3b8c
1000:3b5a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:3b5d  50                   PUSH AX
1000:3b5e  8bf0                 MOV SI,AX
1000:3b60  9a24001010           CALLF 0x1010:0024
1000:3b65  50                   PUSH AX
1000:3b66  9a1c001010           CALLF 0x1010:001c
1000:3b6b  56                   PUSH SI
1000:3b6c  9a24001010           CALLF 0x1010:0024
1000:3b71  50                   PUSH AX
1000:3b72  9a14001010           CALLF 0x1010:0014
1000:3b77  8d86dafc             LEA AX,[BP + 0xfcda]
1000:3b7b  16                   PUSH SS
1000:3b7c  50                   PUSH AX
1000:3b7d  9afc500010           CALLF 0x1000:50fc
1000:3b82  83c404               ADD SP,0x4
1000:3b85  33c0                 XOR AX,AX
1000:3b87  99                   CWD
1000:3b88  e9e300               JMP 0x1000:3c6e
; undefined 1 bytes at 1000:3b8b
1000:3b8c  837ef2ff             CMP word ptr [BP + -0xe],-0x1
1000:3b90  7408                 JZ 0x1000:3b9a
1000:3b92  c45e12               LES BX,[BP + 0x12]
1000:3b95  26c7070100           MOV word ptr ES:[BX],0x1
1000:3b9a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:3b9d  8bf7                 MOV SI,DI
1000:3b9f  8946fa               MOV word ptr [BP + -0x6],AX
1000:3ba2  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:3ba7  897ef4               MOV word ptr [BP + -0xc],DI
1000:3baa  8ec0                 MOV AX,ES
1000:3bac  268b451e             MOV AX,word ptr ES:[DI + 0x1e]
1000:3bb0  260b451c             OR AX,word ptr ES:[DI + 0x1c]
1000:3bb4  7503                 JNZ 0x1000:3bb9
1000:3bb6  e99800               JMP 0x1000:3c51
1000:3bb9  33d2                 XOR DX,DX
1000:3bbb  8956fe               MOV word ptr [BP + -0x2],DX
1000:3bbe  8bfa                 MOV DI,DX
1000:3bc0  c49edafc             LES BX,[BP + 0xfcda]
1000:3bc4  268b4102             MOV AX,word ptr ES:[BX + DI + 0x2]
1000:3bc8  260b01               OR AX,word ptr ES:[BX + DI]
1000:3bcb  7503                 JNZ 0x1000:3bd0
1000:3bcd  e98100               JMP 0x1000:3c51
1000:3bd0  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:3bd3  26ff7416             PUSH word ptr ES:[SI + 0x16]
1000:3bd7  8d86e4fe             LEA AX,[BP + 0xfee4]
1000:3bdb  16                   PUSH SS
1000:3bdc  50                   PUSH AX
1000:3bdd  8d86e4fd             LEA AX,[BP + 0xfde4]
1000:3be1  16                   PUSH SS
1000:3be2  50                   PUSH AX
1000:3be3  8d86e4fc             LEA AX,[BP + 0xfce4]
1000:3be7  16                   PUSH SS
1000:3be8  50                   PUSH AX
1000:3be9  26ff7408             PUSH word ptr ES:[SI + 0x8]
1000:3bed  26ff7406             PUSH word ptr ES:[SI + 0x6]
1000:3bf1  ff76f0               PUSH word ptr [BP + -0x10]
1000:3bf4  ffb6e2fc             PUSH word ptr [BP + 0xfce2]
1000:3bf8  c49edafc             LES BX,[BP + 0xfcda]
1000:3bfc  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:3c00  26ff31               PUSH word ptr ES:[BX + DI]
1000:3c03  ff365e0a             PUSH word ptr [0xa5e]
1000:3c07  9a20280010           CALLF 0x1000:2820
1000:3c0c  83c41c               ADD SP,0x1c
1000:3c0f  c45e0e               LES BX,[BP + 0xe]
1000:3c12  268907               MOV word ptr ES:[BX],AX
1000:3c15  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3c19  268b07               MOV AX,word ptr ES:[BX]
1000:3c1c  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:3c1f  26894418             MOV word ptr ES:[SI + 0x18],AX
1000:3c23  2689541a             MOV word ptr ES:[SI + 0x1a],DX
1000:3c27  a15606               MOV AX,[0x656]
1000:3c2a  8b165806             MOV DX,word ptr [0x658]
1000:3c2e  268904               MOV word ptr ES:[SI],AX
1000:3c31  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:3c35  83c704               ADD DI,0x4
1000:3c38  ff46fc               INC word ptr [BP + -0x4]
1000:3c3b  26c45c1c             LES BX,ES:[SI + 0x1c]
1000:3c3f  8bf3                 MOV SI,BX
1000:3c41  8c46fa               MOV word ptr [BP + -0x6],ES
1000:3c44  268b471e             MOV AX,word ptr ES:[BX + 0x1e]
1000:3c48  260b471c             OR AX,word ptr ES:[BX + 0x1c]
1000:3c4c  7403                 JZ 0x1000:3c51
1000:3c4e  e96fff               JMP 0x1000:3bc0
1000:3c51  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:3c54  c45e0a               LES BX,[BP + 0xa]
1000:3c57  268907               MOV word ptr ES:[BX],AX
1000:3c5a  8d86dafc             LEA AX,[BP + 0xfcda]
1000:3c5e  16                   PUSH SS
1000:3c5f  50                   PUSH AX
1000:3c60  9afc500010           CALLF 0x1000:50fc
1000:3c65  83c404               ADD SP,0x4
1000:3c68  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:3c6b  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:3c6e  1f                   POP DS
1000:3c6f  5e                   POP SI
1000:3c70  5f                   POP DI
1000:3c71  c9                   LEAVE
1000:3c72  ca1400               RETF 0x14
; undefined 1 bytes at 1000:3c75

; ==== FUNCTION FUN_1000_3c76 entry=1000:3c76 sig=undefined __cdecl16far FUN_1000_3c76(undefined1 * param_1, int param_2, int param_3)
1000:3c76  55                   PUSH BP
1000:3c77  8bec                 MOV BP,SP
1000:3c79  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:3c7d  7c30                 JL 0x1000:3caf
1000:3c7f  7f06                 JG 0x1000:3c87
1000:3c81  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:3c85  7428                 JZ 0x1000:3caf
1000:3c87  c45e06               LES BX,[BP + 0x6]
1000:3c8a  83460601             ADD word ptr [BP + 0x6],0x1
1000:3c8e  7305                 JNC 0x1000:3c95
1000:3c90  8146083c00           ADD word ptr [BP + 0x8],0x3c
1000:3c95  26c60700             MOV byte ptr ES:[BX],0x0
1000:3c99  836e0a01             SUB word ptr [BP + 0xa],0x1
1000:3c9d  835e0c00             SBB word ptr [BP + 0xc],0x0
1000:3ca1  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:3ca5  7fe0                 JG 0x1000:3c87
1000:3ca7  7c06                 JL 0x1000:3caf
1000:3ca9  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:3cad  75d8                 JNZ 0x1000:3c87
1000:3caf  c9                   LEAVE
1000:3cb0  cb                   RETF
; undefined 1 bytes at 1000:3cb1

; ==== FUNCTION FUN_1000_3cb2 entry=1000:3cb2 sig=undefined2 __cdecl16far FUN_1000_3cb2(undefined2 param_1, undefined2 param_2, int * param_3, uint * param_4, undefined2 * param_5, int param_6, int * param_7)
1000:3cb2  c88e0000             ENTER 0x8e,0x0
1000:3cb6  57                   PUSH DI
1000:3cb7  56                   PUSH SI
1000:3cb8  8b4612               MOV AX,word ptr [BP + 0x12]
1000:3cbb  8b5614               MOV DX,word ptr [BP + 0x14]
1000:3cbe  8946f2               MOV word ptr [BP + -0xe],AX
1000:3cc1  8956f4               MOV word ptr [BP + -0xc],DX
1000:3cc4  2bc0                 SUB AX,AX
1000:3cc6  8946fa               MOV word ptr [BP + -0x6],AX
1000:3cc9  8946f8               MOV word ptr [BP + -0x8],AX
1000:3ccc  a31200               MOV [0x12],AX
1000:3ccf  a31000               MOV [0x10],AX
1000:3cd2  a31600               MOV [0x16],AX
1000:3cd5  a31400               MOV [0x14],AX
1000:3cd8  a39e0a               MOV [0xa9e],AX
1000:3cdb  a39c0a               MOV [0xa9c],AX
1000:3cde  a3a60a               MOV [0xaa6],AX
1000:3ce1  a3a40a               MOV [0xaa4],AX
1000:3ce4  a3a20a               MOV [0xaa2],AX
1000:3ce7  a3a00a               MOV [0xaa0],AX
1000:3cea  a31c00               MOV [0x1c],AX
1000:3ced  a31a00               MOV [0x1a],AX
1000:3cf0  a31800               MOV [0x18],AX
1000:3cf3  a31e00               MOV [0x1e],AX
1000:3cf6  c45e0e               LES BX,[BP + 0xe]
1000:3cf9  26c707ffff           MOV word ptr ES:[BX],0xffff
1000:3cfe  c45e0a               LES BX,[BP + 0xa]
1000:3d01  2689870e03           MOV word ptr ES:[BX + 0x30e],AX
1000:3d06  6a04                 PUSH 0x4
1000:3d08  9a570a0010           CALLF 0x1000:0a57
1000:3d0d  83c402               ADD SP,0x2
1000:3d10  c45e0a               LES BX,[BP + 0xa]
1000:3d13  268907               MOV word ptr ES:[BX],AX
1000:3d16  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3d1a  26c41f               LES BX,ES:[BX]
1000:3d1d  2bc0                 SUB AX,AX
1000:3d1f  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:3d23  268907               MOV word ptr ES:[BX],AX
1000:3d26  c45e0a               LES BX,[BP + 0xa]
1000:3d29  2689870c03           MOV word ptr ES:[BX + 0x30c],AX
1000:3d2e  2689870a03           MOV word ptr ES:[BX + 0x30a],AX
1000:3d33  680080               PUSH -0x8000
1000:3d36  ff7608               PUSH word ptr [BP + 0x8]
1000:3d39  ff7606               PUSH word ptr [BP + 0x6]
1000:3d3c  9a72030010           CALLF 0x1000:0372
1000:3d41  83c406               ADD SP,0x6
1000:3d44  a3660a               MOV [0xa66],AX
1000:3d47  3dffff               CMP AX,0xffff
1000:3d4a  7503                 JNZ 0x1000:3d4f
1000:3d4c  e9b309               JMP 0x1000:4702
1000:3d4f  6a02                 PUSH 0x2
1000:3d51  6a00                 PUSH 0x0
1000:3d53  6a00                 PUSH 0x0
1000:3d55  50                   PUSH AX
1000:3d56  9a0e010010           CALLF 0x1000:010e
1000:3d5b  83c408               ADD SP,0x8
1000:3d5e  a3aa6a               MOV [0x6aaa],AX
1000:3d61  8916ac6a             MOV word ptr [0x6aac],DX
1000:3d65  6a00                 PUSH 0x0
1000:3d67  6a00                 PUSH 0x0
1000:3d69  6a00                 PUSH 0x0
1000:3d6b  ff36660a             PUSH word ptr [0xa66]
1000:3d6f  9a0e010010           CALLF 0x1000:010e
1000:3d74  83c408               ADD SP,0x8
1000:3d77  6a02                 PUSH 0x2
1000:3d79  a1aa6a               MOV AX,[0x6aaa]
1000:3d7c  8b16ac6a             MOV DX,word ptr [0x6aac]
1000:3d80  80c401               ADD AH,0x1
1000:3d83  83d200               ADC DX,0x0
1000:3d86  52                   PUSH DX
1000:3d87  50                   PUSH AX
1000:3d88  9a0c001010           CALLF 0x1010:000c
1000:3d8d  50                   PUSH AX
1000:3d8e  9a18001010           CALLF 0x1010:0018
1000:3d93  a39c0a               MOV [0xa9c],AX
1000:3d96  89169e0a             MOV word ptr [0xa9e],DX
1000:3d9a  8bc2                 MOV AX,DX
1000:3d9c  0b069c0a             OR AX,word ptr [0xa9c]
1000:3da0  7435                 JZ 0x1000:3dd7
1000:3da2  a19c0a               MOV AX,[0xa9c]
1000:3da5  a3ae6a               MOV [0x6aae],AX
1000:3da8  8916b06a             MOV word ptr [0x6ab0],DX
1000:3dac  6a02                 PUSH 0x2
1000:3dae  a1aa6a               MOV AX,[0x6aaa]
1000:3db1  8b16ac6a             MOV DX,word ptr [0x6aac]
1000:3db5  80c401               ADD AH,0x1
1000:3db8  83d200               ADC DX,0x0
1000:3dbb  52                   PUSH DX
1000:3dbc  50                   PUSH AX
1000:3dbd  9a0c001010           CALLF 0x1010:000c
1000:3dc2  50                   PUSH AX
1000:3dc3  9a18001010           CALLF 0x1010:0018
1000:3dc8  a3a00a               MOV [0xaa0],AX
1000:3dcb  8916a20a             MOV word ptr [0xaa2],DX
1000:3dcf  8bc2                 MOV AX,DX
1000:3dd1  0b06a00a             OR AX,word ptr [0xaa0]
1000:3dd5  750f                 JNZ 0x1000:3de6
1000:3dd7  ff36660a             PUSH word ptr [0xa66]
1000:3ddb  9a22030010           CALLF 0x1000:0322
1000:3de0  83c402               ADD SP,0x2
1000:3de3  e91c09               JMP 0x1000:4702
1000:3de6  833eac6a00           CMP word ptr [0x6aac],0x0
1000:3deb  7c73                 JL 0x1000:3e60
1000:3ded  7f07                 JG 0x1000:3df6
1000:3def  833eaa6a00           CMP word ptr [0x6aaa],0x0
1000:3df4  746a                 JZ 0x1000:3e60
1000:3df6  a1aa6a               MOV AX,[0x6aaa]
1000:3df9  8b16ac6a             MOV DX,word ptr [0x6aac]
1000:3dfd  2b46f8               SUB AX,word ptr [BP + -0x8]
1000:3e00  1b56fa               SBB DX,word ptr [BP + -0x6]
1000:3e03  0bd2                 OR DX,DX
1000:3e05  7c0c                 JL 0x1000:3e13
1000:3e07  7f05                 JG 0x1000:3e0e
1000:3e09  3d00fa               CMP AX,0xfa00
1000:3e0c  7605                 JBE 0x1000:3e13
1000:3e0e  33d2                 XOR DX,DX
1000:3e10  b800fa               MOV AX,0xfa00
1000:3e13  8946fc               MOV word ptr [BP + -0x4],AX
1000:3e16  8956fe               MOV word ptr [BP + -0x2],DX
1000:3e19  50                   PUSH AX
1000:3e1a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:3e1d  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:3e20  0306ae6a             ADD AX,word ptr [0x6aae]
1000:3e24  83d200               ADC DX,0x0
1000:3e27  b93800               MOV CX,0x38
1000:3e2a  d3e2                 SHL DX,CL
1000:3e2c  0316b06a             ADD DX,word ptr [0x6ab0]
1000:3e30  52                   PUSH DX
1000:3e31  50                   PUSH AX
1000:3e32  ff36660a             PUSH word ptr [0xa66]
1000:3e36  9ad6010010           CALLF 0x1000:01d6
1000:3e3b  83c408               ADD SP,0x8
1000:3e3e  40                   INC AX
1000:3e3f  7496                 JZ 0x1000:3dd7
1000:3e41  a1aa6a               MOV AX,[0x6aaa]
1000:3e44  8b16ac6a             MOV DX,word ptr [0x6aac]
1000:3e48  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:3e4b  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:3e4e  014ef8               ADD word ptr [BP + -0x8],CX
1000:3e51  115efa               ADC word ptr [BP + -0x6],BX
1000:3e54  3956fa               CMP word ptr [BP + -0x6],DX
1000:3e57  7c9d                 JL 0x1000:3df6
1000:3e59  7f05                 JG 0x1000:3e60
1000:3e5b  3946f8               CMP word ptr [BP + -0x8],AX
1000:3e5e  7296                 JC 0x1000:3df6
1000:3e60  6a06                 PUSH 0x6
1000:3e62  ff362200             PUSH word ptr [0x22]
1000:3e66  ff362000             PUSH word ptr [0x20]
1000:3e6a  a1ae6a               MOV AX,[0x6aae]
1000:3e6d  8b16b06a             MOV DX,word ptr [0x6ab0]
1000:3e71  8946f6               MOV word ptr [BP + -0xa],AX
1000:3e74  8956f8               MOV word ptr [BP + -0x8],DX
1000:3e77  52                   PUSH DX
1000:3e78  50                   PUSH AX
1000:3e79  9a42060010           CALLF 0x1000:0642
1000:3e7e  83c40a               ADD SP,0xa
1000:3e81  0bc0                 OR AX,AX
1000:3e83  7509                 JNZ 0x1000:3e8e
1000:3e85  a31e00               MOV [0x1e],AX
1000:3e88  8b760a               MOV SI,word ptr [BP + 0xa]
1000:3e8b  eb2b                 JMP 0x1000:3eb8
; undefined 1 bytes at 1000:3e8d
1000:3e8e  8b760a               MOV SI,word ptr [BP + 0xa]
1000:3e91  6a06                 PUSH 0x6
1000:3e93  ff362600             PUSH word ptr [0x26]
1000:3e97  ff362400             PUSH word ptr [0x24]
1000:3e9b  ff36b06a             PUSH word ptr [0x6ab0]
1000:3e9f  ff36ae6a             PUSH word ptr [0x6aae]
1000:3ea3  9a42060010           CALLF 0x1000:0642
1000:3ea8  83c40a               ADD SP,0xa
1000:3eab  0bc0                 OR AX,AX
1000:3ead  7403                 JZ 0x1000:3eb2
1000:3eaf  e93e08               JMP 0x1000:46f0
1000:3eb2  c7061e000100         MOV word ptr [0x1e],0x1
1000:3eb8  8306ae6a06           ADD word ptr [0x6aae],0x6
1000:3ebd  1bc0                 SBB AX,AX
1000:3ebf  253c00               AND AX,0x3c
1000:3ec2  0106b06a             ADD word ptr [0x6ab0],AX
1000:3ec6  c41eae6a             LES BX,[0x6aae]
1000:3eca  268a07               MOV AL,byte ptr ES:[BX]
1000:3ecd  8846ff               MOV byte ptr [BP + -0x1],AL
1000:3ed0  8bc3                 MOV AX,BX
1000:3ed2  8cc2                 MOV DX,ES
1000:3ed4  050100               ADD AX,0x1
1000:3ed7  1bc9                 SBB CX,CX
1000:3ed9  81e13c00             AND CX,0x3c
1000:3edd  03d1                 ADD DX,CX
1000:3edf  a3ae6a               MOV [0x6aae],AX
1000:3ee2  8916b06a             MOV word ptr [0x6ab0],DX
1000:3ee6  8ec2                 MOV DX,ES
1000:3ee8  8bd8                 MOV BX,AX
1000:3eea  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:3eed  268a27               MOV AH,byte ptr ES:[BX]
1000:3ef0  a36a0a               MOV [0xa6a],AX
1000:3ef3  8bc3                 MOV AX,BX
1000:3ef5  050100               ADD AX,0x1
1000:3ef8  1bc9                 SBB CX,CX
1000:3efa  81e13c00             AND CX,0x3c
1000:3efe  03d1                 ADD DX,CX
1000:3f00  a3ae6a               MOV [0x6aae],AX
1000:3f03  8916b06a             MOV word ptr [0x6ab0],DX
1000:3f07  8bd8                 MOV BX,AX
1000:3f09  8ec2                 MOV DX,ES
1000:3f0b  268a07               MOV AL,byte ptr ES:[BX]
1000:3f0e  8846ff               MOV byte ptr [BP + -0x1],AL
1000:3f11  8bc3                 MOV AX,BX
1000:3f13  050100               ADD AX,0x1
1000:3f16  1bc9                 SBB CX,CX
1000:3f18  81e13c00             AND CX,0x3c
1000:3f1c  03d1                 ADD DX,CX
1000:3f1e  a3ae6a               MOV [0x6aae],AX
1000:3f21  8916b06a             MOV word ptr [0x6ab0],DX
1000:3f25  8ec2                 MOV DX,ES
1000:3f27  8bd8                 MOV BX,AX
1000:3f29  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:3f2c  268a27               MOV AH,byte ptr ES:[BX]
1000:3f2f  a36c0a               MOV [0xa6c],AX
1000:3f32  8bc3                 MOV AX,BX
1000:3f34  050100               ADD AX,0x1
1000:3f37  1bc9                 SBB CX,CX
1000:3f39  81e13c00             AND CX,0x3c
1000:3f3d  03d1                 ADD DX,CX
1000:3f3f  a3ae6a               MOV [0x6aae],AX
1000:3f42  8916b06a             MOV word ptr [0x6ab0],DX
1000:3f46  a16a0a               MOV AX,[0xa6a]
1000:3f49  8e460c               MOV ES,word ptr [BP + 0xc]
1000:3f4c  2689841003           MOV word ptr ES:[SI + 0x310],AX
1000:3f51  a16c0a               MOV AX,[0xa6c]
1000:3f54  2689841203           MOV word ptr ES:[SI + 0x312],AX
1000:3f59  c41eae6a             LES BX,[0x6aae]
1000:3f5d  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:3f62  7306                 JNC 0x1000:3f6a
1000:3f64  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:3f6a  268a07               MOV AL,byte ptr ES:[BX]
1000:3f6d  8846ff               MOV byte ptr [BP + -0x1],AL
1000:3f70  2480                 AND AL,0x80
1000:3f72  3c01                 CMP AL,0x1
1000:3f74  1bc0                 SBB AX,AX
1000:3f76  40                   INC AX
1000:3f77  a39a0a               MOV [0xa9a],AX
1000:3f7a  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:3f7d  250700               AND AX,0x7
1000:3f80  40                   INC AX
1000:3f81  a3720a               MOV [0xa72],AX
1000:3f84  8bc8                 MOV CX,AX
1000:3f86  b80100               MOV AX,0x1
1000:3f89  d3e0                 SHL AX,CL
1000:3f8b  a3760a               MOV [0xa76],AX
1000:3f8e  a35e0a               MOV [0xa5e],AX
1000:3f91  48                   DEC AX
1000:3f92  a3920a               MOV [0xa92],AX
1000:3f95  c41eae6a             LES BX,[0x6aae]
1000:3f99  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:3f9e  7306                 JNC 0x1000:3fa6
1000:3fa0  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:3fa6  268a07               MOV AL,byte ptr ES:[BX]
1000:3fa9  2ae4                 SUB AH,AH
1000:3fab  a3780a               MOV [0xa78],AX
1000:3fae  c41eae6a             LES BX,[0x6aae]
1000:3fb2  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:3fb7  7306                 JNC 0x1000:3fbf
1000:3fb9  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:3fbf  268a07               MOV AL,byte ptr ES:[BX]
1000:3fc2  2ae4                 SUB AH,AH
1000:3fc4  8bf8                 MOV DI,AX
1000:3fc6  0bf8                 OR DI,AX
1000:3fc8  7418                 JZ 0x1000:3fe2
1000:3fca  8d450f               LEA AX,[DI + 0xf]
1000:3fcd  898674ff             MOV word ptr [BP + 0xff74],AX
1000:3fd1  9b                   WAIT
1000:3fd2  df8674ff             FILD word ptr [BP + 0xff74]
1000:3fd6  9b                   WAIT
1000:3fd7  d80ee602             FMUL float ptr [0x2e6]
1000:3fdb  9b                   WAIT
1000:3fdc  d91e620a             FSTP float ptr [0xa62]
1000:3fe0  90                   NOP
1000:3fe1  9b                   WAIT
1000:3fe2  833e9a0a00           CMP word ptr [0xa9a],0x0
1000:3fe7  7475                 JZ 0x1000:405e
1000:3fe9  33ff                 XOR DI,DI
1000:3feb  393e760a             CMP word ptr [0xa76],DI
1000:3fef  7f03                 JG 0x1000:3ff4
1000:3ff1  e9ad00               JMP 0x1000:40a1
1000:3ff4  c41eae6a             LES BX,[0x6aae]
1000:3ff8  268a07               MOV AL,byte ptr ES:[BX]
1000:3ffb  8bde                 MOV BX,SI
1000:3ffd  03df                 ADD BX,DI
1000:3fff  8e460c               MOV ES,word ptr [BP + 0xc]
1000:4002  2688470a             MOV byte ptr ES:[BX + 0xa],AL
1000:4006  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:400b  1bc0                 SBB AX,AX
1000:400d  253c00               AND AX,0x3c
1000:4010  0106b06a             ADD word ptr [0x6ab0],AX
1000:4014  8cc0                 MOV AX,ES
1000:4016  8bcb                 MOV CX,BX
1000:4018  c41eae6a             LES BX,[0x6aae]
1000:401c  268a17               MOV DL,byte ptr ES:[BX]
1000:401f  8bd9                 MOV BX,CX
1000:4021  8ec0                 MOV AX,ES
1000:4023  2688970a01           MOV byte ptr ES:[BX + 0x10a],DL
1000:4028  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:402d  1bd2                 SBB DX,DX
1000:402f  81e23c00             AND DX,0x3c
1000:4033  0116b06a             ADD word ptr [0x6ab0],DX
1000:4037  c41eae6a             LES BX,[0x6aae]
1000:403b  268a17               MOV DL,byte ptr ES:[BX]
1000:403e  8bd9                 MOV BX,CX
1000:4040  8ec0                 MOV AX,ES
1000:4042  2688970a02           MOV byte ptr ES:[BX + 0x20a],DL
1000:4047  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:404c  1bc0                 SBB AX,AX
1000:404e  253c00               AND AX,0x3c
1000:4051  0106b06a             ADD word ptr [0x6ab0],AX
1000:4055  47                   INC DI
1000:4056  3b3e760a             CMP DI,word ptr [0xa76]
1000:405a  7c98                 JL 0x1000:3ff4
1000:405c  eb43                 JMP 0x1000:40a1
1000:405e  33ff                 XOR DI,DI
1000:4060  8e460c               MOV ES,word ptr [BP + 0xc]
1000:4063  8bdf                 MOV BX,DI
1000:4065  83e30f               AND BX,0xf
1000:4068  8bc3                 MOV AX,BX
1000:406a  03db                 ADD BX,BX
1000:406c  03d8                 ADD BX,AX
1000:406e  03db                 ADD BX,BX
1000:4070  8a872800             MOV AL,byte ptr [BX + 0x28]
1000:4074  8bcb                 MOV CX,BX
1000:4076  8bde                 MOV BX,SI
1000:4078  03df                 ADD BX,DI
1000:407a  2688470a             MOV byte ptr ES:[BX + 0xa],AL
1000:407e  8bc3                 MOV AX,BX
1000:4080  8bd9                 MOV BX,CX
1000:4082  8a972a00             MOV DL,byte ptr [BX + 0x2a]
1000:4086  8bd8                 MOV BX,AX
1000:4088  2688970a01           MOV byte ptr ES:[BX + 0x10a],DL
1000:408d  8bd9                 MOV BX,CX
1000:408f  8a8f2c00             MOV CL,byte ptr [BX + 0x2c]
1000:4093  8bd8                 MOV BX,AX
1000:4095  47                   INC DI
1000:4096  26888f0a02           MOV byte ptr ES:[BX + 0x20a],CL
1000:409b  81ff0001             CMP DI,0x100
1000:409f  7cc2                 JL 0x1000:4063
1000:40a1  c41eae6a             LES BX,[0x6aae]
1000:40a5  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:40aa  7306                 JNC 0x1000:40b2
1000:40ac  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:40b2  268a07               MOV AL,byte ptr ES:[BX]
1000:40b5  2ae4                 SUB AH,AH
1000:40b7  8bf8                 MOV DI,AX
1000:40b9  83ff21               CMP DI,0x21
1000:40bc  7403                 JZ 0x1000:40c1
1000:40be  e96704               JMP 0x1000:4528
1000:40c1  c41eae6a             LES BX,[0x6aae]
1000:40c5  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:40ca  7306                 JNC 0x1000:40d2
1000:40cc  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:40d2  268a07               MOV AL,byte ptr ES:[BX]
1000:40d5  2ae4                 SUB AH,AH
1000:40d7  8bf8                 MOV DI,AX
1000:40d9  83ff52               CMP DI,0x52
1000:40dc  7403                 JZ 0x1000:40e1
1000:40de  e9c900               JMP 0x1000:41aa
1000:40e1  c41eae6a             LES BX,[0x6aae]
1000:40e5  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:40ea  7306                 JNC 0x1000:40f2
1000:40ec  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:40f2  268a07               MOV AL,byte ptr ES:[BX]
1000:40f5  2ae4                 SUB AH,AH
1000:40f7  8bf8                 MOV DI,AX
1000:40f9  83ff02               CMP DI,0x2
1000:40fc  7564                 JNZ 0x1000:4162
1000:40fe  c41eae6a             LES BX,[0x6aae]
1000:4102  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4107  7306                 JNC 0x1000:410f
1000:4109  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:410f  268a07               MOV AL,byte ptr ES:[BX]
1000:4112  2ae4                 SUB AH,AH
1000:4114  8bf8                 MOV DI,AX
1000:4116  c41eae6a             LES BX,[0x6aae]
1000:411a  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:411f  7306                 JNC 0x1000:4127
1000:4121  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4127  268a07               MOV AL,byte ptr ES:[BX]
1000:412a  2ae4                 SUB AH,AH
1000:412c  8bf0                 MOV SI,AX
1000:412e  0bf0                 OR SI,AX
1000:4130  7e20                 JLE 0x1000:4152
1000:4132  0bff                 OR DI,DI
1000:4134  7e1c                 JLE 0x1000:4152
1000:4136  89be74ff             MOV word ptr [BP + 0xff74],DI
1000:413a  9b                   WAIT
1000:413b  df8674ff             FILD word ptr [BP + 0xff74]
1000:413f  89b672ff             MOV word ptr [BP + 0xff72],SI
1000:4143  9b                   WAIT
1000:4144  deb672ff             FIDIV word ptr [BP + 0xff72]
1000:4148  9b                   WAIT
1000:4149  d91e620a             FSTP float ptr [0xa62]
1000:414d  90                   NOP
1000:414e  9b                   WAIT
1000:414f  eb2c                 JMP 0x1000:417d
; undefined 1 bytes at 1000:4151
1000:4152  a1ea02               MOV AX,[0x2ea]
1000:4155  8b16ec02             MOV DX,word ptr [0x2ec]
1000:4159  a3620a               MOV [0xa62],AX
1000:415c  8916640a             MOV word ptr [0xa64],DX
1000:4160  eb1b                 JMP 0x1000:417d
1000:4162  0bff                 OR DI,DI
1000:4164  7e17                 JLE 0x1000:417d
1000:4166  2bc9                 SUB CX,CX
1000:4168  8bc1                 MOV AX,CX
1000:416a  2bd2                 SUB DX,DX
1000:416c  8bcf                 MOV CX,DI
1000:416e  010eae6a             ADD word ptr [0x6aae],CX
1000:4172  13d0                 ADC DX,AX
1000:4174  b93800               MOV CX,0x38
1000:4177  d3e2                 SHL DX,CL
1000:4179  0116b06a             ADD word ptr [0x6ab0],DX
1000:417d  c41eae6a             LES BX,[0x6aae]
1000:4181  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4186  7306                 JNC 0x1000:418e
1000:4188  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:418e  268a07               MOV AL,byte ptr ES:[BX]
1000:4191  2ae4                 SUB AH,AH
1000:4193  8bf0                 MOV SI,AX
1000:4195  0bf0                 OR SI,AX
1000:4197  7f03                 JG 0x1000:419c
1000:4199  e905ff               JMP 0x1000:40a1
1000:419c  0bf6                 OR SI,SI
1000:419e  7edd                 JLE 0x1000:417d
1000:41a0  2bc9                 SUB CX,CX
1000:41a2  8bc1                 MOV AX,CX
1000:41a4  2bd2                 SUB DX,DX
1000:41a6  8bce                 MOV CX,SI
1000:41a8  ebc4                 JMP 0x1000:416e
1000:41aa  81fffe00             CMP DI,0xfe
1000:41ae  7403                 JZ 0x1000:41b3
1000:41b0  e98100               JMP 0x1000:4234
1000:41b3  a1ae6a               MOV AX,[0x6aae]
1000:41b6  8b16b06a             MOV DX,word ptr [0x6ab0]
1000:41ba  8946fc               MOV word ptr [BP + -0x4],AX
1000:41bd  8956fe               MOV word ptr [BP + -0x2],DX
1000:41c0  33ff                 XOR DI,DI
1000:41c2  c41eae6a             LES BX,[0x6aae]
1000:41c6  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:41cb  7306                 JNC 0x1000:41d3
1000:41cd  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:41d3  268a07               MOV AL,byte ptr ES:[BX]
1000:41d6  2ae4                 SUB AH,AH
1000:41d8  8bf0                 MOV SI,AX
1000:41da  03f8                 ADD DI,AX
1000:41dc  0bf0                 OR SI,AX
1000:41de  7e15                 JLE 0x1000:41f5
1000:41e0  2bc0                 SUB AX,AX
1000:41e2  2bd2                 SUB DX,DX
1000:41e4  8bce                 MOV CX,SI
1000:41e6  010eae6a             ADD word ptr [0x6aae],CX
1000:41ea  13d0                 ADC DX,AX
1000:41ec  b93800               MOV CX,0x38
1000:41ef  d3e2                 SHL DX,CL
1000:41f1  0116b06a             ADD word ptr [0x6ab0],DX
1000:41f5  0bf6                 OR SI,SI
1000:41f7  75c9                 JNZ 0x1000:41c2
1000:41f9  0bff                 OR DI,DI
1000:41fb  7f03                 JG 0x1000:4200
1000:41fd  e9a1fe               JMP 0x1000:40a1
1000:4200  c45efc               LES BX,[BP + -0x4]
1000:4203  8346fc01             ADD word ptr [BP + -0x4],0x1
1000:4207  7305                 JNC 0x1000:420e
1000:4209  8146fe3c00           ADD word ptr [BP + -0x2],0x3c
1000:420e  268a07               MOV AL,byte ptr ES:[BX]
1000:4211  2ae4                 SUB AH,AH
1000:4213  8bf0                 MOV SI,AX
1000:4215  0bf0                 OR SI,AX
1000:4217  7e13                 JLE 0x1000:422c
1000:4219  2bc0                 SUB AX,AX
1000:421b  2bd2                 SUB DX,DX
1000:421d  8bce                 MOV CX,SI
1000:421f  014efc               ADD word ptr [BP + -0x4],CX
1000:4222  13d0                 ADC DX,AX
1000:4224  b93800               MOV CX,0x38
1000:4227  d3e2                 SHL DX,CL
1000:4229  0156fe               ADD word ptr [BP + -0x2],DX
1000:422c  0bf6                 OR SI,SI
1000:422e  75d0                 JNZ 0x1000:4200
1000:4230  e96efe               JMP 0x1000:40a1
; undefined 1 bytes at 1000:4233
1000:4234  83ff01               CMP DI,0x1
1000:4237  7403                 JZ 0x1000:423c
1000:4239  e92001               JMP 0x1000:435c
1000:423c  c41eae6a             LES BX,[0x6aae]
1000:4240  013eae6a             ADD word ptr [0x6aae],DI
1000:4244  7306                 JNC 0x1000:424c
1000:4246  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:424c  268a07               MOV AL,byte ptr ES:[BX]
1000:424f  2ae4                 SUB AH,AH
1000:4251  8bf8                 MOV DI,AX
1000:4253  c41eae6a             LES BX,[0x6aae]
1000:4257  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:425c  7306                 JNC 0x1000:4264
1000:425e  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4264  268a07               MOV AL,byte ptr ES:[BX]
1000:4267  2ae4                 SUB AH,AH
1000:4269  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:426e  1bc0                 SBB AX,AX
1000:4270  253c00               AND AX,0x3c
1000:4273  0106b06a             ADD word ptr [0x6ab0],AX
1000:4277  c41eae6a             LES BX,[0x6aae]
1000:427b  2ae4                 SUB AH,AH
1000:427d  268a07               MOV AL,byte ptr ES:[BX]
1000:4280  8946fe               MOV word ptr [BP + -0x2],AX
1000:4283  8bc3                 MOV AX,BX
1000:4285  8cc2                 MOV DX,ES
1000:4287  050100               ADD AX,0x1
1000:428a  1bc9                 SBB CX,CX
1000:428c  81e13c00             AND CX,0x3c
1000:4290  03d1                 ADD DX,CX
1000:4292  a3ae6a               MOV [0x6aae],AX
1000:4295  8916b06a             MOV word ptr [0x6ab0],DX
1000:4299  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:429e  1bc0                 SBB AX,AX
1000:42a0  253c00               AND AX,0x3c
1000:42a3  0106b06a             ADD word ptr [0x6ab0],AX
1000:42a7  c41eae6a             LES BX,[0x6aae]
1000:42ab  2ae4                 SUB AH,AH
1000:42ad  268a07               MOV AL,byte ptr ES:[BX]
1000:42b0  8946fc               MOV word ptr [BP + -0x4],AX
1000:42b3  8bc3                 MOV AX,BX
1000:42b5  8cc2                 MOV DX,ES
1000:42b7  050100               ADD AX,0x1
1000:42ba  1bc9                 SBB CX,CX
1000:42bc  81e13c00             AND CX,0x3c
1000:42c0  03d1                 ADD DX,CX
1000:42c2  a3ae6a               MOV [0x6aae],AX
1000:42c5  8916b06a             MOV word ptr [0x6ab0],DX
1000:42c9  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:42ce  1bc0                 SBB AX,AX
1000:42d0  253c00               AND AX,0x3c
1000:42d3  0106b06a             ADD word ptr [0x6ab0],AX
1000:42d7  c41eae6a             LES BX,[0x6aae]
1000:42db  2ae4                 SUB AH,AH
1000:42dd  268a07               MOV AL,byte ptr ES:[BX]
1000:42e0  8946fa               MOV word ptr [BP + -0x6],AX
1000:42e3  8bc3                 MOV AX,BX
1000:42e5  8cc2                 MOV DX,ES
1000:42e7  050100               ADD AX,0x1
1000:42ea  1bc9                 SBB CX,CX
1000:42ec  81e13c00             AND CX,0x3c
1000:42f0  03d1                 ADD DX,CX
1000:42f2  a3ae6a               MOV [0x6aae],AX
1000:42f5  8916b06a             MOV word ptr [0x6ab0],DX
1000:42f9  8306ae6a05           ADD word ptr [0x6aae],0x5
1000:42fe  1bc0                 SBB AX,AX
1000:4300  253c00               AND AX,0x3c
1000:4303  0106b06a             ADD word ptr [0x6ab0],AX
1000:4307  83ff0c               CMP DI,0xc
1000:430a  7e18                 JLE 0x1000:4324
1000:430c  8d45f4               LEA AX,[DI + -0xc]
1000:430f  2bd2                 SUB DX,DX
1000:4311  2bdb                 SUB BX,BX
1000:4313  8bc8                 MOV CX,AX
1000:4315  010eae6a             ADD word ptr [0x6aae],CX
1000:4319  13da                 ADC BX,DX
1000:431b  b93800               MOV CX,0x38
1000:431e  d3e3                 SHL BX,CL
1000:4320  011eb06a             ADD word ptr [0x6ab0],BX
1000:4324  c41eae6a             LES BX,[0x6aae]
1000:4328  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:432d  7306                 JNC 0x1000:4335
1000:432f  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4335  268a07               MOV AL,byte ptr ES:[BX]
1000:4338  2ae4                 SUB AH,AH
1000:433a  8bf0                 MOV SI,AX
1000:433c  0bf0                 OR SI,AX
1000:433e  7e15                 JLE 0x1000:4355
1000:4340  2bc0                 SUB AX,AX
1000:4342  2bd2                 SUB DX,DX
1000:4344  8bce                 MOV CX,SI
1000:4346  010eae6a             ADD word ptr [0x6aae],CX
1000:434a  13d0                 ADC DX,AX
1000:434c  b93800               MOV CX,0x38
1000:434f  d3e2                 SHL DX,CL
1000:4351  0116b06a             ADD word ptr [0x6ab0],DX
1000:4355  0bf6                 OR SI,SI
1000:4357  75cb                 JNZ 0x1000:4324
1000:4359  e945fd               JMP 0x1000:40a1
1000:435c  81fff900             CMP DI,0xf9
1000:4360  7503                 JNZ 0x1000:4365
1000:4362  e92701               JMP 0x1000:448c
1000:4365  81ffff00             CMP DI,0xff
1000:4369  7403                 JZ 0x1000:436e
1000:436b  e9e600               JMP 0x1000:4454
1000:436e  c41eae6a             LES BX,[0x6aae]
1000:4372  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4377  7306                 JNC 0x1000:437f
1000:4379  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:437f  268a07               MOV AL,byte ptr ES:[BX]
1000:4382  2ae4                 SUB AH,AH
1000:4384  8bf8                 MOV DI,AX
1000:4386  0bf8                 OR DI,AX
1000:4388  7e17                 JLE 0x1000:43a1
1000:438a  2bc9                 SUB CX,CX
1000:438c  8bc1                 MOV AX,CX
1000:438e  2bd2                 SUB DX,DX
1000:4390  8bcf                 MOV CX,DI
1000:4392  010eae6a             ADD word ptr [0x6aae],CX
1000:4396  13d0                 ADC DX,AX
1000:4398  b93800               MOV CX,0x38
1000:439b  d3e2                 SHL DX,CL
1000:439d  0116b06a             ADD word ptr [0x6ab0],DX
1000:43a1  c41eae6a             LES BX,[0x6aae]
1000:43a5  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:43aa  7306                 JNC 0x1000:43b2
1000:43ac  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:43b2  268a07               MOV AL,byte ptr ES:[BX]
1000:43b5  2ae4                 SUB AH,AH
1000:43b7  3d0300               CMP AX,0x3
1000:43ba  7560                 JNZ 0x1000:441c
1000:43bc  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:43c1  1bc0                 SBB AX,AX
1000:43c3  253c00               AND AX,0x3c
1000:43c6  0106b06a             ADD word ptr [0x6ab0],AX
1000:43ca  c41eae6a             LES BX,[0x6aae]
1000:43ce  268a07               MOV AL,byte ptr ES:[BX]
1000:43d1  8846ff               MOV byte ptr [BP + -0x1],AL
1000:43d4  8bc3                 MOV AX,BX
1000:43d6  8cc2                 MOV DX,ES
1000:43d8  050100               ADD AX,0x1
1000:43db  1bc9                 SBB CX,CX
1000:43dd  81e13c00             AND CX,0x3c
1000:43e1  03d1                 ADD DX,CX
1000:43e3  a3ae6a               MOV [0x6aae],AX
1000:43e6  8916b06a             MOV word ptr [0x6ab0],DX
1000:43ea  8bd8                 MOV BX,AX
1000:43ec  8ec2                 MOV DX,ES
1000:43ee  268a07               MOV AL,byte ptr ES:[BX]
1000:43f1  8846fe               MOV byte ptr [BP + -0x2],AL
1000:43f4  8bc3                 MOV AX,BX
1000:43f6  050100               ADD AX,0x1
1000:43f9  1bc9                 SBB CX,CX
1000:43fb  81e13c00             AND CX,0x3c
1000:43ff  03d1                 ADD DX,CX
1000:4401  a3ae6a               MOV [0x6aae],AX
1000:4404  8916b06a             MOV word ptr [0x6ab0],DX
1000:4408  8a46fe               MOV AL,byte ptr [BP + -0x2]
1000:440b  98                   CBW
1000:440c  8bc8                 MOV CX,AX
1000:440e  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:4411  98                   CBW
1000:4412  c45e16               LES BX,[BP + 0x16]
1000:4415  268907               MOV word ptr ES:[BX],AX
1000:4418  26894f02             MOV word ptr ES:[BX + 0x2],CX
1000:441c  c41eae6a             LES BX,[0x6aae]
1000:4420  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4425  7306                 JNC 0x1000:442d
1000:4427  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:442d  268a07               MOV AL,byte ptr ES:[BX]
1000:4430  2ae4                 SUB AH,AH
1000:4432  8bf0                 MOV SI,AX
1000:4434  0bf0                 OR SI,AX
1000:4436  7e15                 JLE 0x1000:444d
1000:4438  2bc0                 SUB AX,AX
1000:443a  2bd2                 SUB DX,DX
1000:443c  8bce                 MOV CX,SI
1000:443e  010eae6a             ADD word ptr [0x6aae],CX
1000:4442  13d0                 ADC DX,AX
1000:4444  b93800               MOV CX,0x38
1000:4447  d3e2                 SHL DX,CL
1000:4449  0116b06a             ADD word ptr [0x6ab0],DX
1000:444d  0bf6                 OR SI,SI
1000:444f  75cb                 JNZ 0x1000:441c
1000:4451  e94dfc               JMP 0x1000:40a1
1000:4454  c41eae6a             LES BX,[0x6aae]
1000:4458  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:445d  7306                 JNC 0x1000:4465
1000:445f  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4465  268a07               MOV AL,byte ptr ES:[BX]
1000:4468  2ae4                 SUB AH,AH
1000:446a  8bf0                 MOV SI,AX
1000:446c  0bf0                 OR SI,AX
1000:446e  7e15                 JLE 0x1000:4485
1000:4470  2bc0                 SUB AX,AX
1000:4472  2bd2                 SUB DX,DX
1000:4474  8bce                 MOV CX,SI
1000:4476  010eae6a             ADD word ptr [0x6aae],CX
1000:447a  13d0                 ADC DX,AX
1000:447c  b93800               MOV CX,0x38
1000:447f  d3e2                 SHL DX,CL
1000:4481  0116b06a             ADD word ptr [0x6ab0],DX
1000:4485  0bf6                 OR SI,SI
1000:4487  75cb                 JNZ 0x1000:4454
1000:4489  e915fc               JMP 0x1000:40a1
1000:448c  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:448f  c41eae6a             LES BX,[0x6aae]
1000:4493  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4498  7306                 JNC 0x1000:44a0
1000:449a  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:44a0  268a07               MOV AL,byte ptr ES:[BX]
1000:44a3  2ae4                 SUB AH,AH
1000:44a5  8bf8                 MOV DI,AX
1000:44a7  83ff04               CMP DI,0x4
1000:44aa  7572                 JNZ 0x1000:451e
1000:44ac  c41eae6a             LES BX,[0x6aae]
1000:44b0  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:44b5  7306                 JNC 0x1000:44bd
1000:44b7  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:44bd  268a07               MOV AL,byte ptr ES:[BX]
1000:44c0  8846ff               MOV byte ptr [BP + -0x1],AL
1000:44c3  2402                 AND AL,0x2
1000:44c5  fec8                 DEC AL
1000:44c7  750b                 JNZ 0x1000:44d4
1000:44c9  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:44cc  26c744100100         MOV word ptr ES:[SI + 0x10],0x1
1000:44d2  eb09                 JMP 0x1000:44dd
1000:44d4  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:44d7  26c744100000         MOV word ptr ES:[SI + 0x10],0x0
1000:44dd  c41eae6a             LES BX,[0x6aae]
1000:44e1  2ae4                 SUB AH,AH
1000:44e3  268a07               MOV AL,byte ptr ES:[BX]
1000:44e6  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:44e9  2689440e             MOV word ptr ES:[SI + 0xe],AX
1000:44ed  8306ae6a02           ADD word ptr [0x6aae],0x2
1000:44f2  1bc0                 SBB AX,AX
1000:44f4  253c00               AND AX,0x3c
1000:44f7  0106b06a             ADD word ptr [0x6ab0],AX
1000:44fb  f646ff01             TEST byte ptr [BP + -0x1],0x1
1000:44ff  740f                 JZ 0x1000:4510
1000:4501  c41eae6a             LES BX,[0x6aae]
1000:4505  2ae4                 SUB AH,AH
1000:4507  268a07               MOV AL,byte ptr ES:[BX]
1000:450a  c45e0e               LES BX,[BP + 0xe]
1000:450d  268907               MOV word ptr ES:[BX],AX
1000:4510  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4515  1bc0                 SBB AX,AX
1000:4517  253c00               AND AX,0x3c
1000:451a  0106b06a             ADD word ptr [0x6ab0],AX
1000:451e  0bff                 OR DI,DI
1000:4520  7403                 JZ 0x1000:4525
1000:4522  e96aff               JMP 0x1000:448f
1000:4525  e979fb               JMP 0x1000:40a1
1000:4528  83ff2c               CMP DI,0x2c
1000:452b  7403                 JZ 0x1000:4530
1000:452d  e93a01               JMP 0x1000:466a
1000:4530  8b760a               MOV SI,word ptr [BP + 0xa]
1000:4533  c706680affff         MOV word ptr [0xa68],0xffff
1000:4539  33c0                 XOR AX,AX
1000:453b  a31800               MOV [0x18],AX
1000:453e  a31a00               MOV [0x1a],AX
1000:4541  a31c00               MOV [0x1c],AX
1000:4544  2bc9                 SUB CX,CX
1000:4546  890e1200             MOV word ptr [0x12],CX
1000:454a  890e1000             MOV word ptr [0x10],CX
1000:454e  890e1600             MOV word ptr [0x16],CX
1000:4552  890e1400             MOV word ptr [0x14],CX
1000:4556  8b0e760a             MOV CX,word ptr [0xa76]
1000:455a  49                   DEC CX
1000:455b  890e920a             MOV word ptr [0xa92],CX
1000:455f  ff76f4               PUSH word ptr [BP + -0xc]
1000:4562  ff76f2               PUSH word ptr [BP + -0xe]
1000:4565  ff760c               PUSH word ptr [BP + 0xc]
1000:4568  56                   PUSH SI
1000:4569  9a16470010           CALLF 0x1000:4716
1000:456e  83c408               ADD SP,0x8
1000:4571  0bc0                 OR AX,AX
1000:4573  7503                 JNZ 0x1000:4578
1000:4575  e929fb               JMP 0x1000:40a1
1000:4578  8e460c               MOV ES,word ptr [BP + 0xc]
1000:457b  268b841003           MOV AX,word ptr ES:[SI + 0x310]
1000:4580  c45ef2               LES BX,[BP + -0xe]
1000:4583  26894712             MOV word ptr ES:[BX + 0x12],AX
1000:4587  8e460c               MOV ES,word ptr [BP + 0xc]
1000:458a  268b841203           MOV AX,word ptr ES:[SI + 0x312]
1000:458f  c45ef2               LES BX,[BP + -0xe]
1000:4592  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:4596  c45e0e               LES BX,[BP + 0xe]
1000:4599  268b07               MOV AX,word ptr ES:[BX]
1000:459c  c45ef2               LES BX,[BP + -0xe]
1000:459f  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:45a3  8e460c               MOV ES,word ptr [BP + 0xc]
1000:45a6  26ff840e03           INC word ptr ES:[SI + 0x30e]
1000:45ab  268b840e03           MOV AX,word ptr ES:[SI + 0x30e]
1000:45b0  40                   INC AX
1000:45b1  c1e002               SHL AX,0x2
1000:45b4  50                   PUSH AX
1000:45b5  26ff7402             PUSH word ptr ES:[SI + 0x2]
1000:45b9  26ff34               PUSH word ptr ES:[SI]
1000:45bc  9afe0a0010           CALLF 0x1000:0afe
1000:45c1  83c406               ADD SP,0x6
1000:45c4  8e460c               MOV ES,word ptr [BP + 0xc]
1000:45c7  268904               MOV word ptr ES:[SI],AX
1000:45ca  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:45ce  26c43c               LES DI,ES:[SI]
1000:45d1  8cc0                 MOV AX,ES
1000:45d3  8e460c               MOV ES,word ptr [BP + 0xc]
1000:45d6  268b9c0e03           MOV BX,word ptr ES:[SI + 0x30e]
1000:45db  c1e302               SHL BX,0x2
1000:45de  8ec0                 MOV AX,ES
1000:45e0  2bc0                 SUB AX,AX
1000:45e2  26894102             MOV word ptr ES:[BX + DI + 0x2],AX
1000:45e6  268901               MOV word ptr ES:[BX + DI],AX
1000:45e9  6a02                 PUSH 0x2
1000:45eb  50                   PUSH AX
1000:45ec  6a20                 PUSH 0x20
1000:45ee  9a0c001010           CALLF 0x1010:000c
1000:45f3  50                   PUSH AX
1000:45f4  9a18001010           CALLF 0x1010:0018
1000:45f9  8ec2                 MOV DX,ES
1000:45fb  8bd8                 MOV BX,AX
1000:45fd  8c46fe               MOV word ptr [BP + -0x2],ES
1000:4600  2bc0                 SUB AX,AX
1000:4602  2689471e             MOV word ptr ES:[BX + 0x1e],AX
1000:4606  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1000:460a  8e460c               MOV ES,word ptr [BP + 0xc]
1000:460d  268b8c0e03           MOV CX,word ptr ES:[SI + 0x30e]
1000:4612  8ec2                 MOV DX,ES
1000:4614  26894f04             MOV word ptr ES:[BX + 0x4],CX
1000:4618  2bc9                 SUB CX,CX
1000:461a  26894f02             MOV word ptr ES:[BX + 0x2],CX
1000:461e  26890f               MOV word ptr ES:[BX],CX
1000:4621  26894f06             MOV word ptr ES:[BX + 0x6],CX
1000:4625  26894f08             MOV word ptr ES:[BX + 0x8],CX
1000:4629  26894f0a             MOV word ptr ES:[BX + 0xa],CX
1000:462d  26894f0c             MOV word ptr ES:[BX + 0xc],CX
1000:4631  26894f0e             MOV word ptr ES:[BX + 0xe],CX
1000:4635  26894f10             MOV word ptr ES:[BX + 0x10],CX
1000:4639  8e460c               MOV ES,word ptr [BP + 0xc]
1000:463c  268b8c1003           MOV CX,word ptr ES:[SI + 0x310]
1000:4641  8ec2                 MOV DX,ES
1000:4643  26894f12             MOV word ptr ES:[BX + 0x12],CX
1000:4647  8e460c               MOV ES,word ptr [BP + 0xc]
1000:464a  268b8c1203           MOV CX,word ptr ES:[SI + 0x312]
1000:464f  8ec2                 MOV DX,ES
1000:4651  26894f14             MOV word ptr ES:[BX + 0x14],CX
1000:4655  c47ef2               LES DI,[BP + -0xe]
1000:4658  26895d1c             MOV word ptr ES:[DI + 0x1c],BX
1000:465c  2689551e             MOV word ptr ES:[DI + 0x1e],DX
1000:4660  895ef2               MOV word ptr [BP + -0xe],BX
1000:4663  8956f4               MOV word ptr [BP + -0xc],DX
1000:4666  e938fa               JMP 0x1000:40a1
; undefined 1 bytes at 1000:4669
1000:466a  83ff3b               CMP DI,0x3b
1000:466d  7463                 JZ 0x1000:46d2
1000:466f  ff76f8               PUSH word ptr [BP + -0x8]
1000:4672  ff76f6               PUSH word ptr [BP + -0xa]
1000:4675  ff36b06a             PUSH word ptr [0x6ab0]
1000:4679  ff36ae6a             PUSH word ptr [0x6aae]
1000:467d  9a7e060010           CALLF 0x1000:067e
1000:4682  3b16ac6a             CMP DX,word ptr [0x6aac]
1000:4686  7f4a                 JG 0x1000:46d2
1000:4688  7c06                 JL 0x1000:4690
1000:468a  3b06aa6a             CMP AX,word ptr [0x6aaa]
1000:468e  7342                 JNC 0x1000:46d2
1000:4690  c45e0a               LES BX,[BP + 0xa]
1000:4693  2683bf0e0300         CMP word ptr ES:[BX + 0x30e],0x0
1000:4699  7f37                 JG 0x1000:46d2
1000:469b  bb0852               MOV BX,0x5208
1000:469e  b80010               MOV AX,0x1000
1000:46a1  1e                   PUSH DS
1000:46a2  8bfb                 MOV DI,BX
1000:46a4  8db676ff             LEA SI,[BP + 0xff76]
1000:46a8  8ec0                 MOV AX,ES
1000:46aa  8cd1                 MOV CX,SS
1000:46ac  8ed9                 MOV CX,DS
1000:46ae  b9ffff               MOV CX,0xffff
1000:46b1  33c0                 XOR AX,AX
1000:46b3  f2ae                 SCASB.REPNE ES:DI
1000:46b5  f7d1                 NOT CX
1000:46b7  2bf9                 SUB DI,CX
1000:46b9  87fe                 XCHG SI,DI
1000:46bb  1e                   PUSH DS
1000:46bc  06                   PUSH ES
1000:46bd  1f                   POP DS
1000:46be  07                   POP ES
1000:46bf  d1e9                 SHR CX,0x1
1000:46c1  f3a5                 MOVSW.REP ES:DI,SI
1000:46c3  13c9                 ADC CX,CX
1000:46c5  f3a4                 MOVSB.REP ES:DI,SI
1000:46c7  1f                   POP DS
1000:46c8  c45e0a               LES BX,[BP + 0xa]
1000:46cb  2639870e03           CMP word ptr ES:[BX + 0x30e],AX
1000:46d0  7530                 JNZ 0x1000:4702
1000:46d2  ff36660a             PUSH word ptr [0xa66]
1000:46d6  9a22030010           CALLF 0x1000:0322
1000:46db  83c402               ADD SP,0x2
1000:46de  c45e0a               LES BX,[BP + 0xa]
1000:46e1  2683bf0e0300         CMP word ptr ES:[BX + 0x30e],0x0
1000:46e7  7419                 JZ 0x1000:4702
1000:46e9  b80100               MOV AX,0x1
1000:46ec  5e                   POP SI
1000:46ed  5f                   POP DI
1000:46ee  c9                   LEAVE
1000:46ef  cb                   RETF
1000:46f0  ff36660a             PUSH word ptr [0xa66]
1000:46f4  9a22030010           CALLF 0x1000:0322
1000:46f9  83c402               ADD SP,0x2
1000:46fc  ff760c               PUSH word ptr [BP + 0xc]
1000:46ff  56                   PUSH SI
1000:4700  eb06                 JMP 0x1000:4708
1000:4702  ff760c               PUSH word ptr [BP + 0xc]
1000:4705  ff760a               PUSH word ptr [BP + 0xa]
1000:4708  9afc500010           CALLF 0x1000:50fc
1000:470d  83c404               ADD SP,0x4
1000:4710  33c0                 XOR AX,AX
1000:4712  5e                   POP SI
1000:4713  5f                   POP DI
1000:4714  c9                   LEAVE
1000:4715  cb                   RETF

; ==== FUNCTION FUN_1000_4716 entry=1000:4716 sig=undefined2 __cdecl16far FUN_1000_4716(int * param_1, undefined2 param_2, int param_3, undefined2 param_4)
1000:4716  c8180000             ENTER 0x18,0x0
1000:471a  57                   PUSH DI
1000:471b  56                   PUSH SI
1000:471c  8b760a               MOV SI,word ptr [BP + 0xa]
1000:471f  2bc0                 SUB AX,AX
1000:4721  a31200               MOV [0x12],AX
1000:4724  a31000               MOV [0x10],AX
1000:4727  8946f2               MOV word ptr [BP + -0xe],AX
1000:472a  8946f0               MOV word ptr [BP + -0x10],AX
1000:472d  c41eae6a             LES BX,[0x6aae]
1000:4731  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4736  7306                 JNC 0x1000:473e
1000:4738  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:473e  268a07               MOV AL,byte ptr ES:[BX]
1000:4741  8846ff               MOV byte ptr [BP + -0x1],AL
1000:4744  c41eae6a             LES BX,[0x6aae]
1000:4748  268a27               MOV AH,byte ptr ES:[BX]
1000:474b  8e460c               MOV ES,word ptr [BP + 0xc]
1000:474e  2689440a             MOV word ptr ES:[SI + 0xa],AX
1000:4752  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4757  1bc0                 SBB AX,AX
1000:4759  253c00               AND AX,0x3c
1000:475c  0106b06a             ADD word ptr [0x6ab0],AX
1000:4760  8cc0                 MOV AX,ES
1000:4762  c41eae6a             LES BX,[0x6aae]
1000:4766  268a0f               MOV CL,byte ptr ES:[BX]
1000:4769  884eff               MOV byte ptr [BP + -0x1],CL
1000:476c  8bce                 MOV CX,SI
1000:476e  8bf8                 MOV DI,AX
1000:4770  8bc3                 MOV AX,BX
1000:4772  8cc2                 MOV DX,ES
1000:4774  050100               ADD AX,0x1
1000:4777  1bdb                 SBB BX,BX
1000:4779  81e33c00             AND BX,0x3c
1000:477d  03d3                 ADD DX,BX
1000:477f  a3ae6a               MOV [0x6aae],AX
1000:4782  8916b06a             MOV word ptr [0x6ab0],DX
1000:4786  8ec2                 MOV DX,ES
1000:4788  8bd8                 MOV BX,AX
1000:478a  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:478d  268a27               MOV AH,byte ptr ES:[BX]
1000:4790  8bde                 MOV BX,SI
1000:4792  8ec7                 MOV DI,ES
1000:4794  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:4798  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:479d  1bc0                 SBB AX,AX
1000:479f  253c00               AND AX,0x3c
1000:47a2  0106b06a             ADD word ptr [0x6ab0],AX
1000:47a6  c41eae6a             LES BX,[0x6aae]
1000:47aa  268a07               MOV AL,byte ptr ES:[BX]
1000:47ad  8846ff               MOV byte ptr [BP + -0x1],AL
1000:47b0  8bc3                 MOV AX,BX
1000:47b2  8cc2                 MOV DX,ES
1000:47b4  050100               ADD AX,0x1
1000:47b7  1bdb                 SBB BX,BX
1000:47b9  81e33c00             AND BX,0x3c
1000:47bd  03d3                 ADD DX,BX
1000:47bf  a3ae6a               MOV [0x6aae],AX
1000:47c2  8916b06a             MOV word ptr [0x6ab0],DX
1000:47c6  8ec2                 MOV DX,ES
1000:47c8  8bd8                 MOV BX,AX
1000:47ca  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:47cd  268a27               MOV AH,byte ptr ES:[BX]
1000:47d0  a36e0a               MOV [0xa6e],AX
1000:47d3  8bc3                 MOV AX,BX
1000:47d5  050100               ADD AX,0x1
1000:47d8  1bdb                 SBB BX,BX
1000:47da  81e33c00             AND BX,0x3c
1000:47de  03d3                 ADD DX,BX
1000:47e0  a3ae6a               MOV [0x6aae],AX
1000:47e3  8916b06a             MOV word ptr [0x6ab0],DX
1000:47e7  8ec7                 MOV DI,ES
1000:47e9  8bde                 MOV BX,SI
1000:47eb  a16e0a               MOV AX,[0xa6e]
1000:47ee  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:47f2  c436ae6a             LES SI,[0x6aae]
1000:47f6  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:47fb  7306                 JNC 0x1000:4803
1000:47fd  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4803  268a04               MOV AL,byte ptr ES:[SI]
1000:4806  8846ff               MOV byte ptr [BP + -0x1],AL
1000:4809  c41eae6a             LES BX,[0x6aae]
1000:480d  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4812  7306                 JNC 0x1000:481a
1000:4814  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:481a  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:481d  268a27               MOV AH,byte ptr ES:[BX]
1000:4820  a3700a               MOV [0xa70],AX
1000:4823  8bd9                 MOV BX,CX
1000:4825  8ec7                 MOV DI,ES
1000:4827  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:482b  c41eae6a             LES BX,[0x6aae]
1000:482f  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4834  7306                 JNC 0x1000:483c
1000:4836  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:483c  268a07               MOV AL,byte ptr ES:[BX]
1000:483f  2ae4                 SUB AH,AH
1000:4841  a3960a               MOV [0xa96],AX
1000:4844  254000               AND AX,0x40
1000:4847  3d0100               CMP AX,0x1
1000:484a  1bc0                 SBB AX,AX
1000:484c  40                   INC AX
1000:484d  a3980a               MOV [0xa98],AX
1000:4850  f606960a80           TEST byte ptr [0xa96],0x80
1000:4855  7503                 JNZ 0x1000:485a
1000:4857  e9a000               JMP 0x1000:48fa
1000:485a  33f6                 XOR SI,SI
1000:485c  8a0e960a             MOV CL,byte ptr [0xa96]
1000:4860  80e107               AND CL,0x7
1000:4863  fec1                 INC CL
1000:4865  b80100               MOV AX,0x1
1000:4868  d3e0                 SHL AX,CL
1000:486a  0bc0                 OR AX,AX
1000:486c  7e7a                 JLE 0x1000:48e8
1000:486e  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:4871  8b4608               MOV AX,word ptr [BP + 0x8]
1000:4874  c41eae6a             LES BX,[0x6aae]
1000:4878  268a07               MOV AL,byte ptr ES:[BX]
1000:487b  8bdf                 MOV BX,DI
1000:487d  03de                 ADD BX,SI
1000:487f  8e4608               MOV ES,word ptr [BP + 0x8]
1000:4882  2688470a             MOV byte ptr ES:[BX + 0xa],AL
1000:4886  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:488b  1bc0                 SBB AX,AX
1000:488d  253c00               AND AX,0x3c
1000:4890  0106b06a             ADD word ptr [0x6ab0],AX
1000:4894  8cc0                 MOV AX,ES
1000:4896  8bcb                 MOV CX,BX
1000:4898  c41eae6a             LES BX,[0x6aae]
1000:489c  268a17               MOV DL,byte ptr ES:[BX]
1000:489f  8bd9                 MOV BX,CX
1000:48a1  8ec0                 MOV AX,ES
1000:48a3  2688970a01           MOV byte ptr ES:[BX + 0x10a],DL
1000:48a8  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:48ad  1bd2                 SBB DX,DX
1000:48af  81e23c00             AND DX,0x3c
1000:48b3  0116b06a             ADD word ptr [0x6ab0],DX
1000:48b7  c41eae6a             LES BX,[0x6aae]
1000:48bb  268a17               MOV DL,byte ptr ES:[BX]
1000:48be  8bd9                 MOV BX,CX
1000:48c0  8ec0                 MOV AX,ES
1000:48c2  2688970a02           MOV byte ptr ES:[BX + 0x20a],DL
1000:48c7  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:48cc  1bc0                 SBB AX,AX
1000:48ce  253c00               AND AX,0x3c
1000:48d1  0106b06a             ADD word ptr [0x6ab0],AX
1000:48d5  8a0e960a             MOV CL,byte ptr [0xa96]
1000:48d9  80e107               AND CL,0x7
1000:48dc  fec1                 INC CL
1000:48de  b80100               MOV AX,0x1
1000:48e1  d3e0                 SHL AX,CL
1000:48e3  46                   INC SI
1000:48e4  3bc6                 CMP AX,SI
1000:48e6  7f8c                 JG 0x1000:4874
1000:48e8  8a0e960a             MOV CL,byte ptr [0xa96]
1000:48ec  80e107               AND CL,0x7
1000:48ef  fec1                 INC CL
1000:48f1  b80100               MOV AX,0x1
1000:48f4  d3e0                 SHL AX,CL
1000:48f6  48                   DEC AX
1000:48f7  a3920a               MOV [0xa92],AX
1000:48fa  c41eae6a             LES BX,[0x6aae]
1000:48fe  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4903  7306                 JNC 0x1000:490b
1000:4905  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:490b  268a0f               MOV CL,byte ptr ES:[BX]
1000:490e  2aed                 SUB CH,CH
1000:4910  890e7a0a             MOV word ptr [0xa7a],CX
1000:4914  b80100               MOV AX,0x1
1000:4917  d3e0                 SHL AX,CL
1000:4919  a3820a               MOV [0xa82],AX
1000:491c  8bc8                 MOV CX,AX
1000:491e  40                   INC AX
1000:491f  a3840a               MOV [0xa84],AX
1000:4922  83c102               ADD CX,0x2
1000:4925  890e8c0a             MOV word ptr [0xa8c],CX
1000:4929  890e8e0a             MOV word ptr [0xa8e],CX
1000:492d  a17a0a               MOV AX,[0xa7a]
1000:4930  40                   INC AX
1000:4931  a37a0a               MOV [0xa7a],AX
1000:4934  a37c0a               MOV [0xa7c],AX
1000:4937  8bc8                 MOV CX,AX
1000:4939  b80100               MOV AX,0x1
1000:493c  d3e0                 SHL AX,CL
1000:493e  a3800a               MOV [0xa80],AX
1000:4941  48                   DEC AX
1000:4942  a3940a               MOV [0xa94],AX
1000:4945  a1a00a               MOV AX,[0xaa0]
1000:4948  8b16a20a             MOV DX,word ptr [0xaa2]
1000:494c  8946fa               MOV word ptr [BP + -0x6],AX
1000:494f  8956fc               MOV word ptr [BP + -0x4],DX
1000:4952  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:4955  c41eae6a             LES BX,[0x6aae]
1000:4959  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:495e  7306                 JNC 0x1000:4966
1000:4960  8106b06a3c00         ADD word ptr [0x6ab0],0x3c
1000:4966  268a07               MOV AL,byte ptr ES:[BX]
1000:4969  8846fe               MOV byte ptr [BP + -0x2],AL
1000:496c  8846ff               MOV byte ptr [BP + -0x1],AL
1000:496f  eb28                 JMP 0x1000:4999
; undefined 1 bytes at 1000:4971
1000:4972  c41eae6a             LES BX,[0x6aae]
1000:4976  268a07               MOV AL,byte ptr ES:[BX]
1000:4979  c45efa               LES BX,[BP + -0x6]
1000:497c  268807               MOV byte ptr ES:[BX],AL
1000:497f  8306ae6a01           ADD word ptr [0x6aae],0x1
1000:4984  1bc0                 SBB AX,AX
1000:4986  253c00               AND AX,0x3c
1000:4989  0106b06a             ADD word ptr [0x6ab0],AX
1000:498d  8346fa01             ADD word ptr [BP + -0x6],0x1
1000:4991  1bc0                 SBB AX,AX
1000:4993  253c00               AND AX,0x3c
1000:4996  0146fc               ADD word ptr [BP + -0x4],AX
1000:4999  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:499c  fe4eff               DEC byte ptr [BP + -0x1]
1000:499f  0ac0                 OR AL,AL
1000:49a1  75cf                 JNZ 0x1000:4972
1000:49a3  ff369e0a             PUSH word ptr [0xa9e]
1000:49a7  ff369c0a             PUSH word ptr [0xa9c]
1000:49ab  ff36b06a             PUSH word ptr [0x6ab0]
1000:49af  ff36ae6a             PUSH word ptr [0x6aae]
1000:49b3  9a7e060010           CALLF 0x1000:067e
1000:49b8  3b16ac6a             CMP DX,word ptr [0x6aac]
1000:49bc  7f0e                 JG 0x1000:49cc
1000:49be  7c06                 JL 0x1000:49c6
1000:49c0  3b06aa6a             CMP AX,word ptr [0x6aaa]
1000:49c4  7706                 JA 0x1000:49cc
1000:49c6  807efe00             CMP byte ptr [BP + -0x2],0x0
1000:49ca  7589                 JNZ 0x1000:4955
1000:49cc  6a02                 PUSH 0x2
1000:49ce  a1700a               MOV AX,[0xa70]
1000:49d1  f72e6e0a             IMUL word ptr [0xa6e]
1000:49d5  8946ec               MOV word ptr [BP + -0x14],AX
1000:49d8  8956ee               MOV word ptr [BP + -0x12],DX
1000:49db  52                   PUSH DX
1000:49dc  50                   PUSH AX
1000:49dd  9a0c001010           CALLF 0x1010:000c
1000:49e2  50                   PUSH AX
1000:49e3  9a18001010           CALLF 0x1010:0018
1000:49e8  a3a40a               MOV [0xaa4],AX
1000:49eb  8916a60a             MOV word ptr [0xaa6],DX
1000:49ef  8946f4               MOV word ptr [BP + -0xc],AX
1000:49f2  8956f6               MOV word ptr [BP + -0xa],DX
1000:49f5  0bd0                 OR DX,AX
1000:49f7  751f                 JNZ 0x1000:4a18
1000:49f9  ff36660a             PUSH word ptr [0xa66]
1000:49fd  9a22030010           CALLF 0x1000:0322
1000:4a02  83c402               ADD SP,0x2
1000:4a05  ff7608               PUSH word ptr [BP + 0x8]
1000:4a08  57                   PUSH DI
1000:4a09  9afc500010           CALLF 0x1000:50fc
1000:4a0e  83c404               ADD SP,0x4
1000:4a11  33c0                 XOR AX,AX
1000:4a13  5e                   POP SI
1000:4a14  5f                   POP DI
1000:4a15  c9                   LEAVE
1000:4a16  cb                   RETF
; undefined 1 bytes at 1000:4a17
1000:4a18  6a00                 PUSH 0x0
1000:4a1a  6a08                 PUSH 0x8
1000:4a1c  ff361200             PUSH word ptr [0x12]
1000:4a20  ff361000             PUSH word ptr [0x10]
1000:4a24  9abe060010           CALLF 0x1000:06be
1000:4a29  8946f8               MOV word ptr [BP + -0x8],AX
1000:4a2c  8956fa               MOV word ptr [BP + -0x6],DX
1000:4a2f  8bd8                 MOV BX,AX
1000:4a31  8bf2                 MOV SI,DX
1000:4a33  0306a00a             ADD AX,word ptr [0xaa0]
1000:4a37  83d200               ADC DX,0x0
1000:4a3a  b93800               MOV CX,0x38
1000:4a3d  d3e2                 SHL DX,CL
1000:4a3f  0316a20a             ADD DX,word ptr [0xaa2]
1000:4a43  8ec2                 MOV DX,ES
1000:4a45  8bcb                 MOV CX,BX
1000:4a47  8bd8                 MOV BX,AX
1000:4a49  2ae4                 SUB AH,AH
1000:4a4b  268a07               MOV AL,byte ptr ES:[BX]
1000:4a4e  8bd8                 MOV BX,AX
1000:4a50  8bc1                 MOV AX,CX
1000:4a52  8bd6                 MOV DX,SI
1000:4a54  050100               ADD AX,0x1
1000:4a57  83d200               ADC DX,0x0
1000:4a5a  0306a00a             ADD AX,word ptr [0xaa0]
1000:4a5e  83d200               ADC DX,0x0
1000:4a61  b93800               MOV CX,0x38
1000:4a64  d3e2                 SHL DX,CL
1000:4a66  0316a20a             ADD DX,word ptr [0xaa2]
1000:4a6a  8bf0                 MOV SI,AX
1000:4a6c  8ec2                 MOV DX,ES
1000:4a6e  268a04               MOV AL,byte ptr ES:[SI]
1000:4a71  2bd2                 SUB DX,DX
1000:4a73  8ae0                 MOV AH,AL
1000:4a75  2ac0                 SUB AL,AL
1000:4a77  03c3                 ADD AX,BX
1000:4a79  13d2                 ADC DX,DX
1000:4a7b  8946fc               MOV word ptr [BP + -0x4],AX
1000:4a7e  8956fe               MOV word ptr [BP + -0x2],DX
1000:4a81  833e7a0a08           CMP word ptr [0xa7a],0x8
1000:4a86  7c2c                 JL 0x1000:4ab4
1000:4a88  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4a8b  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4a8e  050200               ADD AX,0x2
1000:4a91  83d200               ADC DX,0x0
1000:4a94  0306a00a             ADD AX,word ptr [0xaa0]
1000:4a98  83d200               ADC DX,0x0
1000:4a9b  d3e2                 SHL DX,CL
1000:4a9d  0316a20a             ADD DX,word ptr [0xaa2]
1000:4aa1  8bd8                 MOV BX,AX
1000:4aa3  8ec2                 MOV DX,ES
1000:4aa5  268a07               MOV AL,byte ptr ES:[BX]
1000:4aa8  2ae4                 SUB AH,AH
1000:4aaa  8bd0                 MOV DX,AX
1000:4aac  2bc9                 SUB CX,CX
1000:4aae  014efc               ADD word ptr [BP + -0x4],CX
1000:4ab1  1156fe               ADC word ptr [BP + -0x2],DX
1000:4ab4  6a00                 PUSH 0x0
1000:4ab6  6a08                 PUSH 0x8
1000:4ab8  ff361200             PUSH word ptr [0x12]
1000:4abc  ff361000             PUSH word ptr [0x10]
1000:4ac0  9a58070010           CALLF 0x1000:0758
1000:4ac5  50                   PUSH AX
1000:4ac6  8d46fc               LEA AX,[BP + -0x4]
1000:4ac9  16                   PUSH SS
1000:4aca  50                   PUSH AX
1000:4acb  9a9e060010           CALLF 0x1000:069e
1000:4ad0  a17a0a               MOV AX,[0xa7a]
1000:4ad3  99                   CWD
1000:4ad4  01061000             ADD word ptr [0x10],AX
1000:4ad8  11161200             ADC word ptr [0x12],DX
1000:4adc  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4adf  2306940a             AND AX,word ptr [0xa94]
1000:4ae3  a37e0a               MOV [0xa7e],AX
1000:4ae6  a17e0a               MOV AX,[0xa7e]
1000:4ae9  3906840a             CMP word ptr [0xa84],AX
1000:4aed  7503                 JNZ 0x1000:4af2
1000:4aef  e96605               JMP 0x1000:5058
1000:4af2  3906820a             CMP word ptr [0xa82],AX
1000:4af6  7403                 JZ 0x1000:4afb
1000:4af8  e9ef01               JMP 0x1000:4cea
1000:4afb  a17c0a               MOV AX,[0xa7c]
1000:4afe  a37a0a               MOV [0xa7a],AX
1000:4b01  8bc8                 MOV CX,AX
1000:4b03  ba0100               MOV DX,0x1
1000:4b06  d3e2                 SHL DX,CL
1000:4b08  8916800a             MOV word ptr [0xa80],DX
1000:4b0c  4a                   DEC DX
1000:4b0d  8916940a             MOV word ptr [0xa94],DX
1000:4b11  8b0e8c0a             MOV CX,word ptr [0xa8c]
1000:4b15  890e8e0a             MOV word ptr [0xa8e],CX
1000:4b19  6a00                 PUSH 0x0
1000:4b1b  6a08                 PUSH 0x8
1000:4b1d  ff361200             PUSH word ptr [0x12]
1000:4b21  ff361000             PUSH word ptr [0x10]
1000:4b25  9abe060010           CALLF 0x1000:06be
1000:4b2a  8946f8               MOV word ptr [BP + -0x8],AX
1000:4b2d  8956fa               MOV word ptr [BP + -0x6],DX
1000:4b30  8bd8                 MOV BX,AX
1000:4b32  8bf2                 MOV SI,DX
1000:4b34  0306a00a             ADD AX,word ptr [0xaa0]
1000:4b38  83d200               ADC DX,0x0
1000:4b3b  b93800               MOV CX,0x38
1000:4b3e  d3e2                 SHL DX,CL
1000:4b40  0316a20a             ADD DX,word ptr [0xaa2]
1000:4b44  8ec2                 MOV DX,ES
1000:4b46  8bcb                 MOV CX,BX
1000:4b48  8bd8                 MOV BX,AX
1000:4b4a  2ae4                 SUB AH,AH
1000:4b4c  268a07               MOV AL,byte ptr ES:[BX]
1000:4b4f  8bd8                 MOV BX,AX
1000:4b51  8bc1                 MOV AX,CX
1000:4b53  8bd6                 MOV DX,SI
1000:4b55  050100               ADD AX,0x1
1000:4b58  83d200               ADC DX,0x0
1000:4b5b  0306a00a             ADD AX,word ptr [0xaa0]
1000:4b5f  83d200               ADC DX,0x0
1000:4b62  b93800               MOV CX,0x38
1000:4b65  d3e2                 SHL DX,CL
1000:4b67  0316a20a             ADD DX,word ptr [0xaa2]
1000:4b6b  8bf0                 MOV SI,AX
1000:4b6d  8ec2                 MOV DX,ES
1000:4b6f  268a04               MOV AL,byte ptr ES:[SI]
1000:4b72  2bd2                 SUB DX,DX
1000:4b74  8ae0                 MOV AH,AL
1000:4b76  2ac0                 SUB AL,AL
1000:4b78  03c3                 ADD AX,BX
1000:4b7a  13d2                 ADC DX,DX
1000:4b7c  8946fc               MOV word ptr [BP + -0x4],AX
1000:4b7f  8956fe               MOV word ptr [BP + -0x2],DX
1000:4b82  833e7c0a08           CMP word ptr [0xa7c],0x8
1000:4b87  7c2c                 JL 0x1000:4bb5
1000:4b89  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4b8c  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4b8f  050200               ADD AX,0x2
1000:4b92  83d200               ADC DX,0x0
1000:4b95  0306a00a             ADD AX,word ptr [0xaa0]
1000:4b99  83d200               ADC DX,0x0
1000:4b9c  d3e2                 SHL DX,CL
1000:4b9e  0316a20a             ADD DX,word ptr [0xaa2]
1000:4ba2  8bd8                 MOV BX,AX
1000:4ba4  8ec2                 MOV DX,ES
1000:4ba6  268a07               MOV AL,byte ptr ES:[BX]
1000:4ba9  2ae4                 SUB AH,AH
1000:4bab  8bd0                 MOV DX,AX
1000:4bad  2bc9                 SUB CX,CX
1000:4baf  014efc               ADD word ptr [BP + -0x4],CX
1000:4bb2  1156fe               ADC word ptr [BP + -0x2],DX
1000:4bb5  6a00                 PUSH 0x0
1000:4bb7  6a08                 PUSH 0x8
1000:4bb9  ff361200             PUSH word ptr [0x12]
1000:4bbd  ff361000             PUSH word ptr [0x10]
1000:4bc1  9a58070010           CALLF 0x1000:0758
1000:4bc6  50                   PUSH AX
1000:4bc7  8d46fc               LEA AX,[BP + -0x4]
1000:4bca  16                   PUSH SS
1000:4bcb  50                   PUSH AX
1000:4bcc  9a9e060010           CALLF 0x1000:069e
1000:4bd1  a17a0a               MOV AX,[0xa7a]
1000:4bd4  99                   CWD
1000:4bd5  01061000             ADD word ptr [0x10],AX
1000:4bd9  11161200             ADC word ptr [0x12],DX
1000:4bdd  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4be0  2306940a             AND AX,word ptr [0xa94]
1000:4be4  a37e0a               MOV [0xa7e],AX
1000:4be7  a3880a               MOV [0xa88],AX
1000:4bea  a3860a               MOV [0xa86],AX
1000:4bed  2306920a             AND AX,word ptr [0xa92]
1000:4bf1  a3900a               MOV [0xa90],AX
1000:4bf4  833e980a00           CMP word ptr [0xa98],0x0
1000:4bf9  7517                 JNZ 0x1000:4c12
1000:4bfb  a0900a               MOV AL,[0xa90]
1000:4bfe  c45ef4               LES BX,[BP + -0xc]
1000:4c01  8346f401             ADD word ptr [BP + -0xc],0x1
1000:4c05  7305                 JNC 0x1000:4c0c
1000:4c07  8146f63c00           ADD word ptr [BP + -0xa],0x3c
1000:4c0c  268807               MOV byte ptr ES:[BX],AL
1000:4c0f  e9cd00               JMP 0x1000:4cdf
1000:4c12  a0900a               MOV AL,[0xa90]
1000:4c15  8846ff               MOV byte ptr [BP + -0x1],AL
1000:4c18  a1680a               MOV AX,[0xa68]
1000:4c1b  39061a00             CMP word ptr [0x1a],AX
1000:4c1f  7424                 JZ 0x1000:4c45
1000:4c21  a16e0a               MOV AX,[0xa6e]
1000:4c24  f72e1a00             IMUL word ptr [0x1a]
1000:4c28  0306a40a             ADD AX,word ptr [0xaa4]
1000:4c2c  83d200               ADC DX,0x0
1000:4c2f  b93800               MOV CX,0x38
1000:4c32  d3e2                 SHL DX,CL
1000:4c34  0316a60a             ADD DX,word ptr [0xaa6]
1000:4c38  a38800               MOV [0x88],AX
1000:4c3b  89168a00             MOV word ptr [0x8a],DX
1000:4c3f  a11a00               MOV AX,[0x1a]
1000:4c42  a3680a               MOV [0xa68],AX
1000:4c45  a11a00               MOV AX,[0x1a]
1000:4c48  3906700a             CMP word ptr [0xa70],AX
1000:4c4c  7e18                 JLE 0x1000:4c66
1000:4c4e  8a46ff               MOV AL,byte ptr [BP + -0x1]
1000:4c51  c41e8800             LES BX,[0x88]
1000:4c55  268807               MOV byte ptr ES:[BX],AL
1000:4c58  8306880001           ADD word ptr [0x88],0x1
1000:4c5d  1bc0                 SBB AX,AX
1000:4c5f  253c00               AND AX,0x3c
1000:4c62  01068a00             ADD word ptr [0x8a],AX
1000:4c66  a16e0a               MOV AX,[0xa6e]
1000:4c69  ff061800             INC word ptr [0x18]
1000:4c6d  39061800             CMP word ptr [0x18],AX
1000:4c71  756c                 JNZ 0x1000:4cdf
1000:4c73  c70618000000         MOV word ptr [0x18],0x0
1000:4c79  a11c00               MOV AX,[0x1c]
1000:4c7c  0bc0                 OR AX,AX
1000:4c7e  740c                 JZ 0x1000:4c8c
1000:4c80  48                   DEC AX
1000:4c81  7423                 JZ 0x1000:4ca6
1000:4c83  48                   DEC AX
1000:4c84  743a                 JZ 0x1000:4cc0
1000:4c86  48                   DEC AX
1000:4c87  7451                 JZ 0x1000:4cda
1000:4c89  eb54                 JMP 0x1000:4cdf
; undefined 1 bytes at 1000:4c8b
1000:4c8c  a1700a               MOV AX,[0xa70]
1000:4c8f  83061a0008           ADD word ptr [0x1a],0x8
1000:4c94  39061a00             CMP word ptr [0x1a],AX
1000:4c98  7c45                 JL 0x1000:4cdf
1000:4c9a  ff061c00             INC word ptr [0x1c]
1000:4c9e  c7061a000400         MOV word ptr [0x1a],0x4
1000:4ca4  eb39                 JMP 0x1000:4cdf
1000:4ca6  a1700a               MOV AX,[0xa70]
1000:4ca9  83061a0008           ADD word ptr [0x1a],0x8
1000:4cae  39061a00             CMP word ptr [0x1a],AX
1000:4cb2  7c2b                 JL 0x1000:4cdf
1000:4cb4  ff061c00             INC word ptr [0x1c]
1000:4cb8  c7061a000200         MOV word ptr [0x1a],0x2
1000:4cbe  eb1f                 JMP 0x1000:4cdf
1000:4cc0  a1700a               MOV AX,[0xa70]
1000:4cc3  83061a0004           ADD word ptr [0x1a],0x4
1000:4cc8  39061a00             CMP word ptr [0x1a],AX
1000:4ccc  7c11                 JL 0x1000:4cdf
1000:4cce  ff061c00             INC word ptr [0x1c]
1000:4cd2  c7061a000100         MOV word ptr [0x1a],0x1
1000:4cd8  eb05                 JMP 0x1000:4cdf
1000:4cda  83061a0002           ADD word ptr [0x1a],0x2
1000:4cdf  8346f001             ADD word ptr [BP + -0x10],0x1
1000:4ce3  8356f200             ADC word ptr [BP + -0xe],0x0
1000:4ce7  e98802               JMP 0x1000:4f72
1000:4cea  813e8e0a0010         CMP word ptr [0xa8e],0x1000
1000:4cf0  7c03                 JL 0x1000:4cf5
1000:4cf2  e96303               JMP 0x1000:5058
1000:4cf5  a38a0a               MOV [0xa8a],AX
1000:4cf8  a3860a               MOV [0xa86],AX
1000:4cfb  39068e0a             CMP word ptr [0xa8e],AX
1000:4cff  7f34                 JG 0x1000:4d35
1000:4d01  a1880a               MOV AX,[0xa88]
1000:4d04  a3860a               MOV [0xa86],AX
1000:4d07  833e160000           CMP word ptr [0x16],0x0
1000:4d0c  7e03                 JLE 0x1000:4d11
1000:4d0e  e94703               JMP 0x1000:5058
1000:4d11  7c0b                 JL 0x1000:4d1e
1000:4d13  813e14000010         CMP word ptr [0x14],0x1000
1000:4d19  7603                 JBE 0x1000:4d1e
1000:4d1b  e93a03               JMP 0x1000:5058
1000:4d1e  a1900a               MOV AX,[0xa90]
1000:4d21  8b1e1400             MOV BX,word ptr [0x14]
1000:4d25  03db                 ADD BX,BX
1000:4d27  8987a84a             MOV word ptr [BX + 0x4aa8],AX
1000:4d2b  8306140001           ADD word ptr [0x14],0x1
1000:4d30  8316160000           ADC word ptr [0x16],0x0
1000:4d35  a1860a               MOV AX,[0xa86]
1000:4d38  3906920a             CMP word ptr [0xa92],AX
1000:4d3c  7d34                 JGE 0x1000:4d72
1000:4d3e  8b1e1400             MOV BX,word ptr [0x14]
1000:4d42  03db                 ADD BX,BX
1000:4d44  81c3a84a             ADD BX,0x4aa8
1000:4d48  81fba86a             CMP BX,0x6aa8
1000:4d4c  7724                 JA 0x1000:4d72
1000:4d4e  8bf0                 MOV SI,AX
1000:4d50  03f0                 ADD SI,AX
1000:4d52  8b84a82a             MOV AX,word ptr [SI + 0x2aa8]
1000:4d56  8907                 MOV word ptr [BX],AX
1000:4d58  83c302               ADD BX,0x2
1000:4d5b  8306140001           ADD word ptr [0x14],0x1
1000:4d60  8316160000           ADC word ptr [0x16],0x0
1000:4d65  8b84a80a             MOV AX,word ptr [SI + 0xaa8]
1000:4d69  a3860a               MOV [0xa86],AX
1000:4d6c  3b06920a             CMP AX,word ptr [0xa92]
1000:4d70  7fd6                 JG 0x1000:4d48
1000:4d72  833e160000           CMP word ptr [0x16],0x0
1000:4d77  7e03                 JLE 0x1000:4d7c
1000:4d79  e9dc02               JMP 0x1000:5058
1000:4d7c  7c0b                 JL 0x1000:4d89
1000:4d7e  813e14000010         CMP word ptr [0x14],0x1000
1000:4d84  7603                 JBE 0x1000:4d89
1000:4d86  e9cf02               JMP 0x1000:5058
1000:4d89  a1920a               MOV AX,[0xa92]
1000:4d8c  2306860a             AND AX,word ptr [0xa86]
1000:4d90  a3900a               MOV [0xa90],AX
1000:4d93  8b1e1400             MOV BX,word ptr [0x14]
1000:4d97  03db                 ADD BX,BX
1000:4d99  8987a84a             MOV word ptr [BX + 0x4aa8],AX
1000:4d9d  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:4da0  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:4da3  8306140001           ADD word ptr [0x14],0x1
1000:4da8  8316160000           ADC word ptr [0x16],0x0
1000:4dad  03061400             ADD AX,word ptr [0x14]
1000:4db1  13161600             ADC DX,word ptr [0x16]
1000:4db5  3b56ee               CMP DX,word ptr [BP + -0x12]
1000:4db8  7c1a                 JL 0x1000:4dd4
1000:4dba  7f05                 JG 0x1000:4dc1
1000:4dbc  3b46ec               CMP AX,word ptr [BP + -0x14]
1000:4dbf  7613                 JBE 0x1000:4dd4
1000:4dc1  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:4dc4  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:4dc7  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:4dca  1b56f2               SBB DX,word ptr [BP + -0xe]
1000:4dcd  a31400               MOV [0x14],AX
1000:4dd0  89161600             MOV word ptr [0x16],DX
1000:4dd4  a11400               MOV AX,[0x14]
1000:4dd7  8b161600             MOV DX,word ptr [0x16]
1000:4ddb  0146f0               ADD word ptr [BP + -0x10],AX
1000:4dde  1156f2               ADC word ptr [BP + -0xe],DX
1000:4de1  833e980a00           CMP word ptr [0xa98],0x0
1000:4de6  7544                 JNZ 0x1000:4e2c
1000:4de8  2d0100               SUB AX,0x1
1000:4deb  83da00               SBB DX,0x0
1000:4dee  8946fc               MOV word ptr [BP + -0x4],AX
1000:4df1  8956fe               MOV word ptr [BP + -0x2],DX
1000:4df4  0bd2                 OR DX,DX
1000:4df6  7d03                 JGE 0x1000:4dfb
1000:4df8  e92c01               JMP 0x1000:4f27
1000:4dfb  8bf0                 MOV SI,AX
1000:4dfd  03f0                 ADD SI,AX
1000:4dff  81c6a84a             ADD SI,0x4aa8
1000:4e03  83ee02               SUB SI,0x2
1000:4e06  8a4402               MOV AL,byte ptr [SI + 0x2]
1000:4e09  c45ef4               LES BX,[BP + -0xc]
1000:4e0c  8346f401             ADD word ptr [BP + -0xc],0x1
1000:4e10  7305                 JNC 0x1000:4e17
1000:4e12  8146f63c00           ADD word ptr [BP + -0xa],0x3c
1000:4e17  268807               MOV byte ptr ES:[BX],AL
1000:4e1a  836efc01             SUB word ptr [BP + -0x4],0x1
1000:4e1e  835efe00             SBB word ptr [BP + -0x2],0x0
1000:4e22  837efe00             CMP word ptr [BP + -0x2],0x0
1000:4e26  7ddb                 JGE 0x1000:4e03
1000:4e28  e9fc00               JMP 0x1000:4f27
; undefined 1 bytes at 1000:4e2b
1000:4e2c  2d0100               SUB AX,0x1
1000:4e2f  83da00               SBB DX,0x0
1000:4e32  8946fc               MOV word ptr [BP + -0x4],AX
1000:4e35  8956fe               MOV word ptr [BP + -0x2],DX
1000:4e38  0bd2                 OR DX,DX
1000:4e3a  7d03                 JGE 0x1000:4e3f
1000:4e3c  e9e800               JMP 0x1000:4f27
1000:4e3f  8bf0                 MOV SI,AX
1000:4e41  03f0                 ADD SI,AX
1000:4e43  81c6a84a             ADD SI,0x4aa8
1000:4e47  8a04                 MOV AL,byte ptr [SI]
1000:4e49  8846fb               MOV byte ptr [BP + -0x5],AL
1000:4e4c  a1680a               MOV AX,[0xa68]
1000:4e4f  39061a00             CMP word ptr [0x1a],AX
1000:4e53  7424                 JZ 0x1000:4e79
1000:4e55  a16e0a               MOV AX,[0xa6e]
1000:4e58  f72e1a00             IMUL word ptr [0x1a]
1000:4e5c  0306a40a             ADD AX,word ptr [0xaa4]
1000:4e60  83d200               ADC DX,0x0
1000:4e63  b93800               MOV CX,0x38
1000:4e66  d3e2                 SHL DX,CL
1000:4e68  0316a60a             ADD DX,word ptr [0xaa6]
1000:4e6c  a38800               MOV [0x88],AX
1000:4e6f  89168a00             MOV word ptr [0x8a],DX
1000:4e73  a11a00               MOV AX,[0x1a]
1000:4e76  a3680a               MOV [0xa68],AX
1000:4e79  a11a00               MOV AX,[0x1a]
1000:4e7c  3906700a             CMP word ptr [0xa70],AX
1000:4e80  7e18                 JLE 0x1000:4e9a
1000:4e82  8a46fb               MOV AL,byte ptr [BP + -0x5]
1000:4e85  c41e8800             LES BX,[0x88]
1000:4e89  268807               MOV byte ptr ES:[BX],AL
1000:4e8c  8306880001           ADD word ptr [0x88],0x1
1000:4e91  1bc0                 SBB AX,AX
1000:4e93  253c00               AND AX,0x3c
1000:4e96  01068a00             ADD word ptr [0x8a],AX
1000:4e9a  a16e0a               MOV AX,[0xa6e]
1000:4e9d  ff061800             INC word ptr [0x18]
1000:4ea1  39061800             CMP word ptr [0x18],AX
1000:4ea5  756c                 JNZ 0x1000:4f13
1000:4ea7  c70618000000         MOV word ptr [0x18],0x0
1000:4ead  a11c00               MOV AX,[0x1c]
1000:4eb0  0bc0                 OR AX,AX
1000:4eb2  740c                 JZ 0x1000:4ec0
1000:4eb4  48                   DEC AX
1000:4eb5  7423                 JZ 0x1000:4eda
1000:4eb7  48                   DEC AX
1000:4eb8  743a                 JZ 0x1000:4ef4
1000:4eba  48                   DEC AX
1000:4ebb  7451                 JZ 0x1000:4f0e
1000:4ebd  eb54                 JMP 0x1000:4f13
; undefined 1 bytes at 1000:4ebf
1000:4ec0  a1700a               MOV AX,[0xa70]
1000:4ec3  83061a0008           ADD word ptr [0x1a],0x8
1000:4ec8  39061a00             CMP word ptr [0x1a],AX
1000:4ecc  7c45                 JL 0x1000:4f13
1000:4ece  ff061c00             INC word ptr [0x1c]
1000:4ed2  c7061a000400         MOV word ptr [0x1a],0x4
1000:4ed8  eb39                 JMP 0x1000:4f13
1000:4eda  a1700a               MOV AX,[0xa70]
1000:4edd  83061a0008           ADD word ptr [0x1a],0x8
1000:4ee2  39061a00             CMP word ptr [0x1a],AX
1000:4ee6  7c2b                 JL 0x1000:4f13
1000:4ee8  ff061c00             INC word ptr [0x1c]
1000:4eec  c7061a000200         MOV word ptr [0x1a],0x2
1000:4ef2  eb1f                 JMP 0x1000:4f13
1000:4ef4  a1700a               MOV AX,[0xa70]
1000:4ef7  83061a0004           ADD word ptr [0x1a],0x4
1000:4efc  39061a00             CMP word ptr [0x1a],AX
1000:4f00  7c11                 JL 0x1000:4f13
1000:4f02  ff061c00             INC word ptr [0x1c]
1000:4f06  c7061a000100         MOV word ptr [0x1a],0x1
1000:4f0c  eb05                 JMP 0x1000:4f13
1000:4f0e  83061a0002           ADD word ptr [0x1a],0x2
1000:4f13  83ee02               SUB SI,0x2
1000:4f16  836efc01             SUB word ptr [BP + -0x4],0x1
1000:4f1a  835efe00             SBB word ptr [BP + -0x2],0x0
1000:4f1e  837efe00             CMP word ptr [BP + -0x2],0x0
1000:4f22  7c03                 JL 0x1000:4f27
1000:4f24  e920ff               JMP 0x1000:4e47
1000:4f27  2bc0                 SUB AX,AX
1000:4f29  a31600               MOV [0x16],AX
1000:4f2c  a31400               MOV [0x14],AX
1000:4f2f  a1880a               MOV AX,[0xa88]
1000:4f32  8b1e8e0a             MOV BX,word ptr [0xa8e]
1000:4f36  03db                 ADD BX,BX
1000:4f38  8987a80a             MOV word ptr [BX + 0xaa8],AX
1000:4f3c  a1900a               MOV AX,[0xa90]
1000:4f3f  8987a82a             MOV word ptr [BX + 0x2aa8],AX
1000:4f43  a18a0a               MOV AX,[0xa8a]
1000:4f46  a3880a               MOV [0xa88],AX
1000:4f49  a1800a               MOV AX,[0xa80]
1000:4f4c  ff068e0a             INC word ptr [0xa8e]
1000:4f50  39068e0a             CMP word ptr [0xa8e],AX
1000:4f54  7c1c                 JL 0x1000:4f72
1000:4f56  833e7a0a0c           CMP word ptr [0xa7a],0xc
1000:4f5b  7d15                 JGE 0x1000:4f72
1000:4f5d  d126800a             SHL word ptr [0xa80],0x1
1000:4f61  ff067a0a             INC word ptr [0xa7a]
1000:4f65  8a0e7a0a             MOV CL,byte ptr [0xa7a]
1000:4f69  b80100               MOV AX,0x1
1000:4f6c  d3e0                 SHL AX,CL
1000:4f6e  48                   DEC AX
1000:4f6f  a3940a               MOV [0xa94],AX
1000:4f72  6a00                 PUSH 0x0
1000:4f74  6a08                 PUSH 0x8
1000:4f76  ff361200             PUSH word ptr [0x12]
1000:4f7a  ff361000             PUSH word ptr [0x10]
1000:4f7e  9abe060010           CALLF 0x1000:06be
1000:4f83  8946f8               MOV word ptr [BP + -0x8],AX
1000:4f86  8956fa               MOV word ptr [BP + -0x6],DX
1000:4f89  8bd8                 MOV BX,AX
1000:4f8b  8bf2                 MOV SI,DX
1000:4f8d  0306a00a             ADD AX,word ptr [0xaa0]
1000:4f91  83d200               ADC DX,0x0
1000:4f94  b93800               MOV CX,0x38
1000:4f97  d3e2                 SHL DX,CL
1000:4f99  0316a20a             ADD DX,word ptr [0xaa2]
1000:4f9d  8ec2                 MOV DX,ES
1000:4f9f  8bcb                 MOV CX,BX
1000:4fa1  8bd8                 MOV BX,AX
1000:4fa3  2ae4                 SUB AH,AH
1000:4fa5  268a07               MOV AL,byte ptr ES:[BX]
1000:4fa8  8bd8                 MOV BX,AX
1000:4faa  8bc1                 MOV AX,CX
1000:4fac  8bd6                 MOV DX,SI
1000:4fae  050100               ADD AX,0x1
1000:4fb1  83d200               ADC DX,0x0
1000:4fb4  0306a00a             ADD AX,word ptr [0xaa0]
1000:4fb8  83d200               ADC DX,0x0
1000:4fbb  b93800               MOV CX,0x38
1000:4fbe  d3e2                 SHL DX,CL
1000:4fc0  0316a20a             ADD DX,word ptr [0xaa2]
1000:4fc4  8bf0                 MOV SI,AX
1000:4fc6  8ec2                 MOV DX,ES
1000:4fc8  268a04               MOV AL,byte ptr ES:[SI]
1000:4fcb  2bd2                 SUB DX,DX
1000:4fcd  8ae0                 MOV AH,AL
1000:4fcf  2ac0                 SUB AL,AL
1000:4fd1  03c3                 ADD AX,BX
1000:4fd3  13d2                 ADC DX,DX
1000:4fd5  8946fc               MOV word ptr [BP + -0x4],AX
1000:4fd8  8956fe               MOV word ptr [BP + -0x2],DX
1000:4fdb  833e7a0a08           CMP word ptr [0xa7a],0x8
1000:4fe0  7c2c                 JL 0x1000:500e
1000:4fe2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4fe5  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4fe8  050200               ADD AX,0x2
1000:4feb  83d200               ADC DX,0x0
1000:4fee  0306a00a             ADD AX,word ptr [0xaa0]
1000:4ff2  83d200               ADC DX,0x0
1000:4ff5  d3e2                 SHL DX,CL
1000:4ff7  0316a20a             ADD DX,word ptr [0xaa2]
1000:4ffb  8bd8                 MOV BX,AX
1000:4ffd  8ec2                 MOV DX,ES
1000:4fff  268a07               MOV AL,byte ptr ES:[BX]
1000:5002  2ae4                 SUB AH,AH
1000:5004  8bd0                 MOV DX,AX
1000:5006  2bc9                 SUB CX,CX
1000:5008  014efc               ADD word ptr [BP + -0x4],CX
1000:500b  1156fe               ADC word ptr [BP + -0x2],DX
1000:500e  6a00                 PUSH 0x0
1000:5010  6a08                 PUSH 0x8
1000:5012  ff361200             PUSH word ptr [0x12]
1000:5016  ff361000             PUSH word ptr [0x10]
1000:501a  9a58070010           CALLF 0x1000:0758
1000:501f  50                   PUSH AX
1000:5020  8d46fc               LEA AX,[BP + -0x4]
1000:5023  16                   PUSH SS
1000:5024  50                   PUSH AX
1000:5025  9a9e060010           CALLF 0x1000:069e
1000:502a  a17a0a               MOV AX,[0xa7a]
1000:502d  99                   CWD
1000:502e  01061000             ADD word ptr [0x10],AX
1000:5032  11161200             ADC word ptr [0x12],DX
1000:5036  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:5039  2306940a             AND AX,word ptr [0xa94]
1000:503d  a37e0a               MOV [0xa7e],AX
1000:5040  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:5043  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:5046  3956ee               CMP word ptr [BP + -0x12],DX
1000:5049  7e03                 JLE 0x1000:504e
1000:504b  e998fa               JMP 0x1000:4ae6
1000:504e  7c08                 JL 0x1000:5058
1000:5050  3946ec               CMP word ptr [BP + -0x14],AX
1000:5053  7603                 JBE 0x1000:5058
1000:5055  e98efa               JMP 0x1000:4ae6
1000:5058  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:505b  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:505e  3946ec               CMP word ptr [BP + -0x14],AX
1000:5061  7505                 JNZ 0x1000:5068
1000:5063  3956ee               CMP word ptr [BP + -0x12],DX
1000:5066  7435                 JZ 0x1000:509d
1000:5068  833e980a00           CMP word ptr [0xa98],0x0
1000:506d  752e                 JNZ 0x1000:509d
1000:506f  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:5072  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:5075  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:5078  1b56f2               SBB DX,word ptr [BP + -0xe]
1000:507b  52                   PUSH DX
1000:507c  50                   PUSH AX
1000:507d  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:5080  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:5083  0306a40a             ADD AX,word ptr [0xaa4]
1000:5087  83d200               ADC DX,0x0
1000:508a  b93800               MOV CX,0x38
1000:508d  d3e2                 SHL DX,CL
1000:508f  0316a60a             ADD DX,word ptr [0xaa6]
1000:5093  52                   PUSH DX
1000:5094  50                   PUSH AX
1000:5095  9a763c0010           CALLF 0x1000:3c76
1000:509a  83c408               ADD SP,0x8
1000:509d  ff36660a             PUSH word ptr [0xa66]
1000:50a1  9a22030010           CALLF 0x1000:0322
1000:50a6  83c402               ADD SP,0x2
1000:50a9  8e4608               MOV ES,word ptr [BP + 0x8]
1000:50ac  8cc0                 MOV AX,ES
1000:50ae  26c435               LES SI,ES:[DI]
1000:50b1  8cc1                 MOV CX,ES
1000:50b3  8ec0                 MOV AX,ES
1000:50b5  268b9d0e03           MOV BX,word ptr ES:[DI + 0x30e]
1000:50ba  c1e302               SHL BX,0x2
1000:50bd  897ee8               MOV word ptr [BP + -0x18],DI
1000:50c0  8c46ea               MOV word ptr [BP + -0x16],ES
1000:50c3  8ec1                 MOV CX,ES
1000:50c5  a1a40a               MOV AX,[0xaa4]
1000:50c8  8b16a60a             MOV DX,word ptr [0xaa6]
1000:50cc  268900               MOV word ptr ES:[BX + SI],AX
1000:50cf  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:50d3  a16e0a               MOV AX,[0xa6e]
1000:50d6  c45ee8               LES BX,[BP + -0x18]
1000:50d9  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:50dd  a1700a               MOV AX,[0xa70]
1000:50e0  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:50e4  33c0                 XOR AX,AX
1000:50e6  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:50ea  2689871403           MOV word ptr ES:[BX + 0x314],AX
1000:50ef  2689871603           MOV word ptr ES:[BX + 0x316],AX
1000:50f4  b80100               MOV AX,0x1
1000:50f7  5e                   POP SI
1000:50f8  5f                   POP DI
1000:50f9  c9                   LEAVE
1000:50fa  cb                   RETF
; undefined 1 bytes at 1000:50fb

; ==== FUNCTION FUN_1000_50fc entry=1000:50fc sig=undefined __cdecl16far FUN_1000_50fc(int * param_1, undefined2 param_2)
1000:50fc  c8020000             ENTER 0x2,0x0
1000:5100  57                   PUSH DI
1000:5101  56                   PUSH SI
1000:5102  a19e0a               MOV AX,[0xa9e]
1000:5105  0b069c0a             OR AX,word ptr [0xa9c]
1000:5109  741e                 JZ 0x1000:5129
1000:510b  ff369e0a             PUSH word ptr [0xa9e]
1000:510f  9a24001010           CALLF 0x1010:0024
1000:5114  50                   PUSH AX
1000:5115  9a1c001010           CALLF 0x1010:001c
1000:511a  ff369e0a             PUSH word ptr [0xa9e]
1000:511e  9a24001010           CALLF 0x1010:0024
1000:5123  50                   PUSH AX
1000:5124  9a14001010           CALLF 0x1010:0014
1000:5129  a1a20a               MOV AX,[0xaa2]
1000:512c  0b06a00a             OR AX,word ptr [0xaa0]
1000:5130  741e                 JZ 0x1000:5150
1000:5132  ff36a20a             PUSH word ptr [0xaa2]
1000:5136  9a24001010           CALLF 0x1010:0024
1000:513b  50                   PUSH AX
1000:513c  9a1c001010           CALLF 0x1010:001c
1000:5141  ff36a20a             PUSH word ptr [0xaa2]
1000:5145  9a24001010           CALLF 0x1010:0024
1000:514a  50                   PUSH AX
1000:514b  9a14001010           CALLF 0x1010:0014
1000:5150  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:5153  8e4608               MOV ES,word ptr [BP + 0x8]
1000:5156  268b850c03           MOV AX,word ptr ES:[DI + 0x30c]
1000:515b  260b850a03           OR AX,word ptr ES:[DI + 0x30a]
1000:5160  7412                 JZ 0x1000:5174
1000:5162  26ffb50c03           PUSH word ptr ES:[DI + 0x30c]
1000:5167  26ffb50a03           PUSH word ptr ES:[DI + 0x30a]
1000:516c  9a360a0010           CALLF 0x1000:0a36
1000:5171  83c404               ADD SP,0x4
1000:5174  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:5179  8e4608               MOV ES,word ptr [BP + 0x8]
1000:517c  2683bd0e0300         CMP word ptr ES:[DI + 0x30e],0x0
1000:5182  7e4b                 JLE 0x1000:51cf
1000:5184  33f6                 XOR SI,SI
1000:5186  26c41d               LES BX,ES:[DI]
1000:5189  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:518d  260b00               OR AX,word ptr ES:[BX + SI]
1000:5190  742a                 JZ 0x1000:51bc
1000:5192  8e4608               MOV ES,word ptr [BP + 0x8]
1000:5195  26c41d               LES BX,ES:[DI]
1000:5198  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:519c  9a24001010           CALLF 0x1010:0024
1000:51a1  50                   PUSH AX
1000:51a2  9a1c001010           CALLF 0x1010:001c
1000:51a7  8e4608               MOV ES,word ptr [BP + 0x8]
1000:51aa  26c41d               LES BX,ES:[DI]
1000:51ad  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:51b1  9a24001010           CALLF 0x1010:0024
1000:51b6  50                   PUSH AX
1000:51b7  9a14001010           CALLF 0x1010:0014
1000:51bc  83c604               ADD SI,0x4
1000:51bf  ff46fe               INC word ptr [BP + -0x2]
1000:51c2  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:51c5  8e4608               MOV ES,word ptr [BP + 0x8]
1000:51c8  2639850e03           CMP word ptr ES:[DI + 0x30e],AX
1000:51cd  7fb7                 JG 0x1000:5186
1000:51cf  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:51d3  260b05               OR AX,word ptr ES:[DI]
1000:51d6  741b                 JZ 0x1000:51f3
1000:51d8  26ff7502             PUSH word ptr ES:[DI + 0x2]
1000:51dc  26ff35               PUSH word ptr ES:[DI]
1000:51df  9a360a0010           CALLF 0x1000:0a36
1000:51e4  83c404               ADD SP,0x4
1000:51e7  8e4608               MOV ES,word ptr [BP + 0x8]
1000:51ea  2bc0                 SUB AX,AX
1000:51ec  26894502             MOV word ptr ES:[DI + 0x2],AX
1000:51f0  268905               MOV word ptr ES:[DI],AX
1000:51f3  5e                   POP SI
1000:51f4  5f                   POP DI
1000:51f5  c9                   LEAVE
1000:51f6  cb                   RETF
; undefined 17 bytes at 1000:51f7
1000:5208  ds "error"
; undefined 16 bytes at 1008:0000
1008:0010  undefined2 0000h
1008:0012  undefined2 0000h
1008:0014  undefined2 0000h
1008:0016  undefined2 0000h
1008:0018  undefined2 0000h
1008:001a  undefined2 0000h
1008:001c  undefined2 0000h
1008:001e  undefined2 0000h
1008:0020  undefined2 51F8h
1008:0022  undefined2 1000h
1008:0024  undefined2 5200h
1008:0026  undefined2 1000h
1008:0028  undefined1 00h
; undefined 1 bytes at 1008:0029
1008:002a  undefined1 00h
; undefined 1 bytes at 1008:002b
1008:002c  undefined1 00h
; undefined 1 bytes at 1008:002d
1008:002e  undefined1 00h
; undefined 1 bytes at 1008:002f
1008:0030  undefined1 00h
; undefined 87 bytes at 1008:0031
1008:0088  undefined2 0000h
1008:008a  undefined2 0000h
; undefined 2 bytes at 1008:008c
1008:008e  undefined2 0000h
1008:0090  undefined2 0000h
1008:0092  undefined2 0000h
1008:0094  undefined2 0000h
1008:0096  undefined2 0000h
1008:0098  undefined1 00h
; undefined 9 bytes at 1008:0099
1008:00a2  undefined2 116Ch
1008:00a4  undefined2 1000h
; undefined 30 bytes at 1008:00a6
1008:00c4  undefined2 0000h
1008:00c6  undefined2 0000h
1008:00c8  undefined2 0000h
1008:00ca  undefined2 0000h
1008:00cc  undefined2 0000h
; undefined 1 bytes at 1008:00ce
1008:00cf  undefined1 01h
1008:00d0  undefined1 00h
; undefined 1 bytes at 1008:00d1
1008:00d2  undefined2 0014h
; undefined 20 bytes at 1008:00d4
1008:00e8  undefined2 0000h
1008:00ea  undefined2 0000h
1008:00ec  undefined2 0000h
1008:00ee  undefined2 0000h
1008:00f0  undefined2 0000h
; undefined 7 bytes at 1008:00f2
1008:00f9  undefined1 00h
; undefined 25 bytes at 1008:00fa
1008:0113  undefined1 00h
1008:0114  undefined2 0000h
1008:0116  undefined2 0000h
1008:0118  undefined2 0000h
1008:011a  undefined2 1474h
1008:011c  undefined2 1000h
; undefined 30 bytes at 1008:011e
1008:013c  undefined1 00h
; undefined 1 bytes at 1008:013d
1008:013e  undefined2 0000h
1008:0140  undefined1 00h
; undefined 7 bytes at 1008:0141
1008:0148  undefined4 00000000h
1008:014c  undefined4 00000000h
; undefined 2 bytes at 1008:0150
1008:0152  undefined2 0000h
; undefined 2 bytes at 1008:0154
1008:0156  undefined2 1000h
; undefined 258 bytes at 1008:0158
1008:025a  undefined2 0000h
1008:025c  undefined2 0000h
1008:025e  undefined2 0000h
1008:0260  undefined2 0000h
1008:0262  undefined2 0000h
1008:0264  undefined1 00h
1008:0265  undefined1 00h
1008:0266  undefined1 00h
; undefined 1 bytes at 1008:0267
1008:0268  undefined2 0000h
1008:026a  undefined2 0000h
1008:026c  undefined1 00h
1008:026d  undefined1 00h
; undefined 18 bytes at 1008:026e
1008:0280  undefined8 0000000000000000h
1008:0288  undefined2 0000h
; undefined 2 bytes at 1008:028a
1008:028c  undefined2 0000h
; undefined 41 bytes at 1008:028e
1008:02b7  undefined2 0000h
1008:02b9  undefined1 00h
; undefined 1 bytes at 1008:02ba
1008:02bb  undefined2 1332h
; undefined 25 bytes at 1008:02bd
1008:02d6  undefined2 004Ch
1008:02d8  undefined2 1010h
1008:02da  undefined2 0000h
1008:02dc  undefined2 0000h
; undefined 8 bytes at 1008:02de
1008:02e6  undefined4 3C800000h
1008:02ea  undefined2 0000h
1008:02ec  undefined2 3F80h
1008:02ee  undefined8 0000000000000000h
; undefined 8 bytes at 1008:02f6
1008:02fe  undefined2 0000h
1008:0300  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:031a
1008:031c  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:033b
1008:033d  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:0369
1008:036b  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1008:038c
1008:0393  ds "run-time error "
; undefined 2 bytes at 1008:03a3
1008:03a5  ds "M6101: MATH\r\n- floating-point error: invalid\r\n"
; undefined 2 bytes at 1008:03d4
1008:03d6  ds "M6102: MATH\r\n- floating-point error: denormal\r\n"
; undefined 2 bytes at 1008:0406
1008:0408  ds "M6103: MATH\r\n- floating-point error: divide by 0\r\n"
; undefined 2 bytes at 1008:043b
1008:043d  ds "M6104: MATH\r\n- floating-point error: overflow\r\n"
; undefined 2 bytes at 1008:046d
1008:046f  ds "M6105: MATH\r\n- floating-point error: underflow\r\n"
; undefined 2 bytes at 1008:04a0
1008:04a2  ds "M6106: MATH\r\n- floating-point error: inexact\r\n"
; undefined 2 bytes at 1008:04d1
1008:04d3  ds "M6107: MATH\r\n- floating-point error: unemulated\r\n"
; undefined 2 bytes at 1008:0505
1008:0507  ds "M6108: MATH\r\n- floating-point error: square root\r\n"
; undefined 2 bytes at 1008:053a
1008:053c  ds "M6109: MATH\r\n- floating-point error: integer overflow\r\n"
; undefined 2 bytes at 1008:0574
1008:0576  ds "M6110: MATH\r\n- floating-point error: stack overflow\r\n"
; undefined 2 bytes at 1008:05ac
1008:05ae  ds "M6111: MATH\r\n- floating-point error: stack underflow\r\n"
; undefined 2 bytes at 1008:05e5
1008:05e7  ds "M6100: MATH\r\n- floating-point error: explicitly generated\r\n"
; undefined 2 bytes at 1008:0623
1008:0625  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1008:0652
1008:0656  undefined2 0000h
1008:0658  undefined2 0000h
1008:065a  undefined2 0000h
1008:065c  undefined2 0000h
1008:065e  undefined1 00h
1008:065f  undefined1 00h
1008:0660  undefined2 0000h
; undefined 252 bytes at 1008:0662
1008:075e  undefined2 0000h
1008:0760  undefined2 0000h
; undefined 252 bytes at 1008:0762
1008:085e  undefined2 0000h
1008:0860  undefined2 0000h
; undefined 252 bytes at 1008:0862
1008:095e  undefined2 0000h
1008:0960  undefined2 0000h
; undefined 252 bytes at 1008:0962
1008:0a5e  undefined2 0000h
; undefined 2 bytes at 1008:0a60
1008:0a62  undefined4 00000000h
1008:0a66  undefined2 0000h
1008:0a68  undefined2 0000h
1008:0a6a  undefined2 0000h
1008:0a6c  undefined2 0000h
1008:0a6e  undefined2 0000h
1008:0a70  undefined2 0000h
1008:0a72  undefined2 0000h
; undefined 2 bytes at 1008:0a74
1008:0a76  undefined2 0000h
1008:0a78  undefined2 0000h
1008:0a7a  undefined2 0000h
1008:0a7c  undefined2 0000h
1008:0a7e  undefined2 0000h
1008:0a80  undefined2 0000h
1008:0a82  undefined2 0000h
1008:0a84  undefined2 0000h
1008:0a86  undefined2 0000h
1008:0a88  undefined2 0000h
1008:0a8a  undefined2 0000h
1008:0a8c  undefined2 0000h
1008:0a8e  undefined2 0000h
1008:0a90  undefined1 00h
; undefined 1 bytes at 1008:0a91
1008:0a92  undefined2 0000h
1008:0a94  undefined2 0000h
1008:0a96  undefined2 0000h
1008:0a98  undefined2 0000h
1008:0a9a  undefined2 0000h
1008:0a9c  undefined2 0000h
1008:0a9e  undefined2 0000h
1008:0aa0  undefined2 0000h
1008:0aa2  undefined2 0000h
1008:0aa4  undefined2 0000h
1008:0aa6  undefined2 0000h
; undefined 24578 bytes at 1008:0aa8
1008:6aaa  undefined2 0000h
1008:6aac  undefined2 0000h
1008:6aae  undefined2 0000h
1008:6ab0  undefined2 0000h
1008:6ab2  undefined2 0000h
1008:6ab4  undefined2 0000h
1008:6ab6  undefined1 00h
1008:6ab7  undefined1 00h
1008:6ab8  undefined2 0000h
; undefined 22 bytes at 1008:6aba
1008:6ad0  undefined2 0000h
1008:6ad2  undefined2 0000h
1008:6ad4  undefined2 0000h
1008:6ad6  undefined2 0000h
; undefined 80 bytes at 1010:0000
