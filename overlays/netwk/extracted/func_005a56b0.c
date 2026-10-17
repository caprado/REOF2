void func_005a56b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a56b0: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005a56b4: lui $a0, 0x63
    a1 = 0x63 << 16;                                            // 0x005a56b8: lui $a1, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a56bc: sd $ra, 0($sp)
    a0 = 0x0062e21a;  // a0 + -0x1de6                           // 0x005a56c0: addiu $a0, $a0, -0x1de6
    func_001d29a0();  // 1d29a0                                 // 0x005a56c4: jal 0x1d29a0
    a1 = 0x0062de06;  // a1 + -0x21fa                           // 0x005a56c8: addiu $a1, $a1, -0x21fa
    v1 = 1;                                                     // 0x005a56cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a56e4;                          // 0x005a56d0: bne $v0, $v1, 0x5a56e4
    at = 0x63 << 16;                                            // 0x005a56d4: lui $at, 0x63
    v0 = v1;                                                    // 0x005a56d8: move $v0, $v1
    goto label_0x5a56e8;                                        // 0x005a56dc: b 0x5a56e8
    g_0062e21a = 0;  // Global at 0x0062e21a                    // 0x005a56e0: sb $zero, -0x1de6($at)
label_0x5a56e4:
    v0 = 0;                                                     // 0x005a56e4: move $v0, $zero
label_0x5a56e8:
    ra = *(int64_t*)(sp);                                       // 0x005a56e8: ld $ra, 0($sp)
    return;                                                     // 0x005a56ec: jr $ra
    sp = sp + 0x10;                                             // 0x005a56f0: addiu $sp, $sp, 0x10
}