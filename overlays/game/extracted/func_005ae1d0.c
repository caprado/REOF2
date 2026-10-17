void func_005ae1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ae1d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ae1d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ae1d8: sq $s0, 0($sp)
    goto label_0x5ae1f8;                                        // 0x005ae1dc: b 0x5ae1f8
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x005ae1e0: lw $s0, -0x6134($gp)
label_0x5ae1e4:
    func_005ae0c0();  // 5ae0c0                                 // 0x005ae1e4: jal 0x5ae0c0
    a0 = s0;                                                    // 0x005ae1e8: move $a0, $s0
    func_005aded0();  // 5aded0                                 // 0x005ae1ec: jal 0x5aded0
    a0 = s0;                                                    // 0x005ae1f0: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005ae1f4: lw $s0, 0x1c($s0)
label_0x5ae1f8:
    if (s0 != 0) goto label_0x5ae1e4;                           // 0x005ae1f8: bnez $s0, 0x5ae1e4
    /* nop */                                                   // 0x005ae1fc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ae200: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae204: lq $s0, 0($sp)
    return;                                                     // 0x005ae208: jr $ra
    sp = sp + 0x20;                                             // 0x005ae20c: addiu $sp, $sp, 0x20
}