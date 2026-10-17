void func_00586e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586e50: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586e54: lui $at, 1
    v0 = 1;                                                     // 0x00586e58: addiu $v0, $zero, 1
    at = a2 + at;                                               // 0x00586e5c: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00586e60: lbu $v1, -0x276e($at)
    if (v1 != v0) goto label_0x586f24;                          // 0x00586e64: bne $v1, $v0, 0x586f24
    /* nop */                                                   // 0x00586e68: nop 
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x00586e6c: lb $v1, 0x186($a2)
    v0 = -0xa;                                                  // 0x00586e70: addiu $v0, $zero, -0xa
    if (v1 != v0) goto label_0x586e90;                          // 0x00586e74: bne $v1, $v0, 0x586e90
    /* nop */                                                   // 0x00586e78: nop 
    v0 = *(int32_t*)((a2) + 0xe0c);                             // 0x00586e7c: lw $v0, 0xe0c($a2)
    *(uint32_t*)((a0) + 0x54) = v0;                             // 0x00586e80: sw $v0, 0x54($a0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586e84: lw $v0, -0x5d74($gp)
    v0 = *(int32_t*)((v0) + 0xe08);                             // 0x00586e88: lw $v0, 0xe08($v0)
    *(uint32_t*)((a0) + 0x58) = v0;                             // 0x00586e8c: sw $v0, 0x58($a0)
label_0x586e90:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586e90: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586e94: lui $at, 1
    at = v0 + at;                                               // 0x00586e98: addu $at, $v0, $at
    v1 = *(uint16_t*)((at) + -0x2744);                          // 0x00586e9c: lhu $v1, -0x2744($at)
    v0 = *(uint16_t*)((v0) + 0x12);                             // 0x00586ea0: lhu $v0, 0x12($v0)
    at = 1 << 16;                                               // 0x00586ea4: lui $at, 1
    v0 = v1 + v0;                                               // 0x00586ea8: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x28) = v0;                             // 0x00586eac: sh $v0, 0x28($a0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586eb0: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x00586eb4: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x00586eb8: lhu $v0, -0x2742($at)
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x00586ebc: sh $v0, 0x2a($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586ec0: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00586ec4: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x586f10;                           // 0x00586ec8: bnez $v0, 0x586f10
    /* nop */                                                   // 0x00586ecc: nop 
    v0 = *(uint8_t*)((v1) + 0x14);                              // 0x00586ed0: lbu $v0, 0x14($v1)
    if (v0 == 0) goto label_0x586f10;                           // 0x00586ed4: beqz $v0, 0x586f10
    /* nop */                                                   // 0x00586ed8: nop 
    a1 = *(uint16_t*)((v1) + 0x10);                             // 0x00586edc: lhu $a1, 0x10($v1)
    v0 = *(uint16_t*)((a0) + 0x1c);                             // 0x00586ee0: lhu $v0, 0x1c($a0)
    v1 = *(uint16_t*)((v1) + 0x12);                             // 0x00586ee4: lhu $v1, 0x12($v1)
    v1 = a1 - v1;                                               // 0x00586ee8: subu $v1, $a1, $v1
    v1 = v1 - v0;                                               // 0x00586eec: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x586f00;                           // 0x00586ef0: bgez $v1, 0x586f00
    v0 = v1 >> 1;                                               // 0x00586ef4: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00586ef8: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00586efc: sra $v0, $v0, 1
label_0x586f00:
    v1 = v0 & 0xffff;                                           // 0x00586f00: andi $v1, $v0, 0xffff
    v0 = *(uint16_t*)((a0) + 0x28);                             // 0x00586f04: lhu $v0, 0x28($a0)
    v0 = v0 + v1;                                               // 0x00586f08: addu $v0, $v0, $v1
    *(uint16_t*)((a0) + 0x28) = v0;                             // 0x00586f0c: sh $v0, 0x28($a0)
label_0x586f10:
    v0 = *(uint8_t*)((a0) + 0x45);                              // 0x00586f10: lbu $v0, 0x45($a0)
    *(uint16_t*)((a0) + 0x2c) = v0;                             // 0x00586f14: sh $v0, 0x2c($a0)
    v0 = *(uint8_t*)((a0) + 0x45);                              // 0x00586f18: lbu $v0, 0x45($a0)
    goto label_0x587184;                                        // 0x00586f1c: b 0x587184
    *(uint16_t*)((a0) + 0x2e) = v0;                             // 0x00586f20: sh $v0, 0x2e($a0)
label_0x586f24:
    v0 = *(int32_t*)(a0);                                       // 0x00586f24: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x586f38;                           // 0x00586f28: bnez $v0, 0x586f38
    /* nop */                                                   // 0x00586f2c: nop 
    goto label_0x587188;                                        // 0x00586f30: b 0x587188
    v0 = -1;                                                    // 0x00586f34: addiu $v0, $zero, -1
label_0x586f38:
    a1 = *(int8_t*)((a2) + 0x186);                              // 0x00586f38: lb $a1, 0x186($a2)
    v1 = -0xa;                                                  // 0x00586f3c: addiu $v1, $zero, -0xa
    if (a1 != v1) goto label_0x586f5c;                          // 0x00586f40: bne $a1, $v1, 0x586f5c
    /* nop */                                                   // 0x00586f44: nop 
    v1 = *(int32_t*)((a2) + 0xe0c);                             // 0x00586f48: lw $v1, 0xe0c($a2)
    *(uint32_t*)((a0) + 0x54) = v1;                             // 0x00586f4c: sw $v1, 0x54($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586f50: lw $v1, -0x5d74($gp)
    v1 = *(int32_t*)((v1) + 0xe08);                             // 0x00586f54: lw $v1, 0xe08($v1)
    *(uint32_t*)((a0) + 0x58) = v1;                             // 0x00586f58: sw $v1, 0x58($a0)
label_0x586f5c:
    v1 = *(uint8_t*)((v0) + 0x4a);                              // 0x00586f5c: lbu $v1, 0x4a($v0)
    at = 1 << 16;                                               // 0x00586f60: lui $at, 1
    *(uint8_t*)((a0) + 0x4a) = v1;                              // 0x00586f64: sb $v1, 0x4a($a0)
    v1 = *(uint8_t*)((v0) + 0x4b);                              // 0x00586f68: lbu $v1, 0x4b($v0)
    *(uint8_t*)((a0) + 0x4b) = v1;                              // 0x00586f6c: sb $v1, 0x4b($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586f70: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00586f74: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272c);                          // 0x00586f78: lhu $v1, -0x272c($at)
    *(uint16_t*)((v0) + 0x2e) = v1;                             // 0x00586f7c: sh $v1, 0x2e($v0)
    a2 = *(uint16_t*)((v0) + 0x28);                             // 0x00586f80: lhu $a2, 0x28($v0)
    a1 = *(uint16_t*)((v0) + 0x2c);                             // 0x00586f84: lhu $a1, 0x2c($v0)
    v1 = *(uint16_t*)((v0) + 0x3e);                             // 0x00586f88: lhu $v1, 0x3e($v0)
    a1 = a2 + a1;                                               // 0x00586f8c: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x00586f90: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00586f94: sh $v1, 0x28($a0)
    a1 = *(uint16_t*)((v0) + 0x2a);                             // 0x00586f98: lhu $a1, 0x2a($v0)
    v1 = *(uint16_t*)((v0) + 0x2e);                             // 0x00586f9c: lhu $v1, 0x2e($v0)
    v1 = a1 + v1;                                               // 0x00586fa0: addu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x2a) = v1;                             // 0x00586fa4: sh $v1, 0x2a($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586fa8: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00586fac: lb $v1, 0x186($v1)
    if (v1 != 0) goto label_0x587174;                           // 0x00586fb0: bnez $v1, 0x587174
    /* nop */                                                   // 0x00586fb4: nop 
    v1 = *(uint16_t*)((v0) + 0x26);                             // 0x00586fb8: lhu $v1, 0x26($v0)
    if (v1 == 0) goto label_0x586fcc;                           // 0x00586fbc: beqz $v1, 0x586fcc
    /* nop */                                                   // 0x00586fc0: nop 
    goto label_0x586fd4;                                        // 0x00586fc4: b 0x586fd4
    a2 = *(uint16_t*)((a0) + 0x1c);                             // 0x00586fc8: lhu $a2, 0x1c($a0)
label_0x586fcc:
    v1 = *(uint16_t*)((v0) + 0x1c);                             // 0x00586fcc: lhu $v1, 0x1c($v0)
    a2 = *(uint16_t*)((a0) + 0x1c);                             // 0x00586fd0: lhu $a2, 0x1c($a0)
label_0x586fd4:
    a3 = v1 & 0xffff;                                           // 0x00586fd4: andi $a3, $v1, 0xffff
    at = (a2 < a3) ? 1 : 0;                                     // 0x00586fd8: slt $at, $a2, $a3
    if (at == 0) goto label_0x587088;                           // 0x00586fdc: beqz $at, 0x587088
    /* nop */                                                   // 0x00586fe0: nop 
    a1 = *(uint8_t*)((a0) + 0x4a);                              // 0x00586fe4: lbu $a1, 0x4a($a0)
    v1 = 3;                                                     // 0x00586fe8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x587034;                          // 0x00586fec: beq $a1, $v1, 0x587034
    v1 = 2;                                                     // 0x00586ff0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x587004;                          // 0x00586ff4: beq $a1, $v1, 0x587004
    /* nop */                                                   // 0x00586ff8: nop 
    goto label_0x587054;                                        // 0x00586ffc: b 0x587054
    v1 = *(uint8_t*)((v0) + 0x51);                              // 0x00587000: lbu $v1, 0x51($v0)
label_0x587004:
    v1 = *(uint16_t*)((a0) + 0x3e);                             // 0x00587004: lhu $v1, 0x3e($a0)
    v1 = a3 - v1;                                               // 0x00587008: subu $v1, $a3, $v1
    a1 = v1 - a2;                                               // 0x0058700c: subu $a1, $v1, $a2
    if (a1 >= 0) goto label_0x587020;                           // 0x00587010: bgez $a1, 0x587020
    v1 = a1 >> 1;                                               // 0x00587014: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x00587018: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x0058701c: sra $v1, $v1, 1
label_0x587020:
    a1 = v1 & 0xffff;                                           // 0x00587020: andi $a1, $v1, 0xffff
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x00587024: lhu $v1, 0x28($a0)
    v1 = v1 + a1;                                               // 0x00587028: addu $v1, $v1, $a1
    goto label_0x587088;                                        // 0x0058702c: b 0x587088
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00587030: sh $v1, 0x28($a0)
label_0x587034:
    a1 = *(uint16_t*)((a0) + 0x3e);                             // 0x00587034: lhu $a1, 0x3e($a0)
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x00587038: lhu $v1, 0x28($a0)
    a1 = a3 - a1;                                               // 0x0058703c: subu $a1, $a3, $a1
    a1 = a1 - a2;                                               // 0x00587040: subu $a1, $a1, $a2
    a1 = a1 & 0xffff;                                           // 0x00587044: andi $a1, $a1, 0xffff
    v1 = v1 + a1;                                               // 0x00587048: addu $v1, $v1, $a1
    goto label_0x587088;                                        // 0x0058704c: b 0x587088
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00587050: sh $v1, 0x28($a0)
label_0x587054:
    if (v1 == 0) goto label_0x587088;                           // 0x00587054: beqz $v1, 0x587088
    /* nop */                                                   // 0x00587058: nop 
    v1 = *(uint16_t*)((a0) + 0x3e);                             // 0x0058705c: lhu $v1, 0x3e($a0)
    v1 = a3 - v1;                                               // 0x00587060: subu $v1, $a3, $v1
    a1 = v1 - a2;                                               // 0x00587064: subu $a1, $v1, $a2
    if (a1 >= 0) goto label_0x587078;                           // 0x00587068: bgez $a1, 0x587078
    v1 = a1 >> 1;                                               // 0x0058706c: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x00587070: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x00587074: sra $v1, $v1, 1
label_0x587078:
    a1 = v1 & 0xffff;                                           // 0x00587078: andi $a1, $v1, 0xffff
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x0058707c: lhu $v1, 0x28($a0)
    v1 = v1 + a1;                                               // 0x00587080: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00587084: sh $v1, 0x28($a0)
label_0x587088:
    a2 = *(uint16_t*)((v0) + 0x1e);                             // 0x00587088: lhu $a2, 0x1e($v0)
    v1 = *(uint16_t*)((a0) + 0x38);                             // 0x0058708c: lhu $v1, 0x38($a0)
    at = (v1 < a2) ? 1 : 0;                                     // 0x00587090: slt $at, $v1, $a2
    if (at == 0) goto label_0x587174;                           // 0x00587094: beqz $at, 0x587174
    /* nop */                                                   // 0x00587098: nop 
    v1 = *(uint8_t*)((v0) + 0x48);                              // 0x0058709c: lbu $v1, 0x48($v0)
    if (v1 != 0) goto label_0x58710c;                           // 0x005870a0: bnez $v1, 0x58710c
    /* nop */                                                   // 0x005870a4: nop 
    a1 = *(uint8_t*)((a0) + 0x4b);                              // 0x005870a8: lbu $a1, 0x4b($a0)
    v1 = 3;                                                     // 0x005870ac: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5870c8;                          // 0x005870b0: beq $a1, $v1, 0x5870c8
    v1 = 2;                                                     // 0x005870b4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x587174;                          // 0x005870b8: beq $a1, $v1, 0x587174
    /* nop */                                                   // 0x005870bc: nop 
    goto label_0x5870e4;                                        // 0x005870c0: b 0x5870e4
    v0 = *(uint16_t*)((v0) + 0x38);                             // 0x005870c4: lhu $v0, 0x38($v0)
label_0x5870c8:
    v1 = *(uint16_t*)((v0) + 0x38);                             // 0x005870c8: lhu $v1, 0x38($v0)
    v0 = *(uint16_t*)((a0) + 0x2a);                             // 0x005870cc: lhu $v0, 0x2a($a0)
    v1 = a2 - v1;                                               // 0x005870d0: subu $v1, $a2, $v1
    v1 = v1 & 0xffff;                                           // 0x005870d4: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x005870d8: addu $v0, $v0, $v1
    goto label_0x587174;                                        // 0x005870dc: b 0x587174
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x005870e0: sh $v0, 0x2a($a0)
label_0x5870e4:
    v1 = a2 - v0;                                               // 0x005870e4: subu $v1, $a2, $v0
    if (v1 >= 0) goto label_0x5870f8;                           // 0x005870e8: bgez $v1, 0x5870f8
    v0 = v1 >> 1;                                               // 0x005870ec: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005870f0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005870f4: sra $v0, $v0, 1
label_0x5870f8:
    v1 = v0 & 0xffff;                                           // 0x005870f8: andi $v1, $v0, 0xffff
    v0 = *(uint16_t*)((a0) + 0x2a);                             // 0x005870fc: lhu $v0, 0x2a($a0)
    v0 = v0 + v1;                                               // 0x00587100: addu $v0, $v0, $v1
    goto label_0x587174;                                        // 0x00587104: b 0x587174
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x00587108: sh $v0, 0x2a($a0)
label_0x58710c:
    a1 = *(uint8_t*)((a0) + 0x4b);                              // 0x0058710c: lbu $a1, 0x4b($a0)
    v1 = 3;                                                     // 0x00587110: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x58712c;                          // 0x00587114: beq $a1, $v1, 0x58712c
    v1 = 2;                                                     // 0x00587118: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x587174;                          // 0x0058711c: beq $a1, $v1, 0x587174
    /* nop */                                                   // 0x00587120: nop 
    goto label_0x58714c;                                        // 0x00587124: b 0x58714c
    v1 = *(uint16_t*)((v0) + 0x40);                             // 0x00587128: lhu $v1, 0x40($v0)
label_0x58712c:
    a1 = *(uint16_t*)((v0) + 0x40);                             // 0x0058712c: lhu $a1, 0x40($v0)
    v1 = *(uint16_t*)((v0) + 0x38);                             // 0x00587130: lhu $v1, 0x38($v0)
    v0 = *(uint16_t*)((a0) + 0x2a);                             // 0x00587134: lhu $v0, 0x2a($a0)
    v1 = a1 - v1;                                               // 0x00587138: subu $v1, $a1, $v1
    v1 = v1 & 0xffff;                                           // 0x0058713c: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x00587140: addu $v0, $v0, $v1
    goto label_0x587174;                                        // 0x00587144: b 0x587174
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x00587148: sh $v0, 0x2a($a0)
label_0x58714c:
    v0 = *(uint16_t*)((v0) + 0x38);                             // 0x0058714c: lhu $v0, 0x38($v0)
    v1 = v1 - v0;                                               // 0x00587150: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x587164;                           // 0x00587154: bgez $v1, 0x587164
    v0 = v1 >> 1;                                               // 0x00587158: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0058715c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00587160: sra $v0, $v0, 1
label_0x587164:
    v1 = v0 & 0xffff;                                           // 0x00587164: andi $v1, $v0, 0xffff
    v0 = *(uint16_t*)((a0) + 0x2a);                             // 0x00587168: lhu $v0, 0x2a($a0)
    v0 = v0 + v1;                                               // 0x0058716c: addu $v0, $v0, $v1
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x00587170: sh $v0, 0x2a($a0)
label_0x587174:
    v0 = *(uint8_t*)((a0) + 0x45);                              // 0x00587174: lbu $v0, 0x45($a0)
    *(uint16_t*)((a0) + 0x2c) = v0;                             // 0x00587178: sh $v0, 0x2c($a0)
    v0 = *(uint8_t*)((a0) + 0x45);                              // 0x0058717c: lbu $v0, 0x45($a0)
    *(uint16_t*)((a0) + 0x2e) = v0;                             // 0x00587180: sh $v0, 0x2e($a0)
label_0x587184:
    v0 = 0;                                                     // 0x00587184: move $v0, $zero
label_0x587188:
    return;                                                     // 0x00587188: jr $ra
}