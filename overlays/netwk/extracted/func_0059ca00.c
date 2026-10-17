void func_0059ca00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059ca00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059ca04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059ca08: sq $s0, 0($sp)
    goto label_0x59ca20;                                        // 0x0059ca0c: b 0x59ca20
    s0 = a1;                                                    // 0x0059ca10: move $s0, $a1
label_0x59ca14:
    func_0059c8c0();  // 59c8c0                                 // 0x0059ca14: jal 0x59c8c0
    /* nop */                                                   // 0x0059ca18: nop 
    a0 = v0;                                                    // 0x0059ca1c: move $a0, $v0
label_0x59ca20:
    v0 = s0;                                                    // 0x0059ca20: move $v0, $s0
    s0 = s0 + -1;                                               // 0x0059ca24: addiu $s0, $s0, -1
    /* nop */                                                   // 0x0059ca28: nop 
    if (v0 != 0) goto label_0x59ca14;                           // 0x0059ca2c: bnez $v0, 0x59ca14
    /* nop */                                                   // 0x0059ca30: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059ca34: ld $ra, 0x10($sp)
    v0 = a0;                                                    // 0x0059ca38: move $v0, $a0
    s0 = *(vec128_t*)(sp);                                      // 0x0059ca3c: lq $s0, 0($sp)
    return;                                                     // 0x0059ca40: jr $ra
    sp = sp + 0x20;                                             // 0x0059ca44: addiu $sp, $sp, 0x20
}