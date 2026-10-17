void func_00557e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557e20: addiu $sp, $sp, -0x10
    at = 0x67 << 16;                                            // 0x00557e24: lui $at, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557e28: sd $ra, 0($sp)
    a2 = g_00672251;  // Global at 0x00672251                   // 0x00557e2c: lbu $a2, 0x2251($at)
    at = 0x67 << 16;                                            // 0x00557e30: lui $at, 0x67
    v0 = g_00672252;  // Global at 0x00672252                   // 0x00557e34: lbu $v0, 0x2252($at)
    at = 0x67 << 16;                                            // 0x00557e38: lui $at, 0x67
    a0 = v0 << 8;                                               // 0x00557e3c: sll $a0, $v0, 8
    t1 = g_00672253;  // Global at 0x00672253                   // 0x00557e40: lbu $t1, 0x2253($at)
    a0 = a0 & 0xffff;                                           // 0x00557e44: andi $a0, $a0, 0xffff
    at = 0x67 << 16;                                            // 0x00557e48: lui $at, 0x67
    a0 = a0 | t1;                                               // 0x00557e4c: or $a0, $a0, $t1
    a1 = g_00672258;  // Global at 0x00672258                   // 0x00557e50: lb $a1, 0x2258($at)
    at = 0x67 << 16;                                            // 0x00557e54: lui $at, 0x67
    v1 = g_00672256;  // Global at 0x00672256                   // 0x00557e58: lbu $v1, 0x2256($at)
    at = 0x67 << 16;                                            // 0x00557e5c: lui $at, 0x67
    v1 = v1 << 8;                                               // 0x00557e60: sll $v1, $v1, 8
    t0 = g_00672257;  // Global at 0x00672257                   // 0x00557e64: lbu $t0, 0x2257($at)
    at = 0x64 << 16;                                            // 0x00557e68: lui $at, 0x64
    g_00638ca6 = a2;  // Global at 0x00638ca6                   // 0x00557e6c: sh $a2, -0x735a($at)
    at = 0x67 << 16;                                            // 0x00557e70: lui $at, 0x67
    v0 = g_00672254;  // Global at 0x00672254                   // 0x00557e74: lbu $v0, 0x2254($at)
    at = 0x67 << 16;                                            // 0x00557e78: lui $at, 0x67
    a3 = g_00672255;  // Global at 0x00672255                   // 0x00557e7c: lbu $a3, 0x2255($at)
    at = 0x64 << 16;                                            // 0x00557e80: lui $at, 0x64
    g_00638cac = a1;  // Global at 0x00638cac                   // 0x00557e84: sb $a1, -0x7354($at)
    at = 0x64 << 16;                                            // 0x00557e88: lui $at, 0x64
    g_00638ca4 = a0;  // Global at 0x00638ca4                   // 0x00557e8c: sh $a0, -0x735c($at)
    at = 0x64 << 16;                                            // 0x00557e90: lui $at, 0x64
    a0 = a0 & 0xffff;                                           // 0x00557e94: andi $a0, $a0, 0xffff
    g_00638ca8 = v1;  // Global at 0x00638ca8                   // 0x00557e98: sh $v1, -0x7358($at)
    at = 0x64 << 16;                                            // 0x00557e9c: lui $at, 0x64
    v1 = v0 << 8;                                               // 0x00557ea0: sll $v1, $v0, 8
    a1 = g_00638ca8;  // Global at 0x00638ca8                   // 0x00557ea4: lhu $a1, -0x7358($at)
    at = 0x67 << 16;                                            // 0x00557ea8: lui $at, 0x67
    a1 = a1 | t0;                                               // 0x00557eac: or $a1, $a1, $t0
    v0 = g_00672250;  // Global at 0x00672250                   // 0x00557eb0: lbu $v0, 0x2250($at)
    at = 0x64 << 16;                                            // 0x00557eb4: lui $at, 0x64
    v0 = v0 >> 4;                                               // 0x00557eb8: sra $v0, $v0, 4
    g_00638caa = v1;  // Global at 0x00638caa                   // 0x00557ebc: sh $v1, -0x7356($at)
    at = 0x64 << 16;                                            // 0x00557ec0: lui $at, 0x64
    v1 = g_00638caa;  // Global at 0x00638caa                   // 0x00557ec4: lhu $v1, -0x7356($at)
    at = 0x64 << 16;                                            // 0x00557ec8: lui $at, 0x64
    g_00638ca8 = a1;  // Global at 0x00638ca8                   // 0x00557ecc: sh $a1, -0x7358($at)
    a1 = v0 & 0xf;                                              // 0x00557ed0: andi $a1, $v0, 0xf
    at = 0x64 << 16;                                            // 0x00557ed4: lui $at, 0x64
    v0 = v1 | a3;                                               // 0x00557ed8: or $v0, $v1, $a3
    func_00557c80();  // 557c80                                 // 0x00557edc: jal 0x557c80
    g_00638caa = v0;  // Global at 0x00638caa                   // 0x00557ee0: sh $v0, -0x7356($at)
    ra = *(int64_t*)(sp);                                       // 0x00557ee4: ld $ra, 0($sp)
    return;                                                     // 0x00557ee8: jr $ra
    sp = sp + 0x10;                                             // 0x00557eec: addiu $sp, $sp, 0x10
}