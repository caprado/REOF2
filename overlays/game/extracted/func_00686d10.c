void func_00686d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00686d10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00686d14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00686d18: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xb37);                             // 0x00686d1c: lbu $v0, 0xb37($a0)
    if (v0 != 0) goto label_0x686d48;                           // 0x00686d20: bnez $v0, 0x686d48
    s0 = a0;                                                    // 0x00686d24: move $s0, $a0
    FPU_F0 = *(float*)((gp) + -0x72f0);  // Load float          // 0x00686d28: lwc1 $f0, -0x72f0($gp)
    v0 = g_00249e04;  // Global at 0x00249e04 (gp-0x72ec)       // 0x00686d2c: lh $v0, -0x72ec($gp)
    a1 = sp + 0x28;                                             // 0x00686d30: addiu $a1, $sp, 0x28
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686d34: swc1 $f0, 0($a1)
    func_006152b0();  // 6152b0                                 // 0x00686d38: jal 0x6152b0
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00686d3c: sh $v0, 4($a1)
    goto label_0x686d64;                                        // 0x00686d40: b 0x686d64
    a0 = v0;                                                    // 0x00686d44: move $a0, $v0
label_0x686d48:
    FPU_F0 = *(float*)((gp) + -0x72e8);  // Load float          // 0x00686d48: lwc1 $f0, -0x72e8($gp)
    v0 = g_00249e0c;  // Global at 0x00249e0c (gp-0x72e4)       // 0x00686d4c: lh $v0, -0x72e4($gp)
    a1 = sp + 0x20;                                             // 0x00686d50: addiu $a1, $sp, 0x20
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686d54: swc1 $f0, 0($a1)
    func_006152b0();  // 6152b0                                 // 0x00686d58: jal 0x6152b0
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00686d5c: sh $v0, 4($a1)
    a0 = v0;                                                    // 0x00686d60: move $a0, $v0
label_0x686d64:
    v1 = 0x136;                                                 // 0x00686d64: addiu $v1, $zero, 0x136
    if (a0 == v1) goto label_0x686dac;                          // 0x00686d68: beq $a0, $v1, 0x686dac
    v1 = 0x12e;                                                 // 0x00686d6c: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x686da4;                          // 0x00686d70: beq $a0, $v1, 0x686da4
    /* nop */                                                   // 0x00686d74: nop 
    v1 = 0x137;                                                 // 0x00686d78: addiu $v1, $zero, 0x137
    if (a0 == v1) goto label_0x686d9c;                          // 0x00686d7c: beq $a0, $v1, 0x686d9c
    v1 = 0x12d;                                                 // 0x00686d80: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x686d94;                          // 0x00686d84: beq $a0, $v1, 0x686d94
    /* nop */                                                   // 0x00686d88: nop 
    goto label_0x686db4;                                        // 0x00686d8c: b 0x686db4
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00686d90: sb $zero, 9($s0)
label_0x686d94:
    goto label_0x686db0;                                        // 0x00686d94: b 0x686db0
    a0 = 0;                                                     // 0x00686d98: move $a0, $zero
label_0x686d9c:
    goto label_0x686db0;                                        // 0x00686d9c: b 0x686db0
    a0 = 3;                                                     // 0x00686da0: addiu $a0, $zero, 3
label_0x686da4:
    goto label_0x686db0;                                        // 0x00686da4: b 0x686db0
    a0 = 1;                                                     // 0x00686da8: addiu $a0, $zero, 1
label_0x686dac:
    a0 = 2;                                                     // 0x00686dac: addiu $a0, $zero, 2
label_0x686db0:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00686db0: sb $zero, 9($s0)
label_0x686db4:
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x00686db4: sb $a0, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00686db8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00686dbc: lq $s0, 0($sp)
    return;                                                     // 0x00686dc0: jr $ra
    sp = sp + 0x30;                                             // 0x00686dc4: addiu $sp, $sp, 0x30
}