void func_001632c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x001632c8: move $v0, $a0
    a0 = 5;                                                     // 0x001632cc: addiu $a0, $zero, 5
    sp = sp + -0x10;                                            // 0x001632d0: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x001632d4: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x001632d8: sd $ra, 0($sp)
    func_001417d0();  // 1417d0                                 // 0x001632dc: jal 0x1417d0
    a1 = v0;                                                    // 0x001632e0: move $a1, $v0
    v1 = 0x26 << 16;                                            // 0x001632e4: lui $v1, 0x26
    ra = *(int64_t*)(sp);                                       // 0x001632e8: ld $ra, 0($sp)
    g_00261ecc = v0;  // Global at 0x00261ecc                   // 0x001632ec: sw $v0, 0x1ecc($v1)
    return;                                                     // 0x001632f0: jr $ra
    sp = sp + 0x10;                                             // 0x001632f4: addiu $sp, $sp, 0x10
}