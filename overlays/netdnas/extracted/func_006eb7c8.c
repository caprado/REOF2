void func_006eb7c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eb7c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb7cc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb7d0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eb7d4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006eb7d8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006eb7dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eb7e0: sd $ra, 0x30($sp)
    s0 = a2;                                                    // 0x006eb7e4: move $s0, $a2
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006eb7e8: lw $v0, 0x54($s1)
    func_006d1b50();  // 6d1b50                                 // 0x006eb7ec: jal 0x6d1b50
    a0 = *(int32_t*)((v0) + 0xf8);                              // 0x006eb7f0: lw $a0, 0xf8($v0)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006eb7f4: lw $v0, 0x54($s1)
    a1 = s2;                                                    // 0x006eb7f8: move $a1, $s2
    a2 = s0;                                                    // 0x006eb7fc: move $a2, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eb800: ld $ra, 0x30($sp)
    a0 = *(int32_t*)((v0) + 0xfc);                              // 0x006eb804: lw $a0, 0xfc($v0)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb808: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb80c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb810: ld $s0, 0($sp)
    return func_006d1b50();  // Tail call                       // 0x006eb814: j 0x6d1b50
    sp = sp + 0x40;                                             // 0x006eb818: addiu $sp, $sp, 0x40
}