void func_0059da20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059da20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059da24: sd $ra, 0x10($sp)
    goto label_0x59da3c;                                        // 0x0059da28: b 0x59da3c
    *(vec128_t*)(sp) = s0;                                      // 0x0059da2c: sq $s0, 0($sp)
label_0x59da30:
    func_0059d7c0();  // 59d7c0                                 // 0x0059da30: jal 0x59d7c0
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x0059da34: lw $s0, 0xc($a0)
    a0 = s0;                                                    // 0x0059da38: move $a0, $s0
label_0x59da3c:
    /* nop */                                                   // 0x0059da3c: nop 
    /* nop */                                                   // 0x0059da40: nop 
    if (a0 != 0) goto label_0x59da30;                           // 0x0059da44: bnez $a0, 0x59da30
    /* nop */                                                   // 0x0059da48: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059da4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059da50: lq $s0, 0($sp)
    return;                                                     // 0x0059da54: jr $ra
    sp = sp + 0x20;                                             // 0x0059da58: addiu $sp, $sp, 0x20
}