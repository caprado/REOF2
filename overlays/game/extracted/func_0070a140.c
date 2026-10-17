void func_0070a140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070a140: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070a144: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070a148: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070a14c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0070a150: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0070a154: sq $s0, 0($sp)
    a3 = s2 + 0x50;                                             // 0x0070a158: addiu $a3, $s2, 0x50
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0070a15c: lbu $v0, 8($a0)
    s1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0070a160: lw $s1, -0x6144($gp)
    v0 = v0 + 1;                                                // 0x0070a164: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0070a168: sb $v0, 8($a0)
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0070a16c: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x0070a170: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x0070a174: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x0070a178: jal 0x343310
    s0 = 0;                                                     // 0x0070a17c: move $s0, $zero
    a3 = *(int32_t*)((s2) + 0xcb0);                             // 0x0070a180: lw $a3, 0xcb0($s2)
    a2 = 0x75 << 16;                                            // 0x0070a184: lui $a2, 0x75
    a2 = 0x00750390;  // a2 + 0x390                             // 0x0070a188: addiu $a2, $a2, 0x390
    a1 = 0x3f80 << 16;                                          // 0x0070a18c: lui $a1, 0x3f80
    a0 = -1;                                                    // 0x0070a190: addiu $a0, $zero, -1
    v1 = 0x2c;                                                  // 0x0070a194: addiu $v1, $zero, 0x2c
    a3 = a3 | 0x30d;                                            // 0x0070a198: ori $a3, $a3, 0x30d
    *(uint32_t*)((s2) + 0xcb0) = a3;                            // 0x0070a19c: sw $a3, 0xcb0($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0070a1a0: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 0x54f) = 0;                              // 0x0070a1a4: sb $zero, 0x54f($s2)
    *(uint32_t*)((s2) + 0x1a8) = a2;                            // 0x0070a1a8: sw $a2, 0x1a8($s2)
    *(uint32_t*)((s2) + 0xf0) = a1;                             // 0x0070a1ac: sw $a1, 0xf0($s2)
    *(uint8_t*)((s2) + 0xc9c) = 0;                              // 0x0070a1b0: sb $zero, 0xc9c($s2)
    goto label_0x70a1e0;                                        // 0x0070a1b4: b 0x70a1e0
    *(uint16_t*)((s2) + 0x520) = a0;                            // 0x0070a1b8: sh $a0, 0x520($s2)
label_0x70a1bc:
    a0 = *(int8_t*)(s1);                                        // 0x0070a1bc: lb $a0, 0($s1)
    if (a0 == 0) goto label_0x70a1dc;                           // 0x0070a1c0: beqz $a0, 0x70a1dc
    /* nop */                                                   // 0x0070a1c4: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0070a1c8: lbu $a0, 3($s1)
    if (a0 != v1) goto label_0x70a1dc;                          // 0x0070a1cc: bne $a0, $v1, 0x70a1dc
    /* nop */                                                   // 0x0070a1d0: nop 
    goto label_0x70a1e8;                                        // 0x0070a1d4: b 0x70a1e8
    s0 = s1;                                                    // 0x0070a1d8: move $s0, $s1
label_0x70a1dc:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x0070a1dc: lw $s1, 0x1c($s1)
label_0x70a1e0:
    if (s1 != 0) goto label_0x70a1bc;                           // 0x0070a1e0: bnez $s1, 0x70a1bc
    /* nop */                                                   // 0x0070a1e4: nop 
label_0x70a1e8:
    if (s0 != 0) goto label_0x70a208;                           // 0x0070a1e8: bnez $s0, 0x70a208
    *(uint32_t*)((s2) + 0x24) = s0;                             // 0x0070a1ec: sw $s0, 0x24($s2)
    v1 = 4;                                                     // 0x0070a1f0: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0070a1f4: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0070a1f8: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0070a1fc: sb $zero, 0xa($s2)
    goto label_0x70a254;                                        // 0x0070a200: b 0x70a254
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0070a204: sb $zero, 9($s2)
label_0x70a208:
    a0 = *(uint8_t*)((s0) + 0x550);                             // 0x0070a208: lbu $a0, 0x550($s0)
    v1 = 0x76 << 16;                                            // 0x0070a20c: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0070a210: addiu $v1, $v1, 0x675
    *(uint8_t*)((s2) + 0x550) = a0;                             // 0x0070a214: sb $a0, 0x550($s2)
    a0 = *(uint8_t*)((s0) + 0x33);                              // 0x0070a218: lbu $a0, 0x33($s0)
    *(uint8_t*)((s2) + 0x33) = a0;                              // 0x0070a21c: sb $a0, 0x33($s2)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070a220: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x0070a224: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070a228: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070a22c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0070a230: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0070a234: lbu $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x0070a238: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x70a254;                           // 0x0070a23c: beqz $v1, 0x70a254
    v1 = 4;                                                     // 0x0070a240: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0070a244: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0070a248: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0070a24c: sb $zero, 0xa($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0070a250: sb $zero, 9($s2)
label_0x70a254:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070a254: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070a258: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070a25c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070a260: lq $s0, 0($sp)
    return;                                                     // 0x0070a264: jr $ra
    sp = sp + 0x40;                                             // 0x0070a268: addiu $sp, $sp, 0x40
}