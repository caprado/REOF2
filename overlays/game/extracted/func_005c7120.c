void func_005c7120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c7120: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c7124: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c7128: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c712c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c7130: move $s1, $a1
    s0 = a0;                                                    // 0x005c7134: move $s0, $a0
    func_005c57a0();  // 5c57a0                                 // 0x005c7138: jal 0x5c57a0
    a1 = 3;                                                     // 0x005c713c: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x5c7154;                           // 0x005c7140: beqz $v0, 0x5c7154
    /* nop */                                                   // 0x005c7144: nop 
    v0 = 0xff;                                                  // 0x005c7148: addiu $v0, $zero, 0xff
    at = 0x39 << 16;                                            // 0x005c714c: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c7150: sb $v0, -0x51cb($at)
label_0x5c7154:
    at = 0x39 << 16;                                            // 0x005c7154: lui $at, 0x39
    a0 = 0xff;                                                  // 0x005c7158: addiu $a0, $zero, 0xff
    a1 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c715c: lbu $a1, -0x51cb($at)
    if (a1 == a0) goto label_0x5c7298;                          // 0x005c7160: beq $a1, $a0, 0x5c7298
    v0 = 1;                                                     // 0x005c7164: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x005c7168: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x5c7280;                          // 0x005c716c: beq $a1, $v0, 0x5c7280
    v0 = 1;                                                     // 0x005c7170: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x5c7264;                          // 0x005c7174: beq $a1, $v0, 0x5c7264
    /* nop */                                                   // 0x005c7178: nop 
    if (a1 == 0) goto label_0x5c718c;                           // 0x005c717c: beqz $a1, 0x5c718c
    /* nop */                                                   // 0x005c7180: nop 
    goto label_0x5c72a4;                                        // 0x005c7184: b 0x5c72a4
    v0 = 0;                                                     // 0x005c7188: move $v0, $zero
label_0x5c718c:
    a1 = *(uint8_t*)(s1);                                       // 0x005c718c: lbu $a1, 0($s1)
    func_00557010();  // 557010                                 // 0x005c7190: jal 0x557010
    a0 = s0;                                                    // 0x005c7194: move $a0, $s0
    if (v0 != 0) goto label_0x5c71a8;                           // 0x005c7198: bnez $v0, 0x5c71a8
    /* nop */                                                   // 0x005c719c: nop 
    goto label_0x5c72a4;                                        // 0x005c71a0: b 0x5c72a4
    v0 = 1;                                                     // 0x005c71a4: addiu $v0, $zero, 1
label_0x5c71a8:
    v1 = *(uint8_t*)(s1);                                       // 0x005c71a8: lbu $v1, 0($s1)
    v0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x005c71ac: lbu $v0, 0xc8c($s0)
    if (v0 == v1) goto label_0x5c721c;                          // 0x005c71b0: beq $v0, $v1, 0x5c721c
    /* nop */                                                   // 0x005c71b4: nop 
    *(uint8_t*)((s0) + 0xc8f) = v1;                             // 0x005c71b8: sb $v1, 0xc8f($s0)
    at = 0x39 << 16;                                            // 0x005c71bc: lui $at, 0x39
    a1 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c71c0: lbu $a1, -0x51cb($at)
    v1 = 1;                                                     // 0x005c71c4: addiu $v1, $zero, 1
    v0 = 0x2f;                                                  // 0x005c71c8: addiu $v0, $zero, 0x2f
    a0 = s0;                                                    // 0x005c71cc: move $a0, $s0
    a1 = a1 + 1;                                                // 0x005c71d0: addiu $a1, $a1, 1
    at = 0x39 << 16;                                            // 0x005c71d4: lui $at, 0x39
    g_0038ae35 = a1;  // Global at 0x0038ae35                   // 0x005c71d8: sb $a1, -0x51cb($at)
    a1 = *(uint16_t*)((s0) + 0xd96);                            // 0x005c71dc: lhu $a1, 0xd96($s0)
    a1 = a1 | 0x40;                                             // 0x005c71e0: ori $a1, $a1, 0x40
    *(uint16_t*)((s0) + 0xd96) = a1;                            // 0x005c71e4: sh $a1, 0xd96($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005c71e8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005c71ec: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005c71f0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005c71f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005c71f8: sb $zero, 0xb($s0)
    v0 = 0x3e;                                                  // 0x005c71fc: addiu $v0, $zero, 0x3e
    a0 = s0;                                                    // 0x005c7200: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005c7204: sb $v0, 0xb($s0)
    func_0065d140();  // 65d140                                 // 0x005c7208: jal 0x65d140
    a1 = 1;                                                     // 0x005c720c: addiu $a1, $zero, 1
    v0 = 0x17;                                                  // 0x005c7210: addiu $v0, $zero, 0x17
    goto label_0x5c72a0;                                        // 0x005c7214: b 0x5c72a0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005c7218: sb $v0, 0x54b($s0)
label_0x5c721c:
    v1 = 2;                                                     // 0x005c721c: addiu $v1, $zero, 2
    at = 0x39 << 16;                                            // 0x005c7220: lui $at, 0x39
    g_0038ae35 = v1;  // Global at 0x0038ae35                   // 0x005c7224: sb $v1, -0x51cb($at)
    v0 = 0x1c;                                                  // 0x005c7228: addiu $v0, $zero, 0x1c
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005c722c: sb $v0, 0x54b($s0)
    v1 = 1;                                                     // 0x005c7230: addiu $v1, $zero, 1
    v0 = 0x3e;                                                  // 0x005c7234: addiu $v0, $zero, 0x3e
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005c7238: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005c723c: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x005c7240: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005c7244: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005c7248: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005c724c: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x005c7250: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005c7254: jal 0x65d140
    a1 = 1;                                                     // 0x005c7258: addiu $a1, $zero, 1
    goto label_0x5c72a0;                                        // 0x005c725c: b 0x5c72a0
    /* nop */                                                   // 0x005c7260: nop 
label_0x5c7264:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005c7264: lbu $v1, 0x54b($s0)
    v0 = 0x17;                                                  // 0x005c7268: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x5c72a0;                          // 0x005c726c: beq $v1, $v0, 0x5c72a0
    v0 = a1 + 1;                                                // 0x005c7270: addiu $v0, $a1, 1
    at = 0x39 << 16;                                            // 0x005c7274: lui $at, 0x39
    goto label_0x5c72a0;                                        // 0x005c7278: b 0x5c72a0
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c727c: sb $v0, -0x51cb($at)
label_0x5c7280:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005c7280: lbu $v1, 0x54b($s0)
    v0 = 0x1c;                                                  // 0x005c7284: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x5c72a0;                          // 0x005c7288: beq $v1, $v0, 0x5c72a0
    at = 0x39 << 16;                                            // 0x005c728c: lui $at, 0x39
    goto label_0x5c72a0;                                        // 0x005c7290: b 0x5c72a0
    g_0038ae35 = a0;  // Global at 0x0038ae35                   // 0x005c7294: sb $a0, -0x51cb($at)
label_0x5c7298:
    goto label_0x5c72a8;                                        // 0x005c7298: b 0x5c72a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c729c: ld $ra, 0x20($sp)
label_0x5c72a0:
    v0 = 0;                                                     // 0x005c72a0: move $v0, $zero
label_0x5c72a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c72a4: ld $ra, 0x20($sp)
label_0x5c72a8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c72a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c72ac: lq $s0, 0($sp)
    return;                                                     // 0x005c72b0: jr $ra
    sp = sp + 0x30;                                             // 0x005c72b4: addiu $sp, $sp, 0x30
}