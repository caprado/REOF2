void func_005988b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005988b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005988b4: sd $ra, 0($sp)
    func_00598830();  // 598830                                 // 0x005988b8: jal 0x598830
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005988bc: lw $a0, -0x6728($gp)
    v1 = -1;                                                    // 0x005988c0: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5988d8;                          // 0x005988c4: bne $v0, $v1, 0x5988d8
    /* nop */                                                   // 0x005988c8: nop 
    g_0024a9c8 = v1;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005988cc: sw $v1, -0x6728($gp)
    goto label_0x5988e0;                                        // 0x005988d0: b 0x5988e0
    v0 = v1;                                                    // 0x005988d4: move $v0, $v1
label_0x5988d8:
    g_0024a9c8 = v1;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005988d8: sw $v1, -0x6728($gp)
    v0 = 0;                                                     // 0x005988dc: move $v0, $zero
label_0x5988e0:
    ra = *(int64_t*)(sp);                                       // 0x005988e0: ld $ra, 0($sp)
    return;                                                     // 0x005988e4: jr $ra
    sp = sp + 0x10;                                             // 0x005988e8: addiu $sp, $sp, 0x10
}