void func_0059c930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059c930: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059c934: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c938: sq $s0, 0($sp)
    goto label_0x59c954;                                        // 0x0059c93c: b 0x59c954
    s0 = 0;                                                     // 0x0059c940: move $s0, $zero
label_0x59c944:
    func_0059c8c0();  // 59c8c0                                 // 0x0059c944: jal 0x59c8c0
    /* nop */                                                   // 0x0059c948: nop 
    a0 = v0;                                                    // 0x0059c94c: move $a0, $v0
    s0 = s0 + 1;                                                // 0x0059c950: addiu $s0, $s0, 1
label_0x59c954:
    /* nop */                                                   // 0x0059c954: nop 
    /* nop */                                                   // 0x0059c958: nop 
    if (a0 != 0) goto label_0x59c944;                           // 0x0059c95c: bnez $a0, 0x59c944
    /* nop */                                                   // 0x0059c960: nop 
    v0 = s0;                                                    // 0x0059c964: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059c968: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c96c: lq $s0, 0($sp)
    return;                                                     // 0x0059c970: jr $ra
    sp = sp + 0x20;                                             // 0x0059c974: addiu $sp, $sp, 0x20
}