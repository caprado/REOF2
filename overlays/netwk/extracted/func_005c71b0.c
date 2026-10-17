void func_005c71b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c71b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005c71b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c71b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c71bc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c71c0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005c71c4: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5c7274;                          // 0x005c71c8: beq $a0, $v1, 0x5c7274
    /* nop */                                                   // 0x005c71cc: nop 
    if (a0 == 0) goto label_0x5c71e0;                           // 0x005c71d0: beqz $a0, 0x5c71e0
    /* nop */                                                   // 0x005c71d4: nop 
    goto label_0x5c72a0;                                        // 0x005c71d8: b 0x5c72a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c71dc: ld $ra, 0x10($sp)
label_0x5c71e0:
    v0 = a0 + 1;                                                // 0x005c71e0: addiu $v0, $a0, 1
    a1 = -1;                                                    // 0x005c71e4: addiu $a1, $zero, -1
    a0 = 0x0024b4e0;  // gp-0x5c10                              // 0x005c71e8: addiu $a0, $gp, -0x5c10
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c71ec: sb $v0, 0xf($s0)
    func_00107c70();  // 107c70                                 // 0x005c71f0: jal 0x107c70
    a2 = 4;                                                     // 0x005c71f4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005c71f8: move $a3, $zero
    a2 = 0x3a8;                                                 // 0x005c71fc: addiu $a2, $zero, 0x3a8
    a0 = 0x0024b4e0;  // gp-0x5c10                              // 0x005c7200: addiu $a0, $gp, -0x5c10
    goto label_0x5c7238;                                        // 0x005c7204: b 0x5c7238
    a1 = 8;                                                     // 0x005c7208: addiu $a1, $zero, 8
label_0x5c720c:
    v0 = s0 + v0;                                               // 0x005c720c: addu $v0, $s0, $v0
    v1 = v0 + 0x1fe8;                                           // 0x005c7210: addiu $v1, $v0, 0x1fe8
    v0 = *(int16_t*)((v0) + 0x20b2);                            // 0x005c7214: lh $v0, 0x20b2($v0)
    if (v0 == 0) goto label_0x5c7228;                           // 0x005c7218: beqz $v0, 0x5c7228
    v0 = a0 + a3;                                               // 0x005c721c: addu $v0, $a0, $a3
    goto label_0x5c7234;                                        // 0x005c7220: b 0x5c7234
    *(uint8_t*)(v0) = a1;                                       // 0x005c7224: sb $a1, 0($v0)
label_0x5c7228:
    v1 = *(int16_t*)((v1) + 0xc8);                              // 0x005c7228: lh $v1, 0xc8($v1)
    v0 = a0 + a3;                                               // 0x005c722c: addu $v0, $a0, $a3
    *(uint8_t*)(v0) = v1;                                       // 0x005c7230: sb $v1, 0($v0)
label_0x5c7234:
    a3 = a3 + 1;                                                // 0x005c7234: addiu $a3, $a3, 1
label_0x5c7238:
    v0 = *(uint8_t*)((s0) + 0x988);                             // 0x005c7238: lbu $v0, 0x988($s0)
    v0 = (a3 < v0) ? 1 : 0;                                     // 0x005c723c: slt $v0, $a3, $v0
    if (v0 != 0) goto label_0x5c720c;                           // 0x005c7240: bnez $v0, 0x5c720c
    v0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005c7244: mult $v0, $a3, $a2
    a2 = 0x0024b4e0;  // gp-0x5c10                              // 0x005c7248: addiu $a2, $gp, -0x5c10
    a0 = 0;                                                     // 0x005c724c: move $a0, $zero
    func_001dbca0();  // 1dbca0                                 // 0x005c7250: jal 0x1dbca0
    a1 = 0;                                                     // 0x005c7254: move $a1, $zero
    v1 = *(int16_t*)((s0) + 0x1d08);                            // 0x005c7258: lh $v1, 0x1d08($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005c725c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x1d0a);                            // 0x005c7260: lh $v1, 0x1d0a($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005c7264: sb $v1, 9($s0)
    v1 = *(int16_t*)((s0) + 0x1d0c);                            // 0x005c7268: lh $v1, 0x1d0c($s0)
    goto label_0x5c729c;                                        // 0x005c726c: b 0x5c729c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005c7270: sb $v1, 8($s0)
label_0x5c7274:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005c7274: lb $v0, 0xe($s0)
    a1 = 0xa;                                                   // 0x005c7278: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x005c727c: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005c7280: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005c7284: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005c7288: sb $zero, 0xf($s0)
    func_005460b0();  // 5460b0                                 // 0x005c728c: jal 0x5460b0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c7290: sh $a1, 0x16($s0)
    func_005c7ba0();  // 5c7ba0                                 // 0x005c7294: jal 0x5c7ba0
    /* nop */                                                   // 0x005c7298: nop 
label_0x5c729c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c729c: ld $ra, 0x10($sp)
label_0x5c72a0:
    s0 = *(vec128_t*)(sp);                                      // 0x005c72a0: lq $s0, 0($sp)
    return;                                                     // 0x005c72a4: jr $ra
    sp = sp + 0x20;                                             // 0x005c72a8: addiu $sp, $sp, 0x20
}