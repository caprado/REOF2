void func_0054a000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054a000: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054a004: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a008: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a00c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054a010: move $s1, $a1
    s0 = a0;                                                    // 0x0054a014: move $s0, $a0
    func_001b8000();  // 1b8000                                 // 0x0054a018: jal 0x1b8000
    a0 = 2;                                                     // 0x0054a01c: addiu $a0, $zero, 2
    if (s1 != 0) goto label_0x54a048;                           // 0x0054a020: bnez $s1, 0x54a048
    /* nop */                                                   // 0x0054a024: nop 
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0054a028: lw $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x0054a02c: addiu $v1, $v1, -1
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0054a030: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0054a034: lw $v1, 0x10($s0)
    if (v1 >= 0) goto label_0x54a068;                           // 0x0054a038: bgez $v1, 0x54a068
    v1 = 4;                                                     // 0x0054a03c: addiu $v1, $zero, 4
    goto label_0x54a068;                                        // 0x0054a040: b 0x54a068
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0054a044: sw $v1, 0x10($s0)
label_0x54a048:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0054a048: lw $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x0054a04c: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0054a050: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0054a054: lw $v1, 0x10($s0)
    v1 = (v1 < 5) ? 1 : 0;                                      // 0x0054a058: slti $v1, $v1, 5
    if (v1 != 0) goto label_0x54a068;                           // 0x0054a05c: bnez $v1, 0x54a068
    /* nop */                                                   // 0x0054a060: nop 
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0054a064: sw $zero, 0x10($s0)
label_0x54a068:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0054a068: lw $a0, 0x10($s0)
    v1 = 4;                                                     // 0x0054a06c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x54a0e4;                          // 0x0054a070: beq $a0, $v1, 0x54a0e4
    v1 = 2;                                                     // 0x0054a074: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54a0d4;                          // 0x0054a078: beq $a0, $v1, 0x54a0d4
    /* nop */                                                   // 0x0054a07c: nop 
    v1 = 3;                                                     // 0x0054a080: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54a0c4;                          // 0x0054a084: beq $a0, $v1, 0x54a0c4
    v1 = 1;                                                     // 0x0054a088: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54a0b4;                          // 0x0054a08c: beq $a0, $v1, 0x54a0b4
    /* nop */                                                   // 0x0054a090: nop 
    if (a0 == 0) goto label_0x54a0a4;                           // 0x0054a094: beqz $a0, 0x54a0a4
    /* nop */                                                   // 0x0054a098: nop 
    goto label_0x54a0f4;                                        // 0x0054a09c: b 0x54a0f4
    *(uint8_t*)((s0) + 0xb0) = 0;                               // 0x0054a0a0: sb $zero, 0xb0($s0)
label_0x54a0a4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a0a4: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x2254);                            // 0x0054a0a8: lw $v1, 0x2254($v1)
    goto label_0x54a0f0;                                        // 0x0054a0ac: b 0x54a0f0
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x0054a0b0: sw $v1, 0xa8($s0)
label_0x54a0b4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a0b4: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x224c);                            // 0x0054a0b8: lw $v1, 0x224c($v1)
    goto label_0x54a0f0;                                        // 0x0054a0bc: b 0x54a0f0
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x0054a0c0: sw $v1, 0xa8($s0)
label_0x54a0c4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a0c4: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x2264);                            // 0x0054a0c8: lw $v1, 0x2264($v1)
    goto label_0x54a0f0;                                        // 0x0054a0cc: b 0x54a0f0
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x0054a0d0: sw $v1, 0xa8($s0)
label_0x54a0d4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a0d4: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x225c);                            // 0x0054a0d8: lw $v1, 0x225c($v1)
    goto label_0x54a0f0;                                        // 0x0054a0dc: b 0x54a0f0
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x0054a0e0: sw $v1, 0xa8($s0)
label_0x54a0e4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a0e4: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x226c);                            // 0x0054a0e8: lw $v1, 0x226c($v1)
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x0054a0ec: sw $v1, 0xa8($s0)
label_0x54a0f0:
    *(uint8_t*)((s0) + 0xb0) = 0;                               // 0x0054a0f0: sb $zero, 0xb0($s0)
label_0x54a0f4:
    *(uint8_t*)((s0) + 0x1b0) = 0;                              // 0x0054a0f4: sb $zero, 0x1b0($s0)
    a0 = *(int32_t*)((s0) + 0xa8);                              // 0x0054a0f8: lw $a0, 0xa8($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0054a0fc: lw $v1, 0x18($s0)
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x0054a100: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x54a110;                           // 0x0054a104: bnez $v1, 0x54a110
    v1 = a0 + -1;                                               // 0x0054a108: addiu $v1, $a0, -1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0054a10c: sw $v1, 0x18($s0)
label_0x54a110:
    a1 = *(int32_t*)((s0) + 0xa8);                              // 0x0054a110: lw $a1, 0xa8($s0)
    at = (a1 < 0x10) ? 1 : 0;                                   // 0x0054a114: slti $at, $a1, 0x10
    if (at == 0) goto label_0x54a128;                           // 0x0054a118: beqz $at, 0x54a128
    /* nop */                                                   // 0x0054a11c: nop 
    goto label_0x54a160;                                        // 0x0054a120: b 0x54a160
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x0054a124: sw $zero, 0x28($s0)
label_0x54a128:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0054a128: lw $a0, 0x18($s0)
    if (a0 >= 0) goto label_0x54a13c;                           // 0x0054a12c: bgez $a0, 0x54a13c
    v1 = a0 >> 3;                                               // 0x0054a130: sra $v1, $a0, 3
    v1 = a0 + 7;                                                // 0x0054a134: addiu $v1, $a0, 7
    v1 = v1 >> 3;                                               // 0x0054a138: sra $v1, $v1, 3
label_0x54a13c:
    a0 = v1 << 3;                                               // 0x0054a13c: sll $a0, $v1, 3
    v1 = a0 + 8;                                                // 0x0054a140: addiu $v1, $a0, 8
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x0054a144: slt $v1, $v1, $a1
    if (v1 != 0) goto label_0x54a15c;                           // 0x0054a148: bnez $v1, 0x54a15c
    /* nop */                                                   // 0x0054a14c: nop 
    v1 = a0 + -8;                                               // 0x0054a150: addiu $v1, $a0, -8
    goto label_0x54a160;                                        // 0x0054a154: b 0x54a160
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x0054a158: sw $v1, 0x28($s0)
label_0x54a15c:
    *(uint32_t*)((s0) + 0x28) = a0;                             // 0x0054a15c: sw $a0, 0x28($s0)
label_0x54a160:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0054a160: lw $a0, 0x10($s0)
    v1 = 0x56 << 16;                                            // 0x0054a164: lui $v1, 0x56
    v1 = 0x00565520;  // v1 + 0x5520                            // 0x0054a168: addiu $v1, $v1, 0x5520
    a0 = a0 << 2;                                               // 0x0054a16c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054a170: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054a174: lw $v1, 0($v1)
    *(uint32_t*)((s0) + 0xa4) = v1;                             // 0x0054a178: sw $v1, 0xa4($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054a17c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054a184: lq $s0, 0($sp)
    return;                                                     // 0x0054a188: jr $ra
    sp = sp + 0x30;                                             // 0x0054a18c: addiu $sp, $sp, 0x30
}