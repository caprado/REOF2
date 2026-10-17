void func_0066d420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int8_t*)(a0);                                        // 0x0066d420: lb $a3, 0($a0)
    v0 = *(int8_t*)((a0) + 8);                                  // 0x0066d424: lb $v0, 8($a0)
    if (a3 < 0) goto label_0x66d440;                            // 0x0066d428: bltz $a3, 0x66d440
    v1 = *(int16_t*)((a0) + 4);                                 // 0x0066d42c: lh $v1, 4($a0)
    a1 = (int64_t)v1 << 0x30;                                   // 0x0066d430: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0066d434: dsra32 $a1, $a1, 0x10
    if (a1 >= 0) goto label_0x66d448;                           // 0x0066d438: bgez $a1, 0x66d448
    a2 = (int64_t)v0 << 0x38;                                   // 0x0066d43c: dsll32 $a2, $v0, 0x18
label_0x66d440:
    goto label_0x66d4dc;                                        // 0x0066d440: b 0x66d4dc
    v0 = 0;                                                     // 0x0066d444: move $v0, $zero
label_0x66d448:
    t0 = 0x36 << 16;                                            // 0x0066d448: lui $t0, 0x36
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0066d44c: dsra32 $a2, $a2, 0x18
    t0 = 0x00362c70;  // t0 + 0x2c70                            // 0x0066d450: addiu $t0, $t0, 0x2c70
    t2 = 0;                                                     // 0x0066d454: move $t2, $zero
    v1 = 0x39 << 16;                                            // 0x0066d458: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0066d45c: addiu $v1, $v1, 0x7b40
label_0x66d460:
    v0 = *(uint8_t*)(t0);                                       // 0x0066d460: lbu $v0, 0($t0)
    if (v0 == 0) goto label_0x66d4c8;                           // 0x0066d464: beqz $v0, 0x66d4c8
    /* nop */                                                   // 0x0066d468: nop 
    v0 = *(uint16_t*)((t0) + 4);                                // 0x0066d46c: lhu $v0, 4($t0)
    if (v0 != a3) goto label_0x66d4c8;                          // 0x0066d470: bne $v0, $a3, 0x66d4c8
    /* nop */                                                   // 0x0066d474: nop 
    v0 = *(uint8_t*)((t0) + 3);                                 // 0x0066d478: lbu $v0, 3($t0)
    if (v0 != a2) goto label_0x66d4c8;                          // 0x0066d47c: bne $v0, $a2, 0x66d4c8
    t1 = 0;                                                     // 0x0066d480: move $t1, $zero
    goto label_0x66d4c0;                                        // 0x0066d484: b 0x66d4c0
    v0 = (t1 < 4) ? 1 : 0;                                      // 0x0066d488: slti $v0, $t1, 4
label_0x66d48c:
    a0 = *(uint8_t*)((v0) + 0x4c);                              // 0x0066d48c: lbu $a0, 0x4c($v0)
    if (a0 == 0) goto label_0x66d4b8;                           // 0x0066d490: beqz $a0, 0x66d4b8
    v0 = a0 << 4;                                               // 0x0066d494: sll $v0, $a0, 4
    v0 = v0 - a0;                                               // 0x0066d498: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0066d49c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0066d4a0: addu $v0, $v1, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0066d4a4: lhu $v0, 6($v0)
    if (a1 != v0) goto label_0x66d4b8;                          // 0x0066d4a8: bne $a1, $v0, 0x66d4b8
    /* nop */                                                   // 0x0066d4ac: nop 
    goto label_0x66d4c8;                                        // 0x0066d4b0: b 0x66d4c8
    *(uint8_t*)((t0) + 0x50) = a0;                              // 0x0066d4b4: sb $a0, 0x50($t0)
label_0x66d4b8:
    t1 = t1 + 1;                                                // 0x0066d4b8: addiu $t1, $t1, 1
    v0 = (t1 < 4) ? 1 : 0;                                      // 0x0066d4bc: slti $v0, $t1, 4
label_0x66d4c0:
    if (v0 != 0) goto label_0x66d48c;                           // 0x0066d4c0: bnez $v0, 0x66d48c
    v0 = t0 + t1;                                               // 0x0066d4c4: addu $v0, $t0, $t1
label_0x66d4c8:
    t2 = t2 + 1;                                                // 0x0066d4c8: addiu $t2, $t2, 1
    v0 = (t2 < 0x40) ? 1 : 0;                                   // 0x0066d4cc: slti $v0, $t2, 0x40
    if (v0 != 0) goto label_0x66d460;                           // 0x0066d4d0: bnez $v0, 0x66d460
    t0 = t0 + 0x78;                                             // 0x0066d4d4: addiu $t0, $t0, 0x78
    v0 = 0;                                                     // 0x0066d4d8: move $v0, $zero
label_0x66d4dc:
    return;                                                     // 0x0066d4dc: jr $ra
}