void func_00114dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00114dc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00114dc4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00114dc8: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x00114dcc: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00114dd0: sd $s0, 0($sp)
    s0 = COP0_REG12;  // Read system control register           // 0x00114dd4: mfc0 $s0, $12
    v0 = 1 << 16;                                               // 0x00114dd8: lui $v0, 1
    s0 = s0 & v0;                                               // 0x00114ddc: and $s0, $s0, $v0
    if (s0 == 0) goto label_0x114df0;                           // 0x00114de0: beqz $s0, 0x114df0
    /* nop */                                                   // 0x00114de4: nop 
    func_0011d320();  // 11d320                                 // 0x00114de8: jal 0x11d320
    /* nop */                                                   // 0x00114dec: nop 
label_0x114df0:
    func_00114030();  // 114030                                 // 0x00114df0: jal 0x114030
    a0 = s1;                                                    // 0x00114df4: move $a0, $s1
    s1 = v0;                                                    // 0x00114df8: move $s1, $v0
    /* memory sync */                                           // 0x00114dfc: sync 
    if (s0 == 0) goto label_0x114e14;                           // 0x00114e00: beqz $s0, 0x114e14
    v0 = s1;                                                    // 0x00114e04: move $v0, $s1
    func_0011d378();  // 11d378                                 // 0x00114e08: jal 0x11d378
    /* nop */                                                   // 0x00114e0c: nop 
    v0 = s1;                                                    // 0x00114e10: move $v0, $s1
label_0x114e14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00114e14: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00114e18: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00114e1c: ld $s0, 0($sp)
    return;                                                     // 0x00114e20: jr $ra
    sp = sp + 0x30;                                             // 0x00114e24: addiu $sp, $sp, 0x30
}