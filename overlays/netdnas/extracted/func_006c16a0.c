void func_006c16a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c16a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c16a4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c16a8: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006c16ac: move $s2, $a3
    s0 = a0;                                                    // 0x006c16b0: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c16b4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c16b8: sd $s1, 0x10($sp)
    s3 = t2;                                                    // 0x006c16bc: move $s3, $t2
    s1 = t0;                                                    // 0x006c16c0: move $s1, $t0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c16c4: sd $ra, 0x40($sp)
    func_006c1708();  // 6c1708                                 // 0x006c16c8: jal 0x6c1708
    a3 = t1;                                                    // 0x006c16cc: move $a3, $t1
    a1 = s2;                                                    // 0x006c16d0: move $a1, $s2
    a2 = s1;                                                    // 0x006c16d4: move $a2, $s1
    func_006c1770();  // 6c1770                                 // 0x006c16d8: jal 0x6c1770
    a0 = s0;                                                    // 0x006c16dc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c16e0: lbu $v0, 0x16($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c16e4: ld $ra, 0x40($sp)
    v0 = v0 | s3;                                               // 0x006c16e8: or $v0, $v0, $s3
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c16ec: ld $s2, 0x20($sp)
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x006c16f0: sb $v0, 0x16($s0)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c16f4: ld $s3, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c16f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c16fc: ld $s0, 0($sp)
    return;                                                     // 0x006c1700: jr $ra
    sp = sp + 0x50;                                             // 0x006c1704: addiu $sp, $sp, 0x50
}