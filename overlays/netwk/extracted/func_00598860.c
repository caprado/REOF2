void func_00598860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00598860: addiu $sp, $sp, -0x10
    a0 = 0x68 << 16;                                            // 0x00598864: lui $a0, 0x68
    *(uint64_t*)(sp) = ra;                                      // 0x00598868: sd $ra, 0($sp)
    a1 = g_0024a9cc;  // Global at 0x0024a9cc (gp-0x6724)       // 0x0059886c: lw $a1, -0x6724($gp)
    func_00598800();  // 598800                                 // 0x00598870: jal 0x598800
    a0 = 0x0067ac10;  // a0 + -0x53f0                           // 0x00598874: addiu $a0, $a0, -0x53f0
    v1 = -1;                                                    // 0x00598878: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598890;                          // 0x0059887c: bne $v0, $v1, 0x598890
    /* nop */                                                   // 0x00598880: nop 
    g_0024a9c8 = v1;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598884: sw $v1, -0x6728($gp)
    goto label_0x598898;                                        // 0x00598888: b 0x598898
    v0 = v1;                                                    // 0x0059888c: move $v0, $v1
label_0x598890:
    g_0024a9c8 = v0;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598890: sw $v0, -0x6728($gp)
    v0 = 0;                                                     // 0x00598894: move $v0, $zero
label_0x598898:
    ra = *(int64_t*)(sp);                                       // 0x00598898: ld $ra, 0($sp)
    return;                                                     // 0x0059889c: jr $ra
    sp = sp + 0x10;                                             // 0x005988a0: addiu $sp, $sp, 0x10
}