void func_001c1ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x001c1ff0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001c1ff4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001c1ff8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c1ffc: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001c2000: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c2004: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001c2008: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c200c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x001c2010: move $s2, $zero
    func_001b4ff0();  // 1b4ff0                                 // 0x001c2014: jal 0x1b4ff0
    *(vec128_t*)(sp) = s0;                                      // 0x001c2018: sq $s0, 0($sp)
    goto label_0x1c20e0;                                        // 0x001c201c: b 0x1c20e0
    v0 = *(int8_t*)(s4);                                        // 0x001c2020: lb $v0, 0($s4)
label_0x1c2024:
    func_001c2370();  // 1c2370                                 // 0x001c2024: jal 0x1c2370
    a1 = sp + 0x60;                                             // 0x001c2028: addiu $a1, $sp, 0x60
    if (v0 != 0) goto label_0x1c20d0;                           // 0x001c202c: bnez $v0, 0x1c20d0
    s0 = v0;                                                    // 0x001c2030: move $s0, $v0
    a0 = s4;                                                    // 0x001c2034: move $a0, $s4
    func_001c23d0();  // 1c23d0                                 // 0x001c2038: jal 0x1c23d0
    a1 = sp + 0x60;                                             // 0x001c203c: addiu $a1, $sp, 0x60
    if (s3 != 0) goto label_0x1c2058;                           // 0x001c2040: bnez $s3, 0x1c2058
    s4 = v0;                                                    // 0x001c2044: move $s4, $v0
    func_001b5090();  // 1b5090                                 // 0x001c2048: jal 0x1b5090
    a0 = sp + 0x60;                                             // 0x001c204c: addiu $a0, $sp, 0x60
    goto label_0x1c20dc;                                        // 0x001c2050: b 0x1c20dc
    /* nop */                                                   // 0x001c2054: nop 
label_0x1c2058:
    s0 = sp + 0x60;                                             // 0x001c2058: addiu $s0, $sp, 0x60
    goto label_0x1c20bc;                                        // 0x001c205c: b 0x1c20bc
    s1 = sp + 0xec;                                             // 0x001c2060: addiu $s1, $sp, 0xec
label_0x1c2064:
    func_001b65d0();  // 1b65d0                                 // 0x001c2064: jal 0x1b65d0
    a0 = s0;                                                    // 0x001c2068: move $a0, $s0
    v1 = v0 & 3;                                                // 0x001c206c: andi $v1, $v0, 3
    goto label_0x1c208c;                                        // 0x001c2070: b 0x1c208c
    a0 = 0;                                                     // 0x001c2074: move $a0, $zero
label_0x1c2078:
    v0 = *(int8_t*)(s0);                                        // 0x001c2078: lb $v0, 0($s0)
    a0 = a0 + 1;                                                // 0x001c207c: addiu $a0, $a0, 1
    *(uint8_t*)(s1) = v0;                                       // 0x001c2080: sb $v0, 0($s1)
    s0 = s0 + 1;                                                // 0x001c2084: addiu $s0, $s0, 1
    s1 = s1 + 1;                                                // 0x001c2088: addiu $s1, $s1, 1
label_0x1c208c:
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x001c208c: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x1c2078;                           // 0x001c2090: bnez $v0, 0x1c2078
    /* nop */                                                   // 0x001c2094: nop 
    a0 = sp + 0xec;                                             // 0x001c2098: addiu $a0, $sp, 0xec
    func_001b5090();  // 1b5090                                 // 0x001c209c: jal 0x1b5090
    *(uint8_t*)(s1) = 0;                                        // 0x001c20a0: sb $zero, 0($s1)
    s2 = s2 + 1;                                                // 0x001c20a4: addiu $s2, $s2, 1
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x001c20a8: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x1c20bc;                           // 0x001c20ac: bnez $v0, 0x1c20bc
    s1 = sp + 0xec;                                             // 0x001c20b0: addiu $s1, $sp, 0xec
    goto label_0x1c20ec;                                        // 0x001c20b4: b 0x1c20ec
    v0 = s2;                                                    // 0x001c20b8: move $v0, $s2
label_0x1c20bc:
    v0 = *(uint8_t*)(s0);                                       // 0x001c20bc: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x1c2064;                           // 0x001c20c0: bnez $v0, 0x1c2064
    /* nop */                                                   // 0x001c20c4: nop 
    goto label_0x1c20dc;                                        // 0x001c20c8: b 0x1c20dc
    /* nop */                                                   // 0x001c20cc: nop 
label_0x1c20d0:
    func_001c2470();  // 1c2470                                 // 0x001c20d0: jal 0x1c2470
    a0 = sp + 0x60;                                             // 0x001c20d4: addiu $a0, $sp, 0x60
    s4 = s0;                                                    // 0x001c20d8: move $s4, $s0
label_0x1c20dc:
    v0 = *(int8_t*)(s4);                                        // 0x001c20dc: lb $v0, 0($s4)
label_0x1c20e0:
    if (v0 != 0) goto label_0x1c2024;                           // 0x001c20e0: bnez $v0, 0x1c2024
    a0 = s4;                                                    // 0x001c20e4: move $a0, $s4
    v0 = 0;                                                     // 0x001c20e8: move $v0, $zero
label_0x1c20ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001c20ec: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001c20f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c20f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c20f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c20fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c2100: lq $s0, 0($sp)
    return;                                                     // 0x001c2104: jr $ra
    sp = sp + 0xf0;                                             // 0x001c2108: addiu $sp, $sp, 0xf0
}