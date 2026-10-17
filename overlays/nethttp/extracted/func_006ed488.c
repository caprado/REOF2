void func_006ed488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed488: addiu $sp, $sp, -0x10
    a0 = 0x14;                                                  // 0x006ed48c: addiu $a0, $zero, 0x14
    *(uint64_t*)(sp) = ra;                                      // 0x006ed490: sd $ra, 0($sp)
    a1 = 0xa1;                                                  // 0x006ed494: addiu $a1, $zero, 0xa1
    a2 = 0x22;                                                  // 0x006ed498: addiu $a2, $zero, 0x22
    a3 = 0;                                                     // 0x006ed49c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed4a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed4a4: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006ed4a8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006ed4ac: move $v0, $zero
    return;                                                     // 0x006ed4b0: jr $ra
    sp = sp + 0x10;                                             // 0x006ed4b4: addiu $sp, $sp, 0x10
}