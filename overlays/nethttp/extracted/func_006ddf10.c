void func_006ddf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ddf10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ddf14: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ddf18: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006ddf1c: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ddf20: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ddf24: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ddf28: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ddf2c: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ddf30: sd $ra, 0x40($sp)
    func_006e5700();  // 6e5700                                 // 0x006ddf34: jal 0x6e5700
    s0 = a0;                                                    // 0x006ddf38: move $s0, $a0
    a2 = s0;                                                    // 0x006ddf3c: move $a2, $s0
    a3 = s1;                                                    // 0x006ddf40: move $a3, $s1
    t0 = s2;                                                    // 0x006ddf44: move $t0, $s2
    t1 = s3;                                                    // 0x006ddf48: move $t1, $s3
    a1 = v0;                                                    // 0x006ddf4c: move $a1, $v0
    func_006d9f50();  // 6d9f50                                 // 0x006ddf50: jal 0x6d9f50
    a0 = 0;                                                     // 0x006ddf54: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ddf58: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ddf5c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ddf60: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ddf64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ddf68: ld $s0, 0($sp)
    return;                                                     // 0x006ddf6c: jr $ra
    sp = sp + 0x50;                                             // 0x006ddf70: addiu $sp, $sp, 0x50
}