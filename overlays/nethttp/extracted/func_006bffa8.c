void func_006bffa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bffa8: addiu $sp, $sp, -0x10
    a3 = 4;                                                     // 0x006bffac: addiu $a3, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x006bffb0: sd $ra, 0($sp)
    func_006bd0f0();  // 6bd0f0                                 // 0x006bffb4: jal 0x6bd0f0
    t0 = 0;                                                     // 0x006bffb8: move $t0, $zero
    if (v0 != 0) goto label_0x6bffe4;                           // 0x006bffbc: bnez $v0, 0x6bffe4
    ra = *(int64_t*)(sp);                                       // 0x006bffc0: ld $ra, 0($sp)
    a0 = 0xd;                                                   // 0x006bffc4: addiu $a0, $zero, 0xd
    a1 = 0x82;                                                  // 0x006bffc8: addiu $a1, $zero, 0x82
    a2 = 4;                                                     // 0x006bffcc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006bffd0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bffd4: jal 0x6d3230
    t0 = 0;                                                     // 0x006bffd8: move $t0, $zero
    v0 = 0;                                                     // 0x006bffdc: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006bffe0: ld $ra, 0($sp)
label_0x6bffe4:
    return;                                                     // 0x006bffe4: jr $ra
    sp = sp + 0x10;                                             // 0x006bffe8: addiu $sp, $sp, 0x10
}