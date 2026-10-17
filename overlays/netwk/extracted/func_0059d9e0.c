void func_0059d9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059d9e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059d9e4: sd $ra, 0x10($sp)
    goto label_0x59d9fc;                                        // 0x0059d9e8: b 0x59d9fc
    *(vec128_t*)(sp) = s0;                                      // 0x0059d9ec: sq $s0, 0($sp)
label_0x59d9f0:
    func_0059d7c0();  // 59d7c0                                 // 0x0059d9f0: jal 0x59d7c0
    s0 = *(int32_t*)((a0) + 0x10);                              // 0x0059d9f4: lw $s0, 0x10($a0)
    a0 = s0;                                                    // 0x0059d9f8: move $a0, $s0
label_0x59d9fc:
    /* nop */                                                   // 0x0059d9fc: nop 
    /* nop */                                                   // 0x0059da00: nop 
    if (a0 != 0) goto label_0x59d9f0;                           // 0x0059da04: bnez $a0, 0x59d9f0
    /* nop */                                                   // 0x0059da08: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059da0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059da10: lq $s0, 0($sp)
    return;                                                     // 0x0059da14: jr $ra
    sp = sp + 0x20;                                             // 0x0059da18: addiu $sp, $sp, 0x20
}