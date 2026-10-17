void func_00673b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00673b40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00673b44: sd $ra, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x00673b48: lbu $v0, 0($a0)
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x00673b4c: lbu $a1, 4($a0)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00673b50: lbu $a2, 8($a0)
    func_0057d660();  // 57d660                                 // 0x00673b54: jal 0x57d660
    a0 = v0;                                                    // 0x00673b58: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x00673b5c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00673b60: move $v0, $zero
    return;                                                     // 0x00673b64: jr $ra
    sp = sp + 0x10;                                             // 0x00673b68: addiu $sp, $sp, 0x10
}