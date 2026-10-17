void func_005467e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005467e0: addiu $sp, $sp, -0x20
    t3 = 0x10;                                                  // 0x005467e4: addiu $t3, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005467e8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x005467ec: addiu $a3, $zero, 1
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005467f0: lw $v0, -0x607c($gp)
    t0 = 0;                                                     // 0x005467f4: move $t0, $zero
    t1 = 0;                                                     // 0x005467f8: move $t1, $zero
    a2 = *(int32_t*)((v0) + 0x2220);                            // 0x005467fc: lw $a2, 0x2220($v0)
    *(uint64_t*)(sp) = t3;                                      // 0x00546800: sd $t3, 0($sp)
    a1 = *(int32_t*)((v0) + 0x2228);                            // 0x00546804: lw $a1, 0x2228($v0)
    func_001b6860();  // 1b6860                                 // 0x00546808: jal 0x1b6860
    t2 = 0;                                                     // 0x0054680c: move $t2, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00546810: ld $ra, 0x10($sp)
    return;                                                     // 0x00546814: jr $ra
    sp = sp + 0x20;                                             // 0x00546818: addiu $sp, $sp, 0x20
}