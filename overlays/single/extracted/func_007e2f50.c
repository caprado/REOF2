void func_007e2f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007e2f50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007e2f54: sd $ra, 0($sp)
    func_007e29a0();  // 7e29a0                                 // 0x007e2f58: jal 0x7e29a0
    /* nop */                                                   // 0x007e2f5c: nop 
    v1 = 2;                                                     // 0x007e2f60: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x7e2f80;                          // 0x007e2f64: bne $v0, $v1, 0x7e2f80
    /* nop */                                                   // 0x007e2f68: nop 
    *(uint8_t*)((a0) + 0x1057) = v1;                            // 0x007e2f6c: sb $v1, 0x1057($a0)
    v0 = 0xc8;                                                  // 0x007e2f70: addiu $v0, $zero, 0xc8
    *(uint8_t*)((a0) + 0x1019) = v0;                            // 0x007e2f74: sb $v0, 0x1019($a0)
    goto label_0x7e2f84;                                        // 0x007e2f78: b 0x7e2f84
    v0 = 1;                                                     // 0x007e2f7c: addiu $v0, $zero, 1
label_0x7e2f80:
    v0 = 0;                                                     // 0x007e2f80: move $v0, $zero
label_0x7e2f84:
    ra = *(int64_t*)(sp);                                       // 0x007e2f84: ld $ra, 0($sp)
    return;                                                     // 0x007e2f88: jr $ra
    sp = sp + 0x10;                                             // 0x007e2f8c: addiu $sp, $sp, 0x10
}