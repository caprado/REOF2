void func_005d7170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7170: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005d7174: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7178: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d717c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7180: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5d73c4;                          // 0x005d7184: beq $a2, $v1, 0x5d73c4
    s0 = a0;                                                    // 0x005d7188: move $s0, $a0
    v1 = 2;                                                     // 0x005d718c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5d739c;                          // 0x005d7190: beq $a2, $v1, 0x5d739c
    a1 = 1;                                                     // 0x005d7194: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5d727c;                          // 0x005d7198: beq $a2, $a1, 0x5d727c
    /* nop */                                                   // 0x005d719c: nop 
    if (a2 == 0) goto label_0x5d71b0;                           // 0x005d71a0: beqz $a2, 0x5d71b0
    /* nop */                                                   // 0x005d71a4: nop 
    goto label_0x5d7404;                                        // 0x005d71a8: b 0x5d7404
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d71ac: ld $ra, 0x10($sp)
label_0x5d71b0:
    v0 = a2 + 1;                                                // 0x005d71b0: addiu $v0, $a2, 1
    a1 = 0xa;                                                   // 0x005d71b4: addiu $a1, $zero, 0xa
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d71b8: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d71bc: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d71c0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d71c4: jal 0x55efb0
    a0 = s0;                                                    // 0x005d71c8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d71cc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d71d0: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d71d4: addiu $a1, $zero, 0x33
    a2 = 1;                                                     // 0x005d71d8: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005d71dc: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005d71e0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d71e4: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d71e8: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d71ec: addiu $a1, $zero, 0x34
    func_005abda0();  // 5abda0                                 // 0x005d71f0: jal 0x5abda0
    a2 = 1;                                                     // 0x005d71f4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005d71f8: move $a0, $s0
    a1 = 0x33;                                                  // 0x005d71fc: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x005d7200: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x005d7204: jal 0x1b8a80
    *(uint8_t*)((s0) + 0x11b) = 0;                              // 0x005d7208: sb $zero, 0x11b($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d720c: lbu $v1, -0x5f20($gp)
    a0 = 0x1e0;                                                 // 0x005d7210: addiu $a0, $zero, 0x1e0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d7214: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d7218: nop 
    /* nop */                                                   // 0x005d721c: nop 
    v1 = lo;                                                    // 0x005d7220: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d7224: sh $v1, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d7228: lbu $v1, 0xbb2($s0)
    if (v1 == 0) goto label_0x5d7400;                           // 0x005d722c: beqz $v1, 0x5d7400
    /* nop */                                                   // 0x005d7230: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d7234: lbu $v1, 4($s0)
    if (v1 != 0) goto label_0x5d7400;                           // 0x005d7238: bnez $v1, 0x5d7400
    /* nop */                                                   // 0x005d723c: nop 
    v0 = 0x28;                                                  // 0x005d7240: addiu $v0, $zero, 0x28
    v1 = 0xb6;                                                  // 0x005d7244: addiu $v1, $zero, 0xb6
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d7248: sh $v0, 0xc($s0)
    a0 = s0;                                                    // 0x005d724c: move $a0, $s0
    v0 = 1;                                                     // 0x005d7250: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005d7254: sh $v1, 0x9a($s0)
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005d7258: sb $v0, 0xbbb($s0)
    func_005da710();  // 5da710                                 // 0x005d725c: jal 0x5da710
    a1 = s0 + 0xd18;                                            // 0x005d7260: addiu $a1, $s0, 0xd18
    a0 = s0 + 0xc60;                                            // 0x005d7264: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd18;                                            // 0x005d7268: addiu $a1, $s0, 0xd18
    func_00610b10();  // 610b10                                 // 0x005d726c: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x005d7270: addiu $a2, $s0, 0x38
    goto label_0x5d7400;                                        // 0x005d7274: b 0x5d7400
    /* nop */                                                   // 0x005d7278: nop 
label_0x5d727c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d727c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d7280: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d7284: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d7288: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d728c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5d72a8;                           // 0x005d7290: bgez $v0, 0x5d72a8
    /* nop */                                                   // 0x005d7294: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d7298: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005d729c: addiu $v0, $v0, 1
    goto label_0x5d730c;                                        // 0x005d72a0: b 0x5d730c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d72a4: sb $v0, 0xa($s0)
label_0x5d72a8:
    v0 = *(uint8_t*)((s0) + 0x11b);                             // 0x005d72a8: lbu $v0, 0x11b($s0)
    v0 = v0 & 1;                                                // 0x005d72ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5d72d4;                           // 0x005d72b0: beqz $v0, 0x5d72d4
    v0 = 0x43e1 << 16;                                          // 0x005d72b4: lui $v0, 0x43e1
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d72b8: lbu $v0, 0x115($s0)
    a2 = 8;                                                     // 0x005d72bc: addiu $a2, $zero, 8
    v0 = v0 | 1;                                                // 0x005d72c0: ori $v0, $v0, 1
    func_005d9860();  // 5d9860                                 // 0x005d72c4: jal 0x5d9860
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d72c8: sb $v0, 0x115($s0)
    goto label_0x5d7310;                                        // 0x005d72cc: b 0x5d7310
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005d72d0: lh $v0, 0xc($s0)
label_0x5d72d4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d72d4: mtc1 $v0, $f12
    func_005d9ea0();  // 5d9ea0                                 // 0x005d72d8: jal 0x5d9ea0
    /* nop */                                                   // 0x005d72dc: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d72e0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d72e4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5d730c;                           // 0x005d72e8: beqz $v0, 0x5d730c
    /* nop */                                                   // 0x005d72ec: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d72f0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d72f4: move $a0, $s0
    a1 = 1;                                                     // 0x005d72f8: addiu $a1, $zero, 1
    a2 = 8;                                                     // 0x005d72fc: addiu $a2, $zero, 8
    v0 = v0 | 1;                                                // 0x005d7300: ori $v0, $v0, 1
    func_005d9860();  // 5d9860                                 // 0x005d7304: jal 0x5d9860
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7308: sb $v0, 0x115($s0)
label_0x5d730c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005d730c: lh $v0, 0xc($s0)
label_0x5d7310:
    v0 = v0 + -1;                                               // 0x005d7310: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d7314: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d7318: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d731c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5d736c;                            // 0x005d7320: bltz $v0, 0x5d736c
    a0 = s0 + 0xc60;                                            // 0x005d7324: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd18;                                            // 0x005d7328: addiu $a1, $s0, 0xd18
    func_00610b10();  // 610b10                                 // 0x005d732c: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x005d7330: addiu $a2, $s0, 0x38
    a0 = s0 + 0x38;                                             // 0x005d7334: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d7338: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005d733c: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d7340: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005d7344: lh $a1, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d7348: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d734c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d7350: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d7354: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d7358: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d735c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d7360: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005d7364: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d7368: sh $v0, 0x92($s0)
label_0x5d736c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d736c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d7370: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005d7374: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005d7378: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d737c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d7380: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d7384: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d7388: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d738c: jal 0x55eb00
    a0 = s0;                                                    // 0x005d7390: move $a0, $s0
    goto label_0x5d7400;                                        // 0x005d7394: b 0x5d7400
    /* nop */                                                   // 0x005d7398: nop 
label_0x5d739c:
    v0 = a2 + 1;                                                // 0x005d739c: addiu $v0, $a2, 1
    a1 = 0xb;                                                   // 0x005d73a0: addiu $a1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d73a4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d73a8: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d73ac: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005d73b0: ori $v0, $v0, 1
    func_005d9db0();  // 5d9db0                                 // 0x005d73b4: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d73b8: sb $v0, 0x115($s0)
    goto label_0x5d7400;                                        // 0x005d73bc: b 0x5d7400
    /* nop */                                                   // 0x005d73c0: nop 
label_0x5d73c4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d73c4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d73c8: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005d73cc: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005d73d0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d73d4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d73d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d73dc: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d73e0: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d73e4: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d73e8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d73ec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7400;                           // 0x005d73f0: blez $v1, 0x5d7400
    a0 = s0;                                                    // 0x005d73f4: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d73f8: jal 0x5d8cf0
    /* nop */                                                   // 0x005d73fc: nop 
label_0x5d7400:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7400: ld $ra, 0x10($sp)
label_0x5d7404:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7404: lq $s0, 0($sp)
    return;                                                     // 0x005d7408: jr $ra
    sp = sp + 0x20;                                             // 0x005d740c: addiu $sp, $sp, 0x20
}