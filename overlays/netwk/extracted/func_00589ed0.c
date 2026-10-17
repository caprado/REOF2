void func_00589ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00589ed0: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x00589ed4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00589ed8: sd $ra, 0x20($sp)
    a0 = -0xa;                                                  // 0x00589edc: addiu $a0, $zero, -0xa
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589ee0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00589ee4: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589ee8: lw $v1, -0x5d74($gp)
    s0 = 0;                                                     // 0x00589eec: move $s0, $zero
    a1 = *(uint16_t*)((v1) + 0x188);                            // 0x00589ef0: lhu $a1, 0x188($v1)
    at = v1 + at;                                               // 0x00589ef4: addu $at, $v1, $at
    a1 = a1 << 2;                                               // 0x00589ef8: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x00589efc: addu $a1, $v1, $a1
    a1 = a1 + 0x1540;                                           // 0x00589f00: addiu $a1, $a1, 0x1540
    *(uint32_t*)((sp) + 0x3c) = a1;                             // 0x00589f04: sw $a1, 0x3c($sp)
    a3 = *(uint16_t*)((at) + -0x276c);                          // 0x00589f08: lhu $a3, -0x276c($at)
    a1 = *(int8_t*)((v1) + 0x186);                              // 0x00589f0c: lb $a1, 0x186($v1)
    a2 = a3 << 1;                                               // 0x00589f10: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00589f14: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x00589f18: sll $a2, $a2, 3
    a2 = a2 - a3;                                               // 0x00589f1c: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x00589f20: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x00589f24: addu $a2, $v1, $a2
    if (a1 == a0) goto label_0x58a0f0;                          // 0x00589f28: beq $a1, $a0, 0x58a0f0
    s1 = a2 + 0x24e0;                                           // 0x00589f2c: addiu $s1, $a2, 0x24e0
    at = 1 << 16;                                               // 0x00589f30: lui $at, 1
    v0 = *(uint8_t*)((s1) + 0x50);                              // 0x00589f34: lbu $v0, 0x50($s1)
    at = v1 + at;                                               // 0x00589f38: addu $at, $v1, $at
    a0 = *(uint16_t*)((s1) + 0x3e);                             // 0x00589f3c: lhu $a0, 0x3e($s1)
    a1 = *(uint16_t*)((at) + -0x2732);                          // 0x00589f40: lhu $a1, -0x2732($at)
    v0 = v0 & 2;                                                // 0x00589f44: andi $v0, $v0, 2
    a0 = a0 + a1;                                               // 0x00589f48: addu $a0, $a0, $a1
    if (v0 != 0) goto label_0x589fa8;                           // 0x00589f4c: bnez $v0, 0x589fa8
    a2 = a0 & 0xffff;                                           // 0x00589f50: andi $a2, $a0, 0xffff
    if (a1 == 0) goto label_0x589f94;                           // 0x00589f54: beqz $a1, 0x589f94
    at = 1 << 16;                                               // 0x00589f58: lui $at, 1
    at = 1 << 16;                                               // 0x00589f5c: lui $at, 1
    a0 = *(uint16_t*)((v1) + 0xdf6);                            // 0x00589f60: lhu $a0, 0xdf6($v1)
    at = v1 + at;                                               // 0x00589f64: addu $at, $v1, $at
    v0 = a2 & 0xffff;                                           // 0x00589f68: andi $v0, $a2, 0xffff
    a1 = *(uint16_t*)((at) + -0x2724);                          // 0x00589f6c: lhu $a1, -0x2724($at)
    v0 = v0 + a0;                                               // 0x00589f70: addu $v0, $v0, $a0
    at = (a1 < v0) ? 1 : 0;                                     // 0x00589f74: slt $at, $a1, $v0
    if (at == 0) goto label_0x589f90;                           // 0x00589f78: beqz $at, 0x589f90
    a0 = s1;                                                    // 0x00589f7c: move $a0, $s1
    func_0058a290();  // 58a290                                 // 0x00589f80: jal 0x58a290
    a1 = sp + 0x3c;                                             // 0x00589f84: addiu $a1, $sp, 0x3c
    goto label_0x589fbc;                                        // 0x00589f88: b 0x589fbc
    a2 = v0 & 0xffff;                                           // 0x00589f8c: andi $a2, $v0, 0xffff
label_0x589f90:
    at = 1 << 16;                                               // 0x00589f90: lui $at, 1
label_0x589f94:
    at = v1 + at;                                               // 0x00589f94: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x272a);                          // 0x00589f98: lhu $v0, -0x272a($at)
    v0 = a2 + v0;                                               // 0x00589f9c: addu $v0, $a2, $v0
    goto label_0x589fbc;                                        // 0x00589fa0: b 0x589fbc
    a2 = v0 & 0xffff;                                           // 0x00589fa4: andi $a2, $v0, 0xffff
label_0x589fa8:
    at = 1 << 16;                                               // 0x00589fa8: lui $at, 1
    at = v1 + at;                                               // 0x00589fac: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x272a);                          // 0x00589fb0: lhu $v0, -0x272a($at)
    v0 = a2 + v0;                                               // 0x00589fb4: addu $v0, $a2, $v0
    a2 = v0 & 0xffff;                                           // 0x00589fb8: andi $a2, $v0, 0xffff
label_0x589fbc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589fbc: lw $v0, -0x5d74($gp)
    v0 = *(int8_t*)((v0) + 0x186);                              // 0x00589fc0: lb $v0, 0x186($v0)
    if (v0 != 0) goto label_0x589fdc;                           // 0x00589fc4: bnez $v0, 0x589fdc
    /* nop */                                                   // 0x00589fc8: nop 
    v0 = *(uint16_t*)((s1) + 0x3a);                             // 0x00589fcc: lhu $v0, 0x3a($s1)
    s0 = *(uint16_t*)((s1) + 0x3c);                             // 0x00589fd0: lhu $s0, 0x3c($s1)
    v0 = a2 + v0;                                               // 0x00589fd4: addu $v0, $a2, $v0
    a2 = v0 & 0xffff;                                           // 0x00589fd8: andi $a2, $v0, 0xffff
label_0x589fdc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589fdc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589fe0: lui $at, 1
    a0 = a2;                                                    // 0x00589fe4: move $a0, $a2
    v1 = s0 & 0xffff;                                           // 0x00589fe8: andi $v1, $s0, 0xffff
    a2 = *(int32_t*)((sp) + 0x3c);                              // 0x00589fec: lw $a2, 0x3c($sp)
    at = v0 + at;                                               // 0x00589ff0: addu $at, $v0, $at
    a1 = *(uint16_t*)((at) + -0x2728);                          // 0x00589ff4: lhu $a1, -0x2728($at)
    at = 1 << 16;                                               // 0x00589ff8: lui $at, 1
    v1 = v1 + a1;                                               // 0x00589ffc: addu $v1, $v1, $a1
    at = v0 + at;                                               // 0x0058a000: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x0058a004: lhu $v0, -0x2730($at)
    v0 = v0 + v1;                                               // 0x0058a008: addu $v0, $v0, $v1
    func_00585670();  // 585670                                 // 0x0058a00c: jal 0x585670
    a1 = v0 & 0xffff;                                           // 0x0058a010: andi $a1, $v0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a014: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a018: lui $at, 1
    v1 = 1;                                                     // 0x0058a01c: addiu $v1, $zero, 1
    at = a2 + at;                                               // 0x0058a020: addu $at, $a2, $at
    a0 = *(uint16_t*)((a2) + 0xdf6);                            // 0x0058a024: lhu $a0, 0xdf6($a2)
    a1 = *(uint16_t*)((at) + -0x2732);                          // 0x0058a028: lhu $a1, -0x2732($at)
    at = 1 << 16;                                               // 0x0058a02c: lui $at, 1
    a1 = a1 + a0;                                               // 0x0058a030: addu $a1, $a1, $a0
    at = a2 + at;                                               // 0x0058a034: addu $at, $a2, $at
    *(uint16_t*)((at) + -0x272e) = a1;                          // 0x0058a038: sh $a1, -0x272e($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a03c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a040: lui $at, 1
    at = a0 + at;                                               // 0x0058a044: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2732) = a1;                          // 0x0058a048: sh $a1, -0x2732($at)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a04c: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a050: lui $at, 1
    a1 = *(uint16_t*)((a2) + 0x16);                             // 0x0058a054: lhu $a1, 0x16($a2)
    a0 = *(uint16_t*)((a2) + 0xdf6);                            // 0x0058a058: lhu $a0, 0xdf6($a2)
    a0 = a1 + a0;                                               // 0x0058a05c: addu $a0, $a1, $a0
    *(uint16_t*)((a2) + 0x16) = a0;                             // 0x0058a060: sh $a0, 0x16($a2)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a064: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x0058a068: addu $at, $a2, $at
    a1 = *(uint8_t*)((a2) + 0xdf6);                             // 0x0058a06c: lbu $a1, 0xdf6($a2)
    a0 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a070: lbu $a0, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a074: lui $at, 1
    a0 = a0 + a1;                                               // 0x0058a078: addu $a0, $a0, $a1
    at = a2 + at;                                               // 0x0058a07c: addu $at, $a2, $at
    *(uint8_t*)((at) + -0x2722) = a0;                           // 0x0058a080: sb $a0, -0x2722($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a084: lw $a1, -0x5d74($gp)
    a0 = *(int8_t*)((a1) + 0x186);                              // 0x0058a088: lb $a0, 0x186($a1)
    if (a0 != v1) goto label_0x58a194;                          // 0x0058a08c: bne $a0, $v1, 0x58a194
    at = 1 << 16;                                               // 0x0058a090: lui $at, 1
    at = a1 + at;                                               // 0x0058a094: addu $at, $a1, $at
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x0058a098: lw $a1, 0x3c($sp)
    a0 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a09c: lhu $a0, -0x272e($at)
    v1 = *(uint16_t*)(a1);                                      // 0x0058a0a0: lhu $v1, 0($a1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0058a0a4: slt $at, $v1, $a0
    if (at == 0) goto label_0x58a0b4;                           // 0x0058a0a8: beqz $at, 0x58a0b4
    /* nop */                                                   // 0x0058a0ac: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x0058a0b0: sh $a0, 0($a1)
label_0x58a0b4:
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x0058a0b4: lw $v1, 0x3c($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a0b8: lw $a0, -0x5d74($gp)
    a1 = v1 + 2;                                                // 0x0058a0bc: addiu $a1, $v1, 2
    a0 = *(uint16_t*)((a0) + 0xdf8);                            // 0x0058a0c0: lhu $a0, 0xdf8($a0)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x0058a0c4: lhu $v1, 2($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0058a0c8: slt $at, $v1, $a0
    if (at == 0) goto label_0x58a0d8;                           // 0x0058a0cc: beqz $at, 0x58a0d8
    /* nop */                                                   // 0x0058a0d0: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x0058a0d4: sh $a0, 0($a1)
label_0x58a0d8:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a0d8: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a0dc: lui $at, 1
    at = v1 + at;                                               // 0x0058a0e0: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272c);                          // 0x0058a0e4: lhu $v1, -0x272c($at)
    goto label_0x58a194;                                        // 0x0058a0e8: b 0x58a194
    *(uint16_t*)((s1) + 0x38) = v1;                             // 0x0058a0ec: sh $v1, 0x38($s1)
label_0x58a0f0:
    a1 = *(uint16_t*)((v1) + 0x16);                             // 0x0058a0f0: lhu $a1, 0x16($v1)
    at = 1 << 16;                                               // 0x0058a0f4: lui $at, 1
    a0 = *(uint16_t*)((v1) + 0xdf6);                            // 0x0058a0f8: lhu $a0, 0xdf6($v1)
    a2 = *(uint16_t*)((s1) + 0x3e);                             // 0x0058a0fc: lhu $a2, 0x3e($s1)
    a0 = a1 + a0;                                               // 0x0058a100: addu $a0, $a1, $a0
    *(uint16_t*)((v1) + 0x16) = a0;                             // 0x0058a104: sh $a0, 0x16($v1)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a108: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x0058a10c: addu $at, $a1, $at
    a0 = *(uint8_t*)((a1) + 0xdf6);                             // 0x0058a110: lbu $a0, 0xdf6($a1)
    v1 = *(uint8_t*)((at) + -0x2722);                           // 0x0058a114: lbu $v1, -0x2722($at)
    at = 1 << 16;                                               // 0x0058a118: lui $at, 1
    v1 = v1 + a0;                                               // 0x0058a11c: addu $v1, $v1, $a0
    at = a1 + at;                                               // 0x0058a120: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x2722) = v1;                           // 0x0058a124: sb $v1, -0x2722($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a128: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((s1) + 0x22);                             // 0x0058a12c: lhu $v1, 0x22($s1)
    a0 = *(uint16_t*)((a0) + 0x16);                             // 0x0058a130: lhu $a0, 0x16($a0)
    a0 = a2 + a0;                                               // 0x0058a134: addu $a0, $a2, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x0058a138: slt $at, $v1, $a0
    if (at == 0) goto label_0x58a148;                           // 0x0058a13c: beqz $at, 0x58a148
    /* nop */                                                   // 0x0058a140: nop 
    *(uint16_t*)((s1) + 0x22) = a0;                             // 0x0058a144: sh $a0, 0x22($s1)
label_0x58a148:
    v1 = *(uint8_t*)((s1) + 0x50);                              // 0x0058a148: lbu $v1, 0x50($s1)
    v1 = v1 & 2;                                                // 0x0058a14c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x58a174;                           // 0x0058a150: beqz $v1, 0x58a174
    /* nop */                                                   // 0x0058a154: nop 
    a0 = *(uint16_t*)((s1) + 0x22);                             // 0x0058a158: lhu $a0, 0x22($s1)
    v1 = *(uint16_t*)((s1) + 0x20);                             // 0x0058a15c: lhu $v1, 0x20($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0058a160: slt $at, $v1, $a0
    if (at == 0) goto label_0x58a194;                           // 0x0058a164: beqz $at, 0x58a194
    /* nop */                                                   // 0x0058a168: nop 
    goto label_0x58a194;                                        // 0x0058a16c: b 0x58a194
    *(uint16_t*)((s1) + 0x20) = a0;                             // 0x0058a170: sh $a0, 0x20($s1)
label_0x58a174:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a174: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((s1) + 0x20);                             // 0x0058a178: lhu $v1, 0x20($s1)
    a0 = *(uint16_t*)((a0) + 0xdf6);                            // 0x0058a17c: lhu $a0, 0xdf6($a0)
    a0 = a2 + a0;                                               // 0x0058a180: addu $a0, $a2, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x0058a184: slt $at, $v1, $a0
    if (at == 0) goto label_0x58a194;                           // 0x0058a188: beqz $at, 0x58a194
    /* nop */                                                   // 0x0058a18c: nop 
    *(uint16_t*)((s1) + 0x20) = a0;                             // 0x0058a190: sh $a0, 0x20($s1)
label_0x58a194:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058a194: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a198: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a19c: lq $s0, 0($sp)
    return;                                                     // 0x0058a1a0: jr $ra
    sp = sp + 0x40;                                             // 0x0058a1a4: addiu $sp, $sp, 0x40
}