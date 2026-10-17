void func_006c9d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9d70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9d74: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9d78: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9d7c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9d80: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c9d84: sd $ra, 0x30($sp)
    func_006c9d60();  // 6c9d60                                 // 0x006c9d88: jal 0x6c9d60
    s1 = a1;                                                    // 0x006c9d8c: move $s1, $a1
    func_006c2aa8();  // 6c2aa8                                 // 0x006c9d90: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006c9d94: move $a0, $v0
    s0 = v0;                                                    // 0x006c9d98: move $s0, $v0
    if (s0 != 0) goto label_0x6c9dac;                           // 0x006c9d9c: bnez $s0, 0x6c9dac
    a2 = s1;                                                    // 0x006c9da0: move $a2, $s1
    goto label_0x6c9dc0;                                        // 0x006c9da4: b 0x6c9dc0
    v0 = 0;                                                     // 0x006c9da8: move $v0, $zero
label_0x6c9dac:
    a3 = s2;                                                    // 0x006c9dac: move $a3, $s2
    a0 = s0;                                                    // 0x006c9db0: move $a0, $s0
    func_006c3070();  // 6c3070                                 // 0x006c9db4: jal 0x6c3070
    a1 = 0x68;                                                  // 0x006c9db8: addiu $a1, $zero, 0x68
    v0 = s0;                                                    // 0x006c9dbc: move $v0, $s0
label_0x6c9dc0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9dc0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9dc4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9dc8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9dcc: ld $s0, 0($sp)
    return;                                                     // 0x006c9dd0: jr $ra
    sp = sp + 0x40;                                             // 0x006c9dd4: addiu $sp, $sp, 0x40
}