void func_0034da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034da60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034da64: sd $ra, 0($sp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034da68: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034da6c: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x34da88;                           // 0x0034da70: beqz $a0, 0x34da88
    /* nop */                                                   // 0x0034da74: nop 
    v0 = *(int32_t*)(a0);                                       // 0x0034da78: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x0034da7c: lw $v0, 0x28($v0)
    /* call function at address in v0 */                        // 0x0034da80: jalr $v0
    a1 = 1;                                                     // 0x0034da84: addiu $a1, $zero, 1
label_0x34da88:
    func_001adc60();  // 1adc60                                 // 0x0034da88: jal 0x1adc60
    /* nop */                                                   // 0x0034da8c: nop 
    func_001a90b0();  // 1a90b0                                 // 0x0034da90: jal 0x1a90b0
    /* nop */                                                   // 0x0034da94: nop 
    func_00128770();  // 128770                                 // 0x0034da98: jal 0x128770
    /* nop */                                                   // 0x0034da9c: nop 
    func_001ab180();  // 1ab180                                 // 0x0034daa0: jal 0x1ab180
    /* nop */                                                   // 0x0034daa4: nop 
    func_0018d4c0();  // 18d4c0                                 // 0x0034daa8: jal 0x18d4c0
    /* nop */                                                   // 0x0034daac: nop 
    ra = *(int64_t*)(sp);                                       // 0x0034dab0: ld $ra, 0($sp)
    return;                                                     // 0x0034dab4: jr $ra
    sp = sp + 0x10;                                             // 0x0034dab8: addiu $sp, $sp, 0x10
}