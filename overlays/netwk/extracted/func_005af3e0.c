void func_005af3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af3e0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af3e4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af3e8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af3ec: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af3f0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af3f4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af47c;                          // 0x005af3f8: beq $a0, $v1, 0x5af47c
    at = 0x63 << 16;                                            // 0x005af3fc: lui $at, 0x63
    v1 = 0x21;                                                  // 0x005af400: addiu $v1, $zero, 0x21
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af404: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af47c;                          // 0x005af408: bne $a0, $v1, 0x5af47c
    /* nop */                                                   // 0x005af40c: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005af410: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005af414: lui $at, 0x63
    if (v1 != 0) goto label_0x5af440;                           // 0x005af418: bnez $v1, 0x5af440
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af41c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af420: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005af424: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005af428: lui $at, 0x63
    v1 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x005af42c: lb $v1, -0x2202($at)
    v1 = v1 + 1;                                                // 0x005af430: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005af434: lui $at, 0x63
    goto label_0x5af47c;                                        // 0x005af438: b 0x5af47c
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x005af43c: sb $v1, -0x2202($at)
label_0x5af440:
    a0 = 0x63 << 16;                                            // 0x005af440: lui $a0, 0x63
    func_005581a0();  // 5581a0                                 // 0x005af444: jal 0x5581a0
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005af448: addiu $a0, $a0, -0x1c2c
    at = 0x63 << 16;                                            // 0x005af44c: lui $at, 0x63
    v1 = 4;                                                     // 0x005af450: addiu $v1, $zero, 4
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005af454: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005af458: lui $at, 0x63
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x005af45c: sb $v1, -0x2202($at)
    v1 = 0x14;                                                  // 0x005af460: addiu $v1, $zero, 0x14
    at = 0x63 << 16;                                            // 0x005af464: lui $at, 0x63
    g_0062de05 = v1;  // Global at 0x0062de05                   // 0x005af468: sb $v1, -0x21fb($at)
    at = 0x63 << 16;                                            // 0x005af46c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005af470: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005af474: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005af478: sb $zero, -0x21ff($at)
label_0x5af47c:
    ra = *(int64_t*)(sp);                                       // 0x005af47c: ld $ra, 0($sp)
    return;                                                     // 0x005af480: jr $ra
    sp = sp + 0x20;                                             // 0x005af484: addiu $sp, $sp, 0x20
}