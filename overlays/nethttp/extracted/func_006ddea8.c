void func_006ddea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ddea8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ddeac: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ddeb0: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006ddeb4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ddeb8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ddebc: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ddec0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ddec4: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ddec8: sd $ra, 0x40($sp)
    func_006e5710();  // 6e5710                                 // 0x006ddecc: jal 0x6e5710
    s0 = a0;                                                    // 0x006dded0: move $s0, $a0
    a2 = s0;                                                    // 0x006dded4: move $a2, $s0
    a3 = s1;                                                    // 0x006dded8: move $a3, $s1
    t0 = s2;                                                    // 0x006ddedc: move $t0, $s2
    t1 = s3;                                                    // 0x006ddee0: move $t1, $s3
    a1 = v0;                                                    // 0x006ddee4: move $a1, $v0
    func_006d9f50();  // 6d9f50                                 // 0x006ddee8: jal 0x6d9f50
    a0 = 0;                                                     // 0x006ddeec: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ddef0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ddef4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ddef8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ddefc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ddf00: ld $s0, 0($sp)
    return;                                                     // 0x006ddf04: jr $ra
    sp = sp + 0x50;                                             // 0x006ddf08: addiu $sp, $sp, 0x50
}