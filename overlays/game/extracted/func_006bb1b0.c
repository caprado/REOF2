void func_006bb1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb1b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bb1b4: sd $ra, 0($sp)
    func_001c1b70();  // 1c1b70                                 // 0x006bb1b8: jal 0x1c1b70
    /* nop */                                                   // 0x006bb1bc: nop 
    if (v0 != 0) goto label_0x6bb1d4;                           // 0x006bb1c0: bnez $v0, 0x6bb1d4
    a0 = 0x76 << 16;                                            // 0x006bb1c4: lui $a0, 0x76
    at = 0x76 << 16;                                            // 0x006bb1c8: lui $at, 0x76
    goto label_0x6bb1e0;                                        // 0x006bb1cc: b 0x6bb1e0
    g_00766cf0 = 0;  // Global at 0x00766cf0                    // 0x006bb1d0: sb $zero, 0x6cf0($at)
label_0x6bb1d4:
    a1 = v0;                                                    // 0x006bb1d4: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bb1d8: jal 0x10ac68
    a0 = 0x00766cf0;  // a0 + 0x6cf0                            // 0x006bb1dc: addiu $a0, $a0, 0x6cf0
label_0x6bb1e0:
    ra = *(int64_t*)(sp);                                       // 0x006bb1e0: ld $ra, 0($sp)
    v0 = 0x76 << 16;                                            // 0x006bb1e4: lui $v0, 0x76
    v0 = 0x00766cf0;  // v0 + 0x6cf0                            // 0x006bb1e8: addiu $v0, $v0, 0x6cf0
    return;                                                     // 0x006bb1ec: jr $ra
    sp = sp + 0x10;                                             // 0x006bb1f0: addiu $sp, $sp, 0x10
}