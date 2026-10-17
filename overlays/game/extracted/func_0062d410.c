void func_0062d410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062d410: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x0062d414: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062d418: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0062d41c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0062d420: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0062d424: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0062d428: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0062d42c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0062d430: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0062d434: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x0062d438: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0062d43c: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d440: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x62d484;                          // 0x0062d444: beq $v1, $v0, 0x62d484
    s0 = a0;                                                    // 0x0062d448: move $s0, $a0
    if (v1 == 0) goto label_0x62d45c;                           // 0x0062d44c: beqz $v1, 0x62d45c
    v0 = v1 + 1;                                                // 0x0062d450: addiu $v0, $v1, 1
    goto label_0x62d514;                                        // 0x0062d454: b 0x62d514
    /* nop */                                                   // 0x0062d458: nop 
label_0x62d45c:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d45c: sb $v0, 0xa($s0)
    v1 = 0x3c;                                                  // 0x0062d460: addiu $v1, $zero, 0x3c
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062d464: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062d468: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062d46c: nop 
    /* nop */                                                   // 0x0062d470: nop 
    v0 = lo;                                                    // 0x0062d474: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062d478: sh $v0, 0xc($s0)
    goto label_0x62d514;                                        // 0x0062d47c: b 0x62d514
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062d480: sh $v0, 0xe($s0)
label_0x62d484:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062d484: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062d488: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062d48c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062d490: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062d494: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x62d4e4;                            // 0x0062d498: bgtz $v0, 0x62d4e4
    a1 = 5;                                                     // 0x0062d49c: addiu $a1, $zero, 5
    func_0062e320();  // 62e320                                 // 0x0062d4a0: jal 0x62e320
    a2 = 0;                                                     // 0x0062d4a4: move $a2, $zero
    a3 = 1;                                                     // 0x0062d4a8: addiu $a3, $zero, 1
    v0 = 0x76 << 16;                                            // 0x0062d4ac: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x0062d4b0: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0062d4b4: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d4b8: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x0062d4bc: move $a0, $s0
    a1 = 0x32;                                                  // 0x0062d4c0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0062d4c4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062d4c8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062d4cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062d4d0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062d4d4: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0062d4d8: sb $a3, 0($v0)
    goto label_0x62d514;                                        // 0x0062d4dc: b 0x62d514
    /* nop */                                                   // 0x0062d4e0: nop 
label_0x62d4e4:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0062d4e4: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062d4e8: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x0062d4ec: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x0062d4f0: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062d4f4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062d4f8: nop 
    /* nop */                                                   // 0x0062d4fc: nop 
    v0 = lo;                                                    // 0x0062d500: mflo $v0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0062d504: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0062d508: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0062d50c: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0062d510: sb $v0, 0xce7($s0)
label_0x62d514:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0062d514: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d518: jal 0x55eb00
    a0 = s0;                                                    // 0x0062d51c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d520: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062d524: lq $s0, 0($sp)
    return;                                                     // 0x0062d528: jr $ra
    sp = sp + 0x20;                                             // 0x0062d52c: addiu $sp, $sp, 0x20
}