void func_006100b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006100b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006100b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006100b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006100bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006100c0: move $s1, $a0
    func_00610030();  // 610030                                 // 0x006100c4: jal 0x610030
    s0 = a1;                                                    // 0x006100c8: move $s0, $a1
    a2 = 0x39 << 16;                                            // 0x006100cc: lui $a2, 0x39
    t0 = 0x75 << 16;                                            // 0x006100d0: lui $t0, 0x75
    a0 = s1;                                                    // 0x006100d4: move $a0, $s1
    a1 = s0;                                                    // 0x006100d8: move $a1, $s0
    a2 = 0x00396610;  // a2 + 0x6610                            // 0x006100dc: addiu $a2, $a2, 0x6610
    a3 = 0x20;                                                  // 0x006100e0: addiu $a3, $zero, 0x20
    func_00610110();  // 610110                                 // 0x006100e4: jal 0x610110
    t0 = 0x00756bf0;  // t0 + 0x6bf0                            // 0x006100e8: addiu $t0, $t0, 0x6bf0
    g_0024b128 = v0;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x006100ec: sw $v0, -0x5fc8($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006100f0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006100f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006100f8: lq $s0, 0($sp)
    return;                                                     // 0x006100fc: jr $ra
    sp = sp + 0x30;                                             // 0x00610100: addiu $sp, $sp, 0x30
}