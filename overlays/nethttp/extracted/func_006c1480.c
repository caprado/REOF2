void func_006c1480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c1480: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1484: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1488: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006c148c: move $s2, $a3
    s0 = a0;                                                    // 0x006c1490: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1494: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1498: sd $s1, 0x10($sp)
    s3 = t2;                                                    // 0x006c149c: move $s3, $t2
    s1 = t0;                                                    // 0x006c14a0: move $s1, $t0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c14a4: sd $ra, 0x40($sp)
    func_006c14e8();  // 6c14e8                                 // 0x006c14a8: jal 0x6c14e8
    a3 = t1;                                                    // 0x006c14ac: move $a3, $t1
    a1 = s2;                                                    // 0x006c14b0: move $a1, $s2
    a2 = s1;                                                    // 0x006c14b4: move $a2, $s1
    func_006c1550();  // 6c1550                                 // 0x006c14b8: jal 0x6c1550
    a0 = s0;                                                    // 0x006c14bc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c14c0: lbu $v0, 0x16($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c14c4: ld $ra, 0x40($sp)
    v0 = v0 | s3;                                               // 0x006c14c8: or $v0, $v0, $s3
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c14cc: ld $s2, 0x20($sp)
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x006c14d0: sb $v0, 0x16($s0)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c14d4: ld $s3, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c14d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c14dc: ld $s0, 0($sp)
    return;                                                     // 0x006c14e0: jr $ra
    sp = sp + 0x50;                                             // 0x006c14e4: addiu $sp, $sp, 0x50
}