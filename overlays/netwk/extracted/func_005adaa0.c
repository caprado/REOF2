void func_005adaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005adaa0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005adaa4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005adaa8: sd $ra, 0($sp)
    v0 = 0xc;                                                   // 0x005adaac: addiu $v0, $zero, 0xc
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005adab0: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005adab4: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005adab8: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005adabc: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005adac0: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005adac4: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005adac8: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005adacc: lui $at, 0x63
    func_005a2ca0();  // 5a2ca0                                 // 0x005adad0: jal 0x5a2ca0
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005adad4: sb $zero, -0x21ff($at)
    a0 = 0x63 << 16;                                            // 0x005adad8: lui $a0, 0x63
    func_00545b60();  // 545b60                                 // 0x005adadc: jal 0x545b60
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005adae0: addiu $a0, $a0, -0x2210
    at = 0x63 << 16;                                            // 0x005adae4: lui $at, 0x63
    v1 = 1;                                                     // 0x005adae8: addiu $v1, $zero, 1
    g_0062e248 = 0;  // Global at 0x0062e248                    // 0x005adaec: sh $zero, -0x1db8($at)
    at = 0x63 << 16;                                            // 0x005adaf0: lui $at, 0x63
    g_0062e244 = v1;  // Global at 0x0062e244                   // 0x005adaf4: sb $v1, -0x1dbc($at)
    at = 0x63 << 16;                                            // 0x005adaf8: lui $at, 0x63
    g_0062e246 = 0;  // Global at 0x0062e246                    // 0x005adafc: sh $zero, -0x1dba($at)
    at = 0x63 << 16;                                            // 0x005adb00: lui $at, 0x63
    g_0062e22a = 0;  // Global at 0x0062e22a                    // 0x005adb04: sh $zero, -0x1dd6($at)
    ra = *(int64_t*)(sp);                                       // 0x005adb08: ld $ra, 0($sp)
    return;                                                     // 0x005adb0c: jr $ra
    sp = sp + 0x10;                                             // 0x005adb10: addiu $sp, $sp, 0x10
}