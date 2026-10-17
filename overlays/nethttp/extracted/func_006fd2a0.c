void func_006fd2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fd2a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fd2a4: sd $ra, 0($sp)
    func_006d8248();  // 6d8248                                 // 0x006fd2a8: jal 0x6d8248
    /* nop */                                                   // 0x006fd2ac: nop 
    if (v0 != 0) goto label_0x6fd2c0;                           // 0x006fd2b0: bnez $v0, 0x6fd2c0
    /* nop */                                                   // 0x006fd2b4: nop 
    goto label_0x6fd2c8;                                        // 0x006fd2b8: b 0x6fd2c8
    v0 = 1;                                                     // 0x006fd2bc: addiu $v0, $zero, 1
label_0x6fd2c0:
    func_006fd2d8();  // 6fd2d8                                 // 0x006fd2c0: jal 0x6fd2d8
    a0 = v0;                                                    // 0x006fd2c4: move $a0, $v0
label_0x6fd2c8:
    ra = *(int64_t*)(sp);                                       // 0x006fd2c8: ld $ra, 0($sp)
    return;                                                     // 0x006fd2cc: jr $ra
    sp = sp + 0x10;                                             // 0x006fd2d0: addiu $sp, $sp, 0x10
}