void func_00689f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00689f20: addiu $sp, $sp, -0x30
    a1 = 0x39 << 16;                                            // 0x00689f24: lui $a1, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00689f28: sd $ra, 0x20($sp)
    a1 = 0x00396e10;  // a1 + 0x6e10                            // 0x00689f2c: addiu $a1, $a1, 0x6e10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00689f30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00689f34: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00689f38: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0x23c);                             // 0x00689f3c: lw $v1, 0x23c($a0)
    a2 = *(uint8_t*)((a0) + 0x240);                             // 0x00689f40: lbu $a2, 0x240($a0)
    v1 = v1 & 8;                                                // 0x00689f44: andi $v1, $v1, 8
    a0 = a2 << 6;                                               // 0x00689f48: sll $a0, $a2, 6
    if (v1 == 0) goto label_0x689f5c;                           // 0x00689f4c: beqz $v1, 0x689f5c
    s0 = a1 + a0;                                               // 0x00689f50: addu $s0, $a1, $a0
    goto label_0x689f64;                                        // 0x00689f54: b 0x689f64
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00689f58: sb $zero, 1($s1)
label_0x689f5c:
    v1 = 1;                                                     // 0x00689f5c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x00689f60: sb $v1, 1($s1)
label_0x689f64:
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x00689f64: lb $v1, 0x25($s0)
    if (v1 <= 0) goto label_0x68a12c;                           // 0x00689f68: blez $v1, 0x68a12c
    /* nop */                                                   // 0x00689f6c: nop 
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00689f70: lw $a0, 0x20($s0)
    v1 = a0 & 2;                                                // 0x00689f74: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x689fa8;                           // 0x00689f78: beqz $v1, 0x689fa8
    v1 = a0 & 0x80;                                             // 0x00689f7c: andi $v1, $a0, 0x80
    a1 = *(int32_t*)((s0) + 0x30);                              // 0x00689f80: lw $a1, 0x30($s0)
    if (a1 == 0) goto label_0x689f98;                           // 0x00689f84: beqz $a1, 0x689f98
    a0 = s1;                                                    // 0x00689f88: move $a0, $s1
    func_006890e0();  // 6890e0                                 // 0x00689f8c: jal 0x6890e0
    a0 = s0;                                                    // 0x00689f90: move $a0, $s0
    a0 = s1;                                                    // 0x00689f94: move $a0, $s1
label_0x689f98:
    func_0068a170();  // 68a170                                 // 0x00689f98: jal 0x68a170
    a1 = s0;                                                    // 0x00689f9c: move $a1, $s0
    goto label_0x68a118;                                        // 0x00689fa0: b 0x68a118
    FPU_F2 = *(float*)((s1) + 0x200);  // Load float            // 0x00689fa4: lwc1 $f2, 0x200($s1)
label_0x689fa8:
    if (v1 == 0) goto label_0x68a114;                           // 0x00689fa8: beqz $v1, 0x68a114
    /* nop */                                                   // 0x00689fac: nop 
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x00689fb0: lbu $v1, 0x1b($s0)
    v0 = 8;                                                     // 0x00689fb4: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x68a014;                          // 0x00689fb8: beq $v1, $v0, 0x68a014
    v0 = 4;                                                     // 0x00689fbc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x68a004;                          // 0x00689fc0: beq $v1, $v0, 0x68a004
    /* nop */                                                   // 0x00689fc4: nop 
    v0 = 2;                                                     // 0x00689fc8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x689ff4;                          // 0x00689fcc: beq $v1, $v0, 0x689ff4
    v0 = 1;                                                     // 0x00689fd0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x689fe4;                          // 0x00689fd4: beq $v1, $v0, 0x689fe4
    /* nop */                                                   // 0x00689fd8: nop 
    goto label_0x68a020;                                        // 0x00689fdc: b 0x68a020
    /* nop */                                                   // 0x00689fe0: nop 
label_0x689fe4:
    v0 = *(int8_t*)((s0) + 0x17);                               // 0x00689fe4: lb $v0, 0x17($s0)
    v0 = v0 + 1;                                                // 0x00689fe8: addiu $v0, $v0, 1
    goto label_0x68a020;                                        // 0x00689fec: b 0x68a020
    *(uint8_t*)((s0) + 0x17) = v0;                              // 0x00689ff0: sb $v0, 0x17($s0)
label_0x689ff4:
    v0 = *(int8_t*)((s0) + 0x16);                               // 0x00689ff4: lb $v0, 0x16($s0)
    v0 = v0 + 1;                                                // 0x00689ff8: addiu $v0, $v0, 1
    goto label_0x68a020;                                        // 0x00689ffc: b 0x68a020
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x0068a000: sb $v0, 0x16($s0)
label_0x68a004:
    v0 = *(int8_t*)((s0) + 0x17);                               // 0x0068a004: lb $v0, 0x17($s0)
    v0 = v0 + -1;                                               // 0x0068a008: addiu $v0, $v0, -1
    goto label_0x68a020;                                        // 0x0068a00c: b 0x68a020
    *(uint8_t*)((s0) + 0x17) = v0;                              // 0x0068a010: sb $v0, 0x17($s0)
label_0x68a014:
    v0 = *(int8_t*)((s0) + 0x16);                               // 0x0068a014: lb $v0, 0x16($s0)
    v0 = v0 + -1;                                               // 0x0068a018: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x0068a01c: sb $v0, 0x16($s0)
label_0x68a020:
    func_001afb40();  // 1afb40                                 // 0x0068a020: jal 0x1afb40
    /* nop */                                                   // 0x0068a024: nop 
    a3 = 1;                                                     // 0x0068a028: addiu $a3, $zero, 1
    if (v0 != a3) goto label_0x68a0b0;                          // 0x0068a02c: bne $v0, $a3, 0x68a0b0
    at = 0x49 << 16;                                            // 0x0068a030: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0068a034: lui $v1, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0068a038: lbu $a2, 0x12bd($at)
    v1 = 0x0047bd33;  // v1 + -0x42cd                           // 0x0068a03c: addiu $v1, $v1, -0x42cd
    a0 = *(uint8_t*)((s0) + 0x27);                              // 0x0068a040: lbu $a0, 0x27($s0)
    a1 = a2 << 4;                                               // 0x0068a044: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0068a048: addu $a1, $a1, $a2
    a2 = a1 << 8;                                               // 0x0068a04c: sll $a2, $a1, 8
    v1 = v1 + a2;                                               // 0x0068a050: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0068a054: lbu $v1, 0($v1)
    v1 = a3 << v1;                                              // 0x0068a058: sllv $v1, $a3, $v1
    v1 = a0 & v1;                                               // 0x0068a05c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x68a0b0;                           // 0x0068a060: beqz $v1, 0x68a0b0
    v1 = 0x48 << 16;                                            // 0x0068a064: lui $v1, 0x48
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0068a068: lbu $a0, 3($s0)
    v1 = 0x0047c9f0;  // v1 + -0x3610                           // 0x0068a06c: addiu $v1, $v1, -0x3610
    v1 = v1 + a2;                                               // 0x0068a070: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0068a074: lbu $v1, 0($v1)
    if (a0 != v1) goto label_0x68a0b0;                          // 0x0068a078: bne $a0, $v1, 0x68a0b0
    a0 = 0x48 << 16;                                            // 0x0068a07c: lui $a0, 0x48
    v1 = 0x2000 << 16;                                          // 0x0068a080: lui $v1, 0x2000
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x0068a084: addiu $a0, $a0, -0x3718
    a0 = a0 + a2;                                               // 0x0068a088: addu $a0, $a0, $a2
    a0 = *(int32_t*)(a0);                                       // 0x0068a08c: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0068a090: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x68a0b0;                           // 0x0068a094: beqz $v1, 0x68a0b0
    /* nop */                                                   // 0x0068a098: nop 
    v0 = 0x48 << 16;                                            // 0x0068a09c: lui $v0, 0x48
    a1 = 9;                                                     // 0x0068a0a0: addiu $a1, $zero, 9
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0068a0a4: addiu $v0, $v0, -0x42d0
    func_0065db60();  // 65db60                                 // 0x0068a0a8: jal 0x65db60
    a0 = v0 + a2;                                               // 0x0068a0ac: addu $a0, $v0, $a2
label_0x68a0b0:
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0068a0b0: lw $a1, 0x34($s0)
    if (a1 == 0) goto label_0x68a0d0;                           // 0x0068a0b4: beqz $a1, 0x68a0d0
    /* nop */                                                   // 0x0068a0b8: nop 
    a2 = *(int32_t*)((s0) + 0x38);                              // 0x0068a0bc: lw $a2, 0x38($s0)
    if (a2 == 0) goto label_0x68a0d0;                           // 0x0068a0c0: beqz $a2, 0x68a0d0
    a0 = s0;                                                    // 0x0068a0c4: move $a0, $s0
    func_00689280();  // 689280                                 // 0x0068a0c8: jal 0x689280
    /* nop */                                                   // 0x0068a0cc: nop 
label_0x68a0d0:
    a1 = *(int32_t*)((s0) + 0x3c);                              // 0x0068a0d0: lw $a1, 0x3c($s0)
    if (a1 == 0) goto label_0x68a0e4;                           // 0x0068a0d4: beqz $a1, 0x68a0e4
    a0 = s0;                                                    // 0x0068a0d8: move $a0, $s0
    func_006894a0();  // 6894a0                                 // 0x0068a0dc: jal 0x6894a0
    /* nop */                                                   // 0x0068a0e0: nop 
label_0x68a0e4:
    a1 = *(uint8_t*)((s0) + 0x1b);                              // 0x0068a0e4: lbu $a1, 0x1b($s0)
    a0 = -0x81;                                                 // 0x0068a0e8: addiu $a0, $zero, -0x81
    v1 = 1;                                                     // 0x0068a0ec: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 5) = a1;                                 // 0x0068a0f0: sb $a1, 5($s1)
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x0068a0f4: sb $zero, 8($s1)
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x0068a0f8: lw $a1, 0x20($s0)
    a0 = a1 & a0;                                               // 0x0068a0fc: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0x20) = a0;                             // 0x0068a100: sw $a0, 0x20($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0068a104: lw $a0, 0x20($s0)
    a0 = a0 | 2;                                                // 0x0068a108: ori $a0, $a0, 2
    *(uint32_t*)((s0) + 0x20) = a0;                             // 0x0068a10c: sw $a0, 0x20($s0)
    g_0024b1a0 = v1;  // Global at 0x0024b1a0 (gp-0x5f50)       // 0x0068a110: sb $v1, -0x5f50($gp)
label_0x68a114:
    FPU_F2 = *(float*)((s1) + 0x200);  // Load float            // 0x0068a114: lwc1 $f2, 0x200($s1)
label_0x68a118:
    FPU_F1 = *(float*)((s1) + 0x204);  // Load float            // 0x0068a118: lwc1 $f1, 0x204($s1)
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x0068a11c: lwc1 $f0, 0x208($s1)
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x0068a120: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x0068a124: swc1 $f1, 0xc($s0)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x0068a128: swc1 $f0, 0x10($s0)
label_0x68a12c:
    v1 = *(int32_t*)((s1) + 0x23c);                             // 0x0068a12c: lw $v1, 0x23c($s1)
    v1 = v1 & 8;                                                // 0x0068a130: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x68a154;                           // 0x0068a134: beqz $v1, 0x68a154
    /* nop */                                                   // 0x0068a138: nop 
    FPU_F2 = *(float*)((s1) + 0x200);  // Load float            // 0x0068a13c: lwc1 $f2, 0x200($s1)
    FPU_F1 = *(float*)((s1) + 0x204);  // Load float            // 0x0068a140: lwc1 $f1, 0x204($s1)
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x0068a144: lwc1 $f0, 0x208($s1)
    *(float*)((s1) + 0x1f0) = FPU_F2;  // Store float           // 0x0068a148: swc1 $f2, 0x1f0($s1)
    *(float*)((s1) + 0x1f4) = FPU_F1;  // Store float           // 0x0068a14c: swc1 $f1, 0x1f4($s1)
    *(float*)((s1) + 0x1f8) = FPU_F0;  // Store float           // 0x0068a150: swc1 $f0, 0x1f8($s1)
label_0x68a154:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068a154: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068a158: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068a15c: lq $s0, 0($sp)
    return;                                                     // 0x0068a160: jr $ra
    sp = sp + 0x30;                                             // 0x0068a164: addiu $sp, $sp, 0x30
}