void func_001a88b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a88b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001a88b4: sd $ra, 0($sp)
    v0 = g_0024ad00;  // Global at 0x0024ad00 (gp-0x63f0)       // 0x001a88b8: lw $v0, -0x63f0($gp)
    if (v0 != 0) goto label_0x1a88d4;                           // 0x001a88bc: bnez $v0, 0x1a88d4
    /* nop */                                                   // 0x001a88c0: nop 
    func_001a8580();  // 1a8580                                 // 0x001a88c4: jal 0x1a8580
    /* nop */                                                   // 0x001a88c8: nop 
    goto label_0x1a88e0;                                        // 0x001a88cc: b 0x1a88e0
    ra = *(int64_t*)(sp);                                       // 0x001a88d0: ld $ra, 0($sp)
label_0x1a88d4:
    func_001a85c0();  // 1a85c0                                 // 0x001a88d4: jal 0x1a85c0
    /* nop */                                                   // 0x001a88d8: nop 
    ra = *(int64_t*)(sp);                                       // 0x001a88dc: ld $ra, 0($sp)
label_0x1a88e0:
    return;                                                     // 0x001a88e0: jr $ra
    sp = sp + 0x10;                                             // 0x001a88e4: addiu $sp, $sp, 0x10
}