void func_00686dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00686dd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00686dd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00686dd8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xb37);                             // 0x00686ddc: lbu $v0, 0xb37($a0)
    if (v0 != 0) goto label_0x686e00;                           // 0x00686de0: bnez $v0, 0x686e00
    s0 = a0;                                                    // 0x00686de4: move $s0, $a0
    FPU_F0 = *(float*)((gp) + -0x72e0);  // Load float          // 0x00686de8: lwc1 $f0, -0x72e0($gp)
    a1 = sp + 0x2c;                                             // 0x00686dec: addiu $a1, $sp, 0x2c
    func_006152b0();  // 6152b0                                 // 0x00686df0: jal 0x6152b0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686df4: swc1 $f0, 0($a1)
    goto label_0x686e14;                                        // 0x00686df8: b 0x686e14
    v1 = 0x141;                                                 // 0x00686dfc: addiu $v1, $zero, 0x141
label_0x686e00:
    FPU_F0 = *(float*)((gp) + -0x72dc);  // Load float          // 0x00686e00: lwc1 $f0, -0x72dc($gp)
    a1 = sp + 0x28;                                             // 0x00686e04: addiu $a1, $sp, 0x28
    func_006152b0();  // 6152b0                                 // 0x00686e08: jal 0x6152b0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686e0c: swc1 $f0, 0($a1)
    v1 = 0x141;                                                 // 0x00686e10: addiu $v1, $zero, 0x141
label_0x686e14:
    if (v0 == v1) goto label_0x686e38;                          // 0x00686e14: beq $v0, $v1, 0x686e38
    a0 = 4;                                                     // 0x00686e18: addiu $a0, $zero, 4
    v1 = 0x140;                                                 // 0x00686e1c: addiu $v1, $zero, 0x140
    if (v0 == v1) goto label_0x686e30;                          // 0x00686e20: beq $v0, $v1, 0x686e30
    a0 = 4;                                                     // 0x00686e24: addiu $a0, $zero, 4
    goto label_0x686e40;                                        // 0x00686e28: b 0x686e40
    v1 = 1;                                                     // 0x00686e2c: addiu $v1, $zero, 1
label_0x686e30:
    goto label_0x686e4c;                                        // 0x00686e30: b 0x686e4c
    v1 = 0;                                                     // 0x00686e34: move $v1, $zero
label_0x686e38:
    goto label_0x686e4c;                                        // 0x00686e38: b 0x686e4c
    v1 = 1;                                                     // 0x00686e3c: addiu $v1, $zero, 1
label_0x686e40:
    a0 = 0;                                                     // 0x00686e40: move $a0, $zero
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00686e44: sb $v1, 8($s0)
    v1 = 0;                                                     // 0x00686e48: move $v1, $zero
label_0x686e4c:
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00686e4c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00686e50: sb $v1, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0x13e);                             // 0x00686e54: lbu $v1, 0x13e($s0)
    if (v1 != 0) goto label_0x686e70;                           // 0x00686e58: bnez $v1, 0x686e70
    /* nop */                                                   // 0x00686e5c: nop 
    a0 = s0;                                                    // 0x00686e60: move $a0, $s0
    a1 = 0xa;                                                   // 0x00686e64: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x00686e68: jal 0x1b8a80
    a2 = 0;                                                     // 0x00686e6c: move $a2, $zero
label_0x686e70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00686e70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00686e74: lq $s0, 0($sp)
    return;                                                     // 0x00686e78: jr $ra
    sp = sp + 0x30;                                             // 0x00686e7c: addiu $sp, $sp, 0x30
}