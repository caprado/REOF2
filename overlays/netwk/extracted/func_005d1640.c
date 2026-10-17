void func_005d1640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1640: addiu $sp, $sp, -0x20
    v0 = 0x4298 << 16;                                          // 0x005d1644: lui $v0, 0x4298
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1648: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d164c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x005d1650: sq $s0, 0($sp)
    a0 = 0x118;                                                 // 0x005d1654: addiu $a0, $zero, 0x118
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005d1658: lbu $v1, 1($a1)
    s0 = a2;                                                    // 0x005d165c: move $s0, $a2
    v0 = v1 + 1;                                                // 0x005d1660: addiu $v0, $v1, 1
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x005d1664: sb $v0, 1($a1)
    func_00555000();  // 555000                                 // 0x005d1668: jal 0x555000
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x005d166c: sb $zero, 2($a1)
    a1 = 6;                                                     // 0x005d1670: addiu $a1, $zero, 6
    a3 = s0 + 1;                                                // 0x005d1674: addiu $a3, $s0, 1
    a0 = 1;                                                     // 0x005d1678: addiu $a0, $zero, 1
    func_00552b10();  // 552b10                                 // 0x005d167c: jal 0x552b10
    a2 = a1;                                                    // 0x005d1680: move $a2, $a1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1684: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005d1688: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005d168c: lq $s0, 0($sp)
    return;                                                     // 0x005d1690: jr $ra
    sp = sp + 0x20;                                             // 0x005d1694: addiu $sp, $sp, 0x20
}