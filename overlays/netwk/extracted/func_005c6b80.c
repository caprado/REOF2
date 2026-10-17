void func_005c6b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6b80: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x005c6b84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6b88: sd $ra, 0x10($sp)
    func_0011d320();  // 11d320                                 // 0x005c6b8c: jal 0x11d320
    /* nop */                                                   // 0x005c6b90: nop 
    v1 = 0x5f << 16;                                            // 0x005c6b94: lui $v1, 0x5f
    a0 = -1;                                                    // 0x005c6b98: addiu $a0, $zero, -1
    s0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6b9c: lw $s0, -0x47f0($v1)
    if (v0 == 0) goto label_0x5c6bb0;                           // 0x005c6ba0: beqz $v0, 0x5c6bb0
    g_005eb810 = a0;  // Global at 0x005eb810                   // 0x005c6ba4: sw $a0, -0x47f0($v1)
    func_0011d378();  // 11d378                                 // 0x005c6ba8: jal 0x11d378
    /* nop */                                                   // 0x005c6bac: nop 
label_0x5c6bb0:
    if (s0 < 0) goto label_0x5c6bc4;                            // 0x005c6bb0: bltz $s0, 0x5c6bc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6bb4: ld $ra, 0x10($sp)
    func_001142f0();  // 1142f0                                 // 0x005c6bb8: jal 0x1142f0
    a0 = s0;                                                    // 0x005c6bbc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6bc0: ld $ra, 0x10($sp)
label_0x5c6bc4:
    v0 = 0;                                                     // 0x005c6bc4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x005c6bc8: ld $s0, 0($sp)
    return;                                                     // 0x005c6bcc: jr $ra
    sp = sp + 0x20;                                             // 0x005c6bd0: addiu $sp, $sp, 0x20
}