void func_0070af50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070af50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070af54: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x0070af58: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070af5c: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x0070af60: move $s3, $a0
    a1 = a2;                                                    // 0x0070af64: move $a1, $a2
    a0 = sp;                                                    // 0x0070af68: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070af6c: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x0070af70: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070af74: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0070af78: sd $ra, 0x50($sp)
    func_0070ad20();  // 70ad20                                 // 0x0070af7c: jal 0x70ad20
    s2 = t0;                                                    // 0x0070af80: move $s2, $t0
    t0 = sp;                                                    // 0x0070af84: move $t0, $sp
    t1 = sp + 0x20;                                             // 0x0070af88: addiu $t1, $sp, 0x20
    a1 = s0;                                                    // 0x0070af8c: move $a1, $s0
    t2 = s1;                                                    // 0x0070af90: move $t2, $s1
    t3 = s2;                                                    // 0x0070af94: move $t3, $s2
    a0 = s3;                                                    // 0x0070af98: move $a0, $s3
    a2 = 0;                                                     // 0x0070af9c: move $a2, $zero
    func_007094e8();  // 7094e8                                 // 0x0070afa0: jal 0x7094e8
    a3 = 0;                                                     // 0x0070afa4: move $a3, $zero
    a0 = sp;                                                    // 0x0070afa8: move $a0, $sp
    func_0070ad60();  // 70ad60                                 // 0x0070afac: jal 0x70ad60
    s0 = v0;                                                    // 0x0070afb0: move $s0, $v0
    v0 = s0;                                                    // 0x0070afb4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070afb8: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070afbc: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070afc0: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070afc4: ld $s3, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0070afc8: ld $ra, 0x50($sp)
    return;                                                     // 0x0070afcc: jr $ra
    sp = sp + 0x60;                                             // 0x0070afd0: addiu $sp, $sp, 0x60
}