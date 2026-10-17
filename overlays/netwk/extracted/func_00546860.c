void func_00546860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x5d << 16;                                            // 0x00546860: lui $v1, 0x5d
    sp = sp + -0x20;                                            // 0x00546864: addiu $sp, $sp, -0x20
    v1 = 0x005d40e0;  // v1 + 0x40e0                            // 0x00546868: addiu $v1, $v1, 0x40e0
    a2 = sp + 0;                                                // 0x0054686c: addiu $a2, $sp, 0
    a1 = g_005d40e0;  // Global at 0x005d40e0                   // 0x00546870: lq $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 0x10);  // Load float             // 0x00546874: lwc1 $f0, 0x10($v1)
    *(vec128_t*)(a2) = a1;                                      // 0x00546878: sq $a1, 0($a2)
    v1 = 4;                                                     // 0x0054687c: addiu $v1, $zero, 4
    *(float*)((a2) + 0x10) = FPU_F0;  // Store float            // 0x00546880: swc1 $f0, 0x10($a2)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00546884: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x546b1c;                          // 0x00546888: beq $a1, $v1, 0x546b1c
    at = 0x63 << 16;                                            // 0x0054688c: lui $at, 0x63
    v1 = 3;                                                     // 0x00546890: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x546a7c;                          // 0x00546894: beq $a1, $v1, 0x546a7c
    at = 0x63 << 16;                                            // 0x00546898: lui $at, 0x63
    v1 = 2;                                                     // 0x0054689c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x546988;                          // 0x005468a0: beq $a1, $v1, 0x546988
    at = 0x63 << 16;                                            // 0x005468a4: lui $at, 0x63
    v1 = 1;                                                     // 0x005468a8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x546908;                          // 0x005468ac: beq $a1, $v1, 0x546908
    /* nop */                                                   // 0x005468b0: nop 
    if (a1 == 0) goto label_0x5468c4;                           // 0x005468b4: beqz $a1, 0x5468c4
    /* nop */                                                   // 0x005468b8: nop 
    goto label_0x546bf4;                                        // 0x005468bc: b 0x546bf4
    v1 = *(int8_t*)((a0) + 0xa);                                // 0x005468c0: lb $v1, 0xa($a0)
label_0x5468c4:
    a1 = 0x130;                                                 // 0x005468c4: addiu $a1, $zero, 0x130
    v1 = 0x4cff << 16;                                          // 0x005468c8: lui $v1, 0x4cff
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005468cc: sh $a1, 0x22($a0)
    v1 = 0x4cffffff;  // v1 | 0xffff                            // 0x005468d0: ori $v1, $v1, 0xffff
    a1 = *(uint16_t*)((a0) + 0x24);                             // 0x005468d4: lhu $a1, 0x24($a0)
    at = 0x63 << 16;                                            // 0x005468d8: lui $at, 0x63
    a1 = a1 | 0x80;                                             // 0x005468dc: ori $a1, $a1, 0x80
    *(uint16_t*)((a0) + 0x24) = a1;                             // 0x005468e0: sh $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005468e4: sw $v1, 0x2c($a0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005468e8: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x005468ec: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005468f0: sb $v1, 4($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005468f4: lb $v1, -0x1911($at)
    v1 = v1 << 1;                                               // 0x005468f8: sll $v1, $v1, 1
    v1 = v1 + sp;                                               // 0x005468fc: addu $v1, $v1, $sp
    v1 = *(int16_t*)(v1);                                       // 0x00546900: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00546904: sh $v1, 0x28($a0)
label_0x546908:
    at = 0x63 << 16;                                            // 0x00546908: lui $at, 0x63
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x0054690c: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546910: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x546bf0;                          // 0x00546914: beq $v1, $a1, 0x546bf0
    /* nop */                                                   // 0x00546918: nop 
    a3 = *(int16_t*)((a0) + 0x28);                              // 0x0054691c: lh $a3, 0x28($a0)
    v1 = a1 << 1;                                               // 0x00546920: sll $v1, $a1, 1
    a1 = v1 + sp;                                               // 0x00546924: addu $a1, $v1, $sp
    at = 0x63 << 16;                                            // 0x00546928: lui $at, 0x63
    a2 = *(int16_t*)(a1);                                       // 0x0054692c: lh $a2, 0($a1)
    v1 = 0x4100 << 16;                                          // 0x00546930: lui $v1, 0x4100
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546934: mtc1 $v1, $f0
    v1 = 0x16;                                                  // 0x00546938: addiu $v1, $zero, 0x16
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x0054693c: mtc1 $a3, $f1
    /* nop */                                                   // 0x00546940: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546944: cvt.s.w $f2, $f1
    a1 = 8;                                                     // 0x00546948: addiu $a1, $zero, 8
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0054694c: mtc1 $a2, $f1
    /* nop */                                                   // 0x00546950: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546954: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00546958: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0054695c: div.s $f0, $f1, $f0
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00546960: swc1 $f0, 0x4c($a0)
    a2 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546964: lb $a2, -0x1911($at)
    *(uint8_t*)((a0) + 0x38) = a2;                              // 0x00546968: sb $a2, 0x38($a0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x0054696c: lb $a2, 4($a0)
    a2 = a2 + 1;                                                // 0x00546970: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x00546974: sb $a2, 4($a0)
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x00546978: sb $a1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x0054697c: sb $a1, 0xa($a0)
    goto label_0x546bf0;                                        // 0x00546980: b 0x546bf0
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00546984: sh $v1, 0x3a($a0)
label_0x546988:
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x00546988: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x0054698c: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x5469fc;                          // 0x00546990: beq $v1, $a1, 0x5469fc
    v1 = 0x4cff << 16;                                          // 0x00546994: lui $v1, 0x4cff
    *(uint8_t*)((a0) + 0x38) = a1;                              // 0x00546998: sb $a1, 0x38($a0)
    v1 = 0x4cffffff;  // v1 | 0xffff                            // 0x0054699c: ori $v1, $v1, 0xffff
    a1 = 1;                                                     // 0x005469a0: addiu $a1, $zero, 1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005469a4: sw $v1, 0x2c($a0)
    at = 0x63 << 16;                                            // 0x005469a8: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005469ac: sb $a1, 4($a0)
    v1 = 0x4100 << 16;                                          // 0x005469b0: lui $v1, 0x4100
    a2 = *(int16_t*)((a0) + 0x28);                              // 0x005469b4: lh $a2, 0x28($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005469b8: mtc1 $v1, $f0
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005469bc: lb $a1, -0x1911($at)
    v1 = 8;                                                     // 0x005469c0: addiu $v1, $zero, 8
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005469c4: mtc1 $a2, $f1
    a1 = a1 << 1;                                               // 0x005469c8: sll $a1, $a1, 1
    a1 = a1 + sp;                                               // 0x005469cc: addu $a1, $a1, $sp
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005469d0: cvt.s.w $f2, $f1
    a1 = *(int16_t*)(a1);                                       // 0x005469d4: lh $a1, 0($a1)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005469d8: mtc1 $a1, $f1
    /* nop */                                                   // 0x005469dc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005469e0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005469e4: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005469e8: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005469ec: nop 
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005469f0: swc1 $f0, 0x4c($a0)
    goto label_0x546bf0;                                        // 0x005469f4: b 0x546bf0
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005469f8: sb $v1, 0xa($a0)
label_0x5469fc:
    v1 = *(int8_t*)((a0) + 9);                                  // 0x005469fc: lb $v1, 9($a0)
    v1 = v1 + -1;                                               // 0x00546a00: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00546a04: sb $v1, 9($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x00546a08: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00546a0c: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x546a48;                            // 0x00546a10: bgtz $v1, 0x546a48
    /* nop */                                                   // 0x00546a14: nop 
    t0 = *(int8_t*)((a0) + 4);                                  // 0x00546a18: lb $t0, 4($a0)
    a3 = -1;                                                    // 0x00546a1c: addiu $a3, $zero, -1
    a2 = 0xe;                                                   // 0x00546a20: addiu $a2, $zero, 0xe
    a1 = 8;                                                     // 0x00546a24: addiu $a1, $zero, 8
    v1 = 0 | 0xffea;                                            // 0x00546a28: ori $v1, $zero, 0xffea
    t0 = t0 + 1;                                                // 0x00546a2c: addiu $t0, $t0, 1
    *(uint8_t*)((a0) + 4) = t0;                                 // 0x00546a30: sb $t0, 4($a0)
    *(uint32_t*)((a0) + 0x2c) = a3;                             // 0x00546a34: sw $a3, 0x2c($a0)
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x00546a38: sb $a2, 8($a0)
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x00546a3c: sb $a1, 9($a0)
    goto label_0x546bf0;                                        // 0x00546a40: b 0x546bf0
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00546a44: sh $v1, 0x3a($a0)
label_0x546a48:
    a3 = *(int32_t*)((a0) + 0x2c);                              // 0x00546a48: lw $a3, 0x2c($a0)
    a2 = 0xff00 << 16;                                          // 0x00546a4c: lui $a2, 0xff00
    v1 = 0xff << 16;                                            // 0x00546a50: lui $v1, 0xff
    a1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00546a54: lhu $a1, 0x3a($a0)
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00546a58: ori $v1, $v1, 0xffff
    a2 = a3 & a2;                                               // 0x00546a5c: and $a2, $a3, $a2
    a2 = (unsigned)a2 >> 0x18;                                  // 0x00546a60: srl $a2, $a2, 0x18
    a2 = a2 + a1;                                               // 0x00546a64: addu $a2, $a2, $a1
    a1 = a2 & 0xff;                                             // 0x00546a68: andi $a1, $a2, 0xff
    a1 = a1 << 0x18;                                            // 0x00546a6c: sll $a1, $a1, 0x18
    v1 = a1 | v1;                                               // 0x00546a70: or $v1, $a1, $v1
    goto label_0x546bf0;                                        // 0x00546a74: b 0x546bf0
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00546a78: sw $v1, 0x2c($a0)
label_0x546a7c:
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x00546a7c: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546a80: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x546af0;                          // 0x00546a84: beq $v1, $a1, 0x546af0
    v1 = 0x4cff << 16;                                          // 0x00546a88: lui $v1, 0x4cff
    *(uint8_t*)((a0) + 0x38) = a1;                              // 0x00546a8c: sb $a1, 0x38($a0)
    v1 = 0x4cffffff;  // v1 | 0xffff                            // 0x00546a90: ori $v1, $v1, 0xffff
    a1 = 1;                                                     // 0x00546a94: addiu $a1, $zero, 1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00546a98: sw $v1, 0x2c($a0)
    at = 0x63 << 16;                                            // 0x00546a9c: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00546aa0: sb $a1, 4($a0)
    v1 = 0x4100 << 16;                                          // 0x00546aa4: lui $v1, 0x4100
    a2 = *(int16_t*)((a0) + 0x28);                              // 0x00546aa8: lh $a2, 0x28($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546aac: mtc1 $v1, $f0
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546ab0: lb $a1, -0x1911($at)
    v1 = 8;                                                     // 0x00546ab4: addiu $v1, $zero, 8
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00546ab8: mtc1 $a2, $f1
    a1 = a1 << 1;                                               // 0x00546abc: sll $a1, $a1, 1
    a1 = a1 + sp;                                               // 0x00546ac0: addu $a1, $a1, $sp
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546ac4: cvt.s.w $f2, $f1
    a1 = *(int16_t*)(a1);                                       // 0x00546ac8: lh $a1, 0($a1)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00546acc: mtc1 $a1, $f1
    /* nop */                                                   // 0x00546ad0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546ad4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00546ad8: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00546adc: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00546ae0: nop 
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00546ae4: swc1 $f0, 0x4c($a0)
    goto label_0x546bf0;                                        // 0x00546ae8: b 0x546bf0
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00546aec: sb $v1, 0xa($a0)
label_0x546af0:
    v1 = *(int8_t*)((a0) + 8);                                  // 0x00546af0: lb $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x00546af4: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00546af8: sb $v1, 8($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x00546afc: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00546b00: dsra32 $v1, $v1, 0x18
    if (v1 >= 0) goto label_0x546bf0;                           // 0x00546b04: bgez $v1, 0x546bf0
    /* nop */                                                   // 0x00546b08: nop 
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00546b0c: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00546b10: addiu $v1, $v1, 1
    goto label_0x546bf0;                                        // 0x00546b14: b 0x546bf0
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00546b18: sb $v1, 4($a0)
label_0x546b1c:
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x00546b1c: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546b20: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x546b90;                          // 0x00546b24: beq $v1, $a1, 0x546b90
    v1 = 0x4cff << 16;                                          // 0x00546b28: lui $v1, 0x4cff
    *(uint8_t*)((a0) + 0x38) = a1;                              // 0x00546b2c: sb $a1, 0x38($a0)
    v1 = 0x4cffffff;  // v1 | 0xffff                            // 0x00546b30: ori $v1, $v1, 0xffff
    a1 = 1;                                                     // 0x00546b34: addiu $a1, $zero, 1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00546b38: sw $v1, 0x2c($a0)
    at = 0x63 << 16;                                            // 0x00546b3c: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00546b40: sb $a1, 4($a0)
    v1 = 0x4100 << 16;                                          // 0x00546b44: lui $v1, 0x4100
    a2 = *(int16_t*)((a0) + 0x28);                              // 0x00546b48: lh $a2, 0x28($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546b4c: mtc1 $v1, $f0
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546b50: lb $a1, -0x1911($at)
    v1 = 8;                                                     // 0x00546b54: addiu $v1, $zero, 8
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00546b58: mtc1 $a2, $f1
    a1 = a1 << 1;                                               // 0x00546b5c: sll $a1, $a1, 1
    a1 = a1 + sp;                                               // 0x00546b60: addu $a1, $a1, $sp
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546b64: cvt.s.w $f2, $f1
    a1 = *(int16_t*)(a1);                                       // 0x00546b68: lh $a1, 0($a1)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00546b6c: mtc1 $a1, $f1
    /* nop */                                                   // 0x00546b70: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546b74: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00546b78: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00546b7c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00546b80: nop 
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00546b84: swc1 $f0, 0x4c($a0)
    goto label_0x546bf0;                                        // 0x00546b88: b 0x546bf0
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00546b8c: sb $v1, 0xa($a0)
label_0x546b90:
    v1 = *(int8_t*)((a0) + 9);                                  // 0x00546b90: lb $v1, 9($a0)
    v1 = v1 + -1;                                               // 0x00546b94: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00546b98: sb $v1, 9($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x00546b9c: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00546ba0: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x546bc0;                            // 0x00546ba4: bgtz $v1, 0x546bc0
    a1 = 1;                                                     // 0x00546ba8: addiu $a1, $zero, 1
    v1 = 0x4cff << 16;                                          // 0x00546bac: lui $v1, 0x4cff
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00546bb0: sb $a1, 4($a0)
    v1 = 0x4cffffff;  // v1 | 0xffff                            // 0x00546bb4: ori $v1, $v1, 0xffff
    goto label_0x546bf0;                                        // 0x00546bb8: b 0x546bf0
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00546bbc: sw $v1, 0x2c($a0)
label_0x546bc0:
    a3 = *(int32_t*)((a0) + 0x2c);                              // 0x00546bc0: lw $a3, 0x2c($a0)
    a2 = 0xff00 << 16;                                          // 0x00546bc4: lui $a2, 0xff00
    v1 = 0xff << 16;                                            // 0x00546bc8: lui $v1, 0xff
    a1 = *(int16_t*)((a0) + 0x3a);                              // 0x00546bcc: lh $a1, 0x3a($a0)
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00546bd0: ori $v1, $v1, 0xffff
    a2 = a3 & a2;                                               // 0x00546bd4: and $a2, $a3, $a2
    a2 = (unsigned)a2 >> 0x18;                                  // 0x00546bd8: srl $a2, $a2, 0x18
    a2 = a2 + a1;                                               // 0x00546bdc: addu $a2, $a2, $a1
    a1 = a2 & 0xff;                                             // 0x00546be0: andi $a1, $a2, 0xff
    a1 = a1 << 0x18;                                            // 0x00546be4: sll $a1, $a1, 0x18
    v1 = a1 | v1;                                               // 0x00546be8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00546bec: sw $v1, 0x2c($a0)
label_0x546bf0:
    v1 = *(int8_t*)((a0) + 0xa);                                // 0x00546bf0: lb $v1, 0xa($a0)
label_0x546bf4:
    if (v1 == 0) goto label_0x546c4c;                           // 0x00546bf4: beqz $v1, 0x546c4c
    /* nop */                                                   // 0x00546bf8: nop 
    v1 = v1 + -1;                                               // 0x00546bfc: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00546c00: sb $v1, 0xa($a0)
    v1 = *(int16_t*)((a0) + 0x28);                              // 0x00546c04: lh $v1, 0x28($a0)
    FPU_F0 = *(float*)((a0) + 0x4c);  // Load float             // 0x00546c08: lwc1 $f0, 0x4c($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00546c0c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00546c10: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00546c14: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00546c18: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546c1c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546c20: mfc1 $v1, $f0
    /* nop */                                                   // 0x00546c24: nop 
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00546c28: sh $v1, 0x28($a0)
    v1 = *(int8_t*)((a0) + 0xa);                                // 0x00546c2c: lb $v1, 0xa($a0)
    if (v1 != 0) goto label_0x546c4c;                           // 0x00546c30: bnez $v1, 0x546c4c
    at = 0x63 << 16;                                            // 0x00546c34: lui $at, 0x63
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546c38: lb $v1, -0x1911($at)
    v1 = v1 << 1;                                               // 0x00546c3c: sll $v1, $v1, 1
    v1 = v1 + sp;                                               // 0x00546c40: addu $v1, $v1, $sp
    v1 = *(int16_t*)(v1);                                       // 0x00546c44: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00546c48: sh $v1, 0x28($a0)
label_0x546c4c:
    return;                                                     // 0x00546c4c: jr $ra
    sp = sp + 0x20;                                             // 0x00546c50: addiu $sp, $sp, 0x20
}