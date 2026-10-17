void func_005a71d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a71d0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005a71d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a71d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a71dc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a71e0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005a71e4: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5a7280;                          // 0x005a71e8: beq $a0, $v1, 0x5a7280
    /* nop */                                                   // 0x005a71ec: nop 
    if (a0 == 0) goto label_0x5a7200;                           // 0x005a71f0: beqz $a0, 0x5a7200
    /* nop */                                                   // 0x005a71f4: nop 
    goto label_0x5a7350;                                        // 0x005a71f8: b 0x5a7350
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a71fc: ld $ra, 0x10($sp)
label_0x5a7200:
    *(uint8_t*)((s0) + 0x98a) = v1;                             // 0x005a7200: sb $v1, 0x98a($s0)
    at = 0x63 << 16;                                            // 0x005a7204: lui $at, 0x63
    a2 = g_0062d882;  // Global at 0x0062d882                   // 0x005a7208: lbu $a2, -0x277e($at)
    a0 = s0 + 0x448;                                            // 0x005a720c: addiu $a0, $s0, 0x448
    a1 = s0 + 0x449;                                            // 0x005a7210: addiu $a1, $s0, 0x449
    a3 = 5;                                                     // 0x005a7214: addiu $a3, $zero, 5
    func_00547f80();  // 547f80                                 // 0x005a7218: jal 0x547f80
    t0 = 2;                                                     // 0x005a721c: addiu $t0, $zero, 2
    if (v0 != 0) goto label_0x5a734c;                           // 0x005a7220: bnez $v0, 0x5a734c
    a0 = 0x20;                                                  // 0x005a7224: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005a7228: jal 0x548290
    /* nop */                                                   // 0x005a722c: nop 
    if (v0 == 0) goto label_0x5a7254;                           // 0x005a7230: beqz $v0, 0x5a7254
    a0 = 0x10;                                                  // 0x005a7234: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005a7238: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x005a723c: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005a7240: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005a7244: jal 0x1b8010
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a7248: sb $v0, 0xf($s0)
    goto label_0x5a734c;                                        // 0x005a724c: b 0x5a734c
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x005a7250: sb $zero, 0x98a($s0)
label_0x5a7254:
    func_00548290();  // 548290                                 // 0x005a7254: jal 0x548290
    /* nop */                                                   // 0x005a7258: nop 
    if (v0 == 0) goto label_0x5a734c;                           // 0x005a725c: beqz $v0, 0x5a734c
    a0 = 2;                                                     // 0x005a7260: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a7264: jal 0x1b8010
    /* nop */                                                   // 0x005a7268: nop 
    a0 = s0;                                                    // 0x005a726c: move $a0, $s0
    func_005a6e40();  // 5a6e40                                 // 0x005a7270: jal 0x5a6e40
    a1 = 0;                                                     // 0x005a7274: move $a1, $zero
    goto label_0x5a734c;                                        // 0x005a7278: b 0x5a734c
    /* nop */                                                   // 0x005a727c: nop 
label_0x5a7280:
    a2 = *(int8_t*)((s0) + 0x448);                              // 0x005a7280: lb $a2, 0x448($s0)
    v1 = 0x63 << 16;                                            // 0x005a7284: lui $v1, 0x63
    a1 = *(int8_t*)((s0) + 0x449);                              // 0x005a7288: lb $a1, 0x449($s0)
    a0 = 0x15c;                                                 // 0x005a728c: addiu $a0, $zero, 0x15c
    v1 = 0x00628dae;  // v1 + -0x7252                           // 0x005a7290: addiu $v1, $v1, -0x7252
    a1 = a2 + a1;                                               // 0x005a7294: addu $a1, $a2, $a1
    a1 = (int64_t)a1 << 0x38;                                   // 0x005a7298: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a729c: dsra32 $a1, $a1, 0x18
    a2 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005a72a0: mult $a2, $a1, $a0
    v1 = v1 + a2;                                               // 0x005a72a4: addu $v1, $v1, $a2
    a1 = *(uint8_t*)(v1);                                       // 0x005a72a8: lbu $a1, 0($v1)
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005a72ac: sltiu $at, $a1, 9
    if (at == 0) goto label_0x5a7334;                           // 0x005a72b0: beqz $at, 0x5a7334
    a0 = 0x60 << 16;                                            // 0x005a72b4: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005a72b8: sll $v1, $a1, 2
    a0 = 0x005f8e20;  // a0 + -0x71e0                           // 0x005a72bc: addiu $a0, $a0, -0x71e0
    v1 = v1 + a0;                                               // 0x005a72c0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a72c4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a72c8: jr $v1
    /* nop */                                                   // 0x005a72cc: nop 
label_0x5a72d0:
    v1 = 0x63 << 16;                                            // 0x005a72d0: lui $v1, 0x63
    at = 0x63 << 16;                                            // 0x005a72d4: lui $at, 0x63
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005a72d8: addiu $v1, $v1, -0x7260
    a0 = 2;                                                     // 0x005a72dc: addiu $a0, $zero, 2
    a1 = v1 + a2;                                               // 0x005a72e0: addu $a1, $v1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x005a72e4: lhu $a1, 0($a1)
    v1 = 6;                                                     // 0x005a72e8: addiu $v1, $zero, 6
    g_0062d880 = a1;  // Global at 0x0062d880                   // 0x005a72ec: sb $a1, -0x2780($at)
    *(uint8_t*)((s0) + 0xe) = a0;                               // 0x005a72f0: sb $a0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a72f4: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a72f8: sb $zero, 0x10($s0)
    goto label_0x5a734c;                                        // 0x005a72fc: b 0x5a734c
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a7300: sb $zero, 0x11($s0)
label_0x5a7304:
    a0 = 0x63 << 16;                                            // 0x005a7304: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005a7308: lui $at, 0x63
    a0 = 0x00628da0;  // a0 + -0x7260                           // 0x005a730c: addiu $a0, $a0, -0x7260
    v1 = 3;                                                     // 0x005a7310: addiu $v1, $zero, 3
    a0 = a0 + a2;                                               // 0x005a7314: addu $a0, $a0, $a2
    a0 = *(uint16_t*)(a0);                                      // 0x005a7318: lhu $a0, 0($a0)
    g_0062d880 = a0;  // Global at 0x0062d880                   // 0x005a731c: sb $a0, -0x2780($at)
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005a7320: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a7324: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7328: sb $zero, 0x10($s0)
    goto label_0x5a734c;                                        // 0x005a732c: b 0x5a734c
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a7330: sb $zero, 0x11($s0)
label_0x5a7334:
    v0 = 0x5f << 16;                                            // 0x005a7334: lui $v0, 0x5f
    v1 = a1 & 0xff;                                             // 0x005a7338: andi $v1, $a1, 0xff
    v0 = 0x005e8228;  // v0 + -0x7dd8                           // 0x005a733c: addiu $v0, $v0, -0x7dd8
    v0 = v0 + v1;                                               // 0x005a7340: addu $v0, $v0, $v1
    func_005a6f20();  // 5a6f20                                 // 0x005a7344: jal 0x5a6f20
    a0 = *(uint8_t*)(v0);                                       // 0x005a7348: lbu $a0, 0($v0)
label_0x5a734c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a734c: ld $ra, 0x10($sp)
label_0x5a7350:
    s0 = *(vec128_t*)(sp);                                      // 0x005a7350: lq $s0, 0($sp)
    return;                                                     // 0x005a7354: jr $ra
    sp = sp + 0x20;                                             // 0x005a7358: addiu $sp, $sp, 0x20
}