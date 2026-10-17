void func_005b5130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b5130: addiu $sp, $sp, -0x10
    at = 0x87 << 16;                                            // 0x005b5134: lui $at, 0x87
    *(uint64_t*)(sp) = ra;                                      // 0x005b5138: sd $ra, 0($sp)
    a3 = g_0086bd55;  // Global at 0x0086bd55                   // 0x005b513c: lbu $a3, -0x42ab($at)
    if (a3 != 0) goto label_0x5b51b4;                           // 0x005b5140: bnez $a3, 0x5b51b4
    a2 = 1;                                                     // 0x005b5144: addiu $a2, $zero, 1
    at = 0x87 << 16;                                            // 0x005b5148: lui $at, 0x87
    v1 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b514c: lbu $v1, -0x5ba4($gp)
    a1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b5150: lbu $a1, -0x42ac($at)
    a1 = a1 + 1;                                                // 0x005b5154: addiu $a1, $a1, 1
    at = 0x87 << 16;                                            // 0x005b5158: lui $at, 0x87
    g_0086bd54 = a1;  // Global at 0x0086bd54                   // 0x005b515c: sb $a1, -0x42ac($at)
    at = 0x87 << 16;                                            // 0x005b5160: lui $at, 0x87
    a1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b5164: lbu $a1, -0x42ac($at)
    at = (a1 < v1) ? 1 : 0;                                     // 0x005b5168: slt $at, $a1, $v1
    if (at == 0) goto label_0x5b51a4;                           // 0x005b516c: beqz $at, 0x5b51a4
    a1 = 2;                                                     // 0x005b5170: addiu $a1, $zero, 2
    func_005b4d10();  // 5b4d10                                 // 0x005b5174: jal 0x5b4d10
    /* nop */                                                   // 0x005b5178: nop 
    if (v0 != 0) goto label_0x5b5194;                           // 0x005b517c: bnez $v0, 0x5b5194
    /* nop */                                                   // 0x005b5180: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x005b5184: jal 0x5b4ed0
    /* nop */                                                   // 0x005b5188: nop 
    goto label_0x5b52c4;                                        // 0x005b518c: b 0x5b52c4
    ra = *(int64_t*)(sp);                                       // 0x005b5190: ld $ra, 0($sp)
label_0x5b5194:
    func_005b4e40();  // 5b4e40                                 // 0x005b5194: jal 0x5b4e40
    /* nop */                                                   // 0x005b5198: nop 
    goto label_0x5b52c0;                                        // 0x005b519c: b 0x5b52c0
    /* nop */                                                   // 0x005b51a0: nop 
label_0x5b51a4:
    func_005b4f40();  // 5b4f40                                 // 0x005b51a4: jal 0x5b4f40
    /* nop */                                                   // 0x005b51a8: nop 
    goto label_0x5b52c0;                                        // 0x005b51ac: b 0x5b52c0
    /* nop */                                                   // 0x005b51b0: nop 
label_0x5b51b4:
    if (a3 == a2) goto label_0x5b51c4;                          // 0x005b51b4: beq $a3, $a2, 0x5b51c4
    a1 = 2;                                                     // 0x005b51b8: addiu $a1, $zero, 2
    if (a3 != a1) goto label_0x5b523c;                          // 0x005b51bc: bne $a3, $a1, 0x5b523c
    v1 = 3;                                                     // 0x005b51c0: addiu $v1, $zero, 3
label_0x5b51c4:
    a1 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b51c4: lbu $a1, -0x5ba4($gp)
    v1 = 1;                                                     // 0x005b51c8: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5b51e4;                          // 0x005b51cc: bne $a1, $v1, 0x5b51e4
    a1 = 2;                                                     // 0x005b51d0: addiu $a1, $zero, 2
    func_005b4f40();  // 5b4f40                                 // 0x005b51d4: jal 0x5b4f40
    /* nop */                                                   // 0x005b51d8: nop 
    goto label_0x5b52c0;                                        // 0x005b51dc: b 0x5b52c0
    /* nop */                                                   // 0x005b51e0: nop 
label_0x5b51e4:
    v0 = *(int8_t*)(a0);                                        // 0x005b51e4: lb $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x005b51e8: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b51ec: jal 0x549240
    *(uint8_t*)(a0) = v0;                                       // 0x005b51f0: sb $v0, 0($a0)
    a0 = 0x63 << 16;                                            // 0x005b51f4: lui $a0, 0x63
    a1 = 0;                                                     // 0x005b51f8: move $a1, $zero
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005b51fc: addiu $a0, $a0, -0x1918
    func_00107c70();  // 107c70                                 // 0x005b5200: jal 0x107c70
    a2 = 0x20;                                                  // 0x005b5204: addiu $a2, $zero, 0x20
    a0 = 0x63 << 16;                                            // 0x005b5208: lui $a0, 0x63
    v0 = 1;                                                     // 0x005b520c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005b5210: lui $at, 0x63
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005b5214: addiu $a0, $a0, -0x1918
    func_005b5780();  // 5b5780                                 // 0x005b5218: jal 0x5b5780
    g_0062e6ec = v0;  // Global at 0x0062e6ec                   // 0x005b521c: sb $v0, -0x1914($at)
    func_0034e2f0();  // 34e2f0                                 // 0x005b5220: jal 0x34e2f0
    /* nop */                                                   // 0x005b5224: nop 
    a0 = 0;                                                     // 0x005b5228: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005b522c: jal 0x5460b0
    a1 = 0xa;                                                   // 0x005b5230: addiu $a1, $zero, 0xa
    goto label_0x5b52c0;                                        // 0x005b5234: b 0x5b52c0
    /* nop */                                                   // 0x005b5238: nop 
label_0x5b523c:
    if (a3 != v1) goto label_0x5b52c0;                          // 0x005b523c: bne $a3, $v1, 0x5b52c0
    /* nop */                                                   // 0x005b5240: nop 
    v1 = g_0024b548;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x005b5244: lbu $v1, -0x5ba8($gp)
    if (v1 == a2) goto label_0x5b5258;                          // 0x005b5248: beq $v1, $a2, 0x5b5258
    /* nop */                                                   // 0x005b524c: nop 
    if (v1 != a1) goto label_0x5b5260;                          // 0x005b5250: bne $v1, $a1, 0x5b5260
    at = 0x87 << 16;                                            // 0x005b5254: lui $at, 0x87
label_0x5b5258:
    goto label_0x5b5270;                                        // 0x005b5258: b 0x5b5270
    g_0024b548 = 0;  // Global at 0x0024b548 (gp-0x5ba8)        // 0x005b525c: sb $zero, -0x5ba8($gp)
label_0x5b5260:
    v1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b5260: lbu $v1, -0x42ac($at)
    v1 = v1 + 1;                                                // 0x005b5264: addiu $v1, $v1, 1
    at = 0x87 << 16;                                            // 0x005b5268: lui $at, 0x87
    g_0086bd54 = v1;  // Global at 0x0086bd54                   // 0x005b526c: sb $v1, -0x42ac($at)
label_0x5b5270:
    at = 0x87 << 16;                                            // 0x005b5270: lui $at, 0x87
    v1 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b5274: lbu $v1, -0x5ba4($gp)
    a1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b5278: lbu $a1, -0x42ac($at)
    at = (a1 < v1) ? 1 : 0;                                     // 0x005b527c: slt $at, $a1, $v1
    if (at == 0) goto label_0x5b52b8;                           // 0x005b5280: beqz $at, 0x5b52b8
    a1 = 2;                                                     // 0x005b5284: addiu $a1, $zero, 2
    func_005b4d10();  // 5b4d10                                 // 0x005b5288: jal 0x5b4d10
    /* nop */                                                   // 0x005b528c: nop 
    if (v0 != 0) goto label_0x5b52a8;                           // 0x005b5290: bnez $v0, 0x5b52a8
    /* nop */                                                   // 0x005b5294: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x005b5298: jal 0x5b4ed0
    /* nop */                                                   // 0x005b529c: nop 
    goto label_0x5b52c0;                                        // 0x005b52a0: b 0x5b52c0
    /* nop */                                                   // 0x005b52a4: nop 
label_0x5b52a8:
    func_005b4e40();  // 5b4e40                                 // 0x005b52a8: jal 0x5b4e40
    /* nop */                                                   // 0x005b52ac: nop 
    goto label_0x5b52c0;                                        // 0x005b52b0: b 0x5b52c0
    /* nop */                                                   // 0x005b52b4: nop 
label_0x5b52b8:
    func_005b4f40();  // 5b4f40                                 // 0x005b52b8: jal 0x5b4f40
    /* nop */                                                   // 0x005b52bc: nop 
label_0x5b52c0:
    ra = *(int64_t*)(sp);                                       // 0x005b52c0: ld $ra, 0($sp)
label_0x5b52c4:
    return;                                                     // 0x005b52c4: jr $ra
    sp = sp + 0x10;                                             // 0x005b52c8: addiu $sp, $sp, 0x10
}