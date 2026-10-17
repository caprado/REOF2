void func_006bb0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb0c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bb0c4: sd $ra, 0($sp)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bb0c8: lw $a0, -0x5ec8($gp)
    if (a0 == 0) goto label_0x6bb0e4;                           // 0x006bb0cc: beqz $a0, 0x6bb0e4
    at = 0x77 << 16;                                            // 0x006bb0d0: lui $at, 0x77
    v0 = g_0076a708;  // Global at 0x0076a708                   // 0x006bb0d4: lw $v0, -0x58f8($at)
    at = 0x77 << 16;                                            // 0x006bb0d8: lui $at, 0x77
    func_006b5e40();  // 6b5e40                                 // 0x006bb0dc: jal 0x6b5e40
    g_0076a718 = v0;  // Global at 0x0076a718                   // 0x006bb0e0: sw $v0, -0x58e8($at)
label_0x6bb0e4:
    ra = *(int64_t*)(sp);                                       // 0x006bb0e4: ld $ra, 0($sp)
    return;                                                     // 0x006bb0e8: jr $ra
    sp = sp + 0x10;                                             // 0x006bb0ec: addiu $sp, $sp, 0x10
}