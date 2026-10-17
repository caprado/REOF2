void func_006f9258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f9258: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6f9270;                           // 0x006f925c: beqz $a0, 0x6f9270
    *(uint64_t*)(sp) = ra;                                      // 0x006f9260: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x006f9264: lw $a1, 0($a0)
    if (a1 > 0) goto label_0x6f9278;                            // 0x006f9268: bgtz $a1, 0x6f9278
    /* nop */                                                   // 0x006f926c: nop 
label_0x6f9270:
    goto label_0x6f9280;                                        // 0x006f9270: b 0x6f9280
    v0 = 0;                                                     // 0x006f9274: move $v0, $zero
label_0x6f9278:
    func_006f8fc0();  // 6f8fc0                                 // 0x006f9278: jal 0x6f8fc0
    a1 = a1 + -1;                                               // 0x006f927c: addiu $a1, $a1, -1
label_0x6f9280:
    ra = *(int64_t*)(sp);                                       // 0x006f9280: ld $ra, 0($sp)
    return;                                                     // 0x006f9284: jr $ra
    sp = sp + 0x10;                                             // 0x006f9288: addiu $sp, $sp, 0x10
}