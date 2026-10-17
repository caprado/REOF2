void func_006f71b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f71b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f71b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f71b8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006f71bc: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006f71c0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006f71c4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006f71c8: move $s0, $v0
    v1 = 1;                                                     // 0x006f71cc: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x006f71d0: sw $s0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x006f71d4: lbu $v0, 0xb36($s1)
    if (v0 != v1) goto label_0x6f7208;                          // 0x006f71d8: bne $v0, $v1, 0x6f7208
    a0 = s1;                                                    // 0x006f71dc: move $a0, $s1
    if (s0 == 0) goto label_0x6f7204;                           // 0x006f71e0: beqz $s0, 0x6f7204
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x006f71e4: sb $zero, 0xb36($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006f71e8: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x6f71fc;                           // 0x006f71ec: beqz $v0, 0x6f71fc
    /* nop */                                                   // 0x006f71f0: nop 
    if (v0 != v1) goto label_0x6f7204;                          // 0x006f71f4: bne $v0, $v1, 0x6f7204
    /* nop */                                                   // 0x006f71f8: nop 
label_0x6f71fc:
    v0 = 6;                                                     // 0x006f71fc: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006f7200: sb $v0, 0xb36($s0)
label_0x6f7204:
    a0 = s1;                                                    // 0x006f7204: move $a0, $s1
label_0x6f7208:
    func_00611e80();  // 611e80                                 // 0x006f7208: jal 0x611e80
    a1 = s0;                                                    // 0x006f720c: move $a1, $s0
    *(uint32_t*)((s1) + 0xd24) = v0;                            // 0x006f7210: sw $v0, 0xd24($s1)
    a0 = s1;                                                    // 0x006f7214: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x006f7218: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x006f721c: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006f7220: addiu $v0, $v0, 0x74f0
    v1 = v1 << 2;                                               // 0x006f7224: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f7228: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f722c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006f7230: jalr $v0
    a1 = 0x31;                                                  // 0x006f7234: addiu $a1, $zero, 0x31
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x006f7238: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x6f7250;                           // 0x006f723c: blez $v0, 0x6f7250
    a1 = s0;                                                    // 0x006f7240: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x006f7244: jal 0x63aa90
    a0 = s0;                                                    // 0x006f7248: move $a0, $s0
    a1 = s0;                                                    // 0x006f724c: move $a1, $s0
label_0x6f7250:
    a0 = s1;                                                    // 0x006f7250: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006f7254: jal 0x615a40
    a2 = 0x64;                                                  // 0x006f7258: addiu $a2, $zero, 0x64
    s0 = v0 & 0xff;                                             // 0x006f725c: andi $s0, $v0, 0xff
    v0 = 2;                                                     // 0x006f7260: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x6f7270;                          // 0x006f7264: bne $s0, $v0, 0x6f7270
    /* nop */                                                   // 0x006f7268: nop 
    s0 = 0;                                                     // 0x006f726c: move $s0, $zero
label_0x6f7270:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006f7270: lbu $v0, 8($s1)
    at = 0x25 << 16;                                            // 0x006f7274: lui $at, 0x25
    a0 = s1;                                                    // 0x006f7278: move $a0, $s1
    a1 = 0;                                                     // 0x006f727c: move $a1, $zero
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x006f7280: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006f7284: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x006f7288: sb $v0, 0xbfd($s1)
    v0 = g_0024a3f4;  // Global at 0x0024a3f4                   // 0x006f728c: lw $v0, -0x5c0c($at)
    *(uint32_t*)((s1) + 0x1a8) = v0;                            // 0x006f7290: sw $v0, 0x1a8($s1)
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x006f7294: sh $zero, 0x94($s1)
    func_005aff90();  // 5aff90                                 // 0x006f7298: jal 0x5aff90
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x006f729c: sh $zero, 0x90($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006f72a0: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x006f72a4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f7300;                          // 0x006f72a8: bne $v1, $v0, 0x6f7300
    v0 = 3;                                                     // 0x006f72ac: addiu $v0, $zero, 3
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x006f72b0: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x6f72c4;                           // 0x006f72b4: beqz $v1, 0x6f72c4
    a0 = s1;                                                    // 0x006f72b8: move $a0, $s1
    v0 = 6;                                                     // 0x006f72bc: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x006f72c0: sb $v0, 0xb36($v1)
label_0x6f72c4:
    func_0063adb0();  // 63adb0                                 // 0x006f72c4: jal 0x63adb0
    /* nop */                                                   // 0x006f72c8: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x006f72cc: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x006f72d0: ori $v0, $v0, 1
    if (s0 == 0) goto label_0x6f72ec;                           // 0x006f72d4: beqz $s0, 0x6f72ec
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x006f72d8: sb $v0, 0x115($s1)
    func_006f74c0();  // 6f74c0                                 // 0x006f72dc: jal 0x6f74c0
    a0 = s1;                                                    // 0x006f72e0: move $a0, $s1
    goto label_0x6f73a0;                                        // 0x006f72e4: b 0x6f73a0
    v1 = s0 & 0xff;                                             // 0x006f72e8: andi $v1, $s0, 0xff
label_0x6f72ec:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x006f72ec: lbu $a1, 0x140($s1)
    func_006f7430();  // 6f7430                                 // 0x006f72f0: jal 0x6f7430
    a0 = s1;                                                    // 0x006f72f4: move $a0, $s1
    goto label_0x6f739c;                                        // 0x006f72f8: b 0x6f739c
    /* nop */                                                   // 0x006f72fc: nop 
label_0x6f7300:
    if (v1 != v0) goto label_0x6f735c;                          // 0x006f7300: bne $v1, $v0, 0x6f735c
    /* nop */                                                   // 0x006f7304: nop 
    if (s0 == 0) goto label_0x6f734c;                           // 0x006f7308: beqz $s0, 0x6f734c
    a0 = 0x0024a400;  // gp-0x6cf0                              // 0x006f730c: addiu $a0, $gp, -0x6cf0
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006f7310: lbu $v1, 9($s1)
    v0 = 6;                                                     // 0x006f7314: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6f732c;                          // 0x006f7318: beq $v1, $v0, 0x6f732c
    a0 = 0x0024a400;  // gp-0x6cf0                              // 0x006f731c: addiu $a0, $gp, -0x6cf0
    v0 = 7;                                                     // 0x006f7320: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6f733c;                          // 0x006f7324: bne $v1, $v0, 0x6f733c
    /* nop */                                                   // 0x006f7328: nop 
label_0x6f732c:
    func_0057c2b0();  // 57c2b0                                 // 0x006f732c: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x006f7330: addiu $a1, $s1, 0xcf0
    goto label_0x6f739c;                                        // 0x006f7334: b 0x6f739c
    /* nop */                                                   // 0x006f7338: nop 
label_0x6f733c:
    func_006f74c0();  // 6f74c0                                 // 0x006f733c: jal 0x6f74c0
    a0 = s1;                                                    // 0x006f7340: move $a0, $s1
    goto label_0x6f739c;                                        // 0x006f7344: b 0x6f739c
    /* nop */                                                   // 0x006f7348: nop 
label_0x6f734c:
    func_0057c2b0();  // 57c2b0                                 // 0x006f734c: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x006f7350: addiu $a1, $s1, 0xcf0
    goto label_0x6f739c;                                        // 0x006f7354: b 0x6f739c
    /* nop */                                                   // 0x006f7358: nop 
label_0x6f735c:
    v0 = 4;                                                     // 0x006f735c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6f7378;                          // 0x006f7360: bne $v1, $v0, 0x6f7378
    a0 = 0x0024a400;  // gp-0x6cf0                              // 0x006f7364: addiu $a0, $gp, -0x6cf0
    func_0057c2b0();  // 57c2b0                                 // 0x006f7368: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x006f736c: addiu $a1, $s1, 0xcf0
    goto label_0x6f739c;                                        // 0x006f7370: b 0x6f739c
    /* nop */                                                   // 0x006f7374: nop 
label_0x6f7378:
    if (s0 == 0) goto label_0x6f7390;                           // 0x006f7378: beqz $s0, 0x6f7390
    a0 = s1;                                                    // 0x006f737c: move $a0, $s1
    func_006f74c0();  // 6f74c0                                 // 0x006f7380: jal 0x6f74c0
    /* nop */                                                   // 0x006f7384: nop 
    goto label_0x6f739c;                                        // 0x006f7388: b 0x6f739c
    /* nop */                                                   // 0x006f738c: nop 
label_0x6f7390:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x006f7390: lbu $a1, 0x140($s1)
    func_006f7430();  // 6f7430                                 // 0x006f7394: jal 0x6f7430
    a0 = s1;                                                    // 0x006f7398: move $a0, $s1
label_0x6f739c:
    v1 = s0 & 0xff;                                             // 0x006f739c: andi $v1, $s0, 0xff
label_0x6f73a0:
    v0 = 1;                                                     // 0x006f73a0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6f740c;                          // 0x006f73a4: bne $v1, $v0, 0x6f740c
    a0 = s1;                                                    // 0x006f73a8: move $a0, $s1
    a1 = 7;                                                     // 0x006f73ac: addiu $a1, $zero, 7
    func_001b8a80();  // 1b8a80                                 // 0x006f73b0: jal 0x1b8a80
    a2 = 0;                                                     // 0x006f73b4: move $a2, $zero
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006f73b8: lbu $a1, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006f73bc: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006f73c0: addiu $v0, $v0, 0x674
    a0 = s1;                                                    // 0x006f73c4: move $a0, $s1
    v1 = a1 << 1;                                               // 0x006f73c8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006f73cc: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006f73d0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f73d4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f73d8: lbu $v0, 0($v0)
    v0 = v0 ^ 1;                                                // 0x006f73dc: xori $v0, $v0, 1
    func_0057c6c0();  // 57c6c0                                 // 0x006f73e0: jal 0x57c6c0
    a1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f73e4: sltiu $a1, $v0, 1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006f73e8: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006f73ec: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006f73f0: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x006f73f4: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x006f73f8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f73fc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f7400: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f7404: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x006f7408: sb $a1, 0($v0)
label_0x6f740c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f740c: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x006f7410: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f7414: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7418: lq $s0, 0($sp)
    return;                                                     // 0x006f741c: jr $ra
    sp = sp + 0x30;                                             // 0x006f7420: addiu $sp, $sp, 0x30
}