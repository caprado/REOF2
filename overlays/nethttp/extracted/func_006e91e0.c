void func_006e91e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e91e0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006e91e4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e91e8: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006e91ec: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e91f0: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006e91f4: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e91f8: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006e91fc: move $s4, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9200: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e9204: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006e9208: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e920c: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e9210: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006e9214: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x168);                             // 0x006e9218: lw $v0, 0x168($a0)
    if (v0 == 0) goto label_0x6e9260;                           // 0x006e921c: beqz $v0, 0x6e9260
    s3 = a3;                                                    // 0x006e9220: move $s3, $a3
    if (s3 < 0) goto label_0x6e924c;                            // 0x006e9224: bltz $s3, 0x6e924c
    *(uint32_t*)((a0) + 0x168) = 0;                             // 0x006e9228: sw $zero, 0x168($a0)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006e922c: lw $v0, 0x54($s1)
    v1 = *(int32_t*)((v0) + 0x158);                             // 0x006e9230: lw $v1, 0x158($v0)
    if (v1 == s3) goto label_0x6e924c;                          // 0x006e9234: beq $v1, $s3, 0x6e924c
    s0 = 0xa;                                                   // 0x006e9238: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006e923c: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006e9240: addiu $a1, $zero, 0x8e
    goto label_0x6e9318;                                        // 0x006e9244: b 0x6e9318
    a2 = 0xf4;                                                  // 0x006e9248: addiu $a2, $zero, 0xf4
label_0x6e924c:
    v0 = 1;                                                     // 0x006e924c: addiu $v0, $zero, 1
    *(uint32_t*)(s5) = v0;                                      // 0x006e9250: sw $v0, 0($s5)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006e9254: lw $v1, 0x54($s1)
    goto label_0x6e940c;                                        // 0x006e9258: b 0x6e940c
    v0 = *(int64_t*)((v1) + 0x150);                             // 0x006e925c: ld $v0, 0x150($v1)
label_0x6e9260:
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e9260: lw $v1, 0x3c($s1)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006e9264: lw $v0, 0x30($s1)
    if (v0 != a1) goto label_0x6e9380;                          // 0x006e9268: bne $v0, $a1, 0x6e9380
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e926c: lw $s2, 4($v1)
label_0x6e9270:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x006e9270: lw $a2, 0x40($s1)
    s0 = 4;                                                     // 0x006e9274: addiu $s0, $zero, 4
    a0 = s1;                                                    // 0x006e9278: move $a0, $s1
    a1 = 0x16;                                                  // 0x006e927c: addiu $a1, $zero, 0x16
    a3 = s0 - a2;                                               // 0x006e9280: subu $a3, $s0, $a2
    func_006f24a0();  // 6f24a0                                 // 0x006e9284: jal 0x6f24a0
    a2 = s2 + a2;                                               // 0x006e9288: addu $a2, $s2, $a2
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e928c: lw $v1, 0x40($s1)
    a1 = v0;                                                    // 0x006e9290: move $a1, $v0
    s0 = s0 - v1;                                               // 0x006e9294: subu $s0, $s0, $v1
    s0 = (a1 < s0) ? 1 : 0;                                     // 0x006e9298: slt $s0, $a1, $s0
    if (s0 == 0) goto label_0x6e92b8;                           // 0x006e929c: beqz $s0, 0x6e92b8
    /* nop */                                                   // 0x006e92a0: nop 
    if (a1 <= 0) { *(uint32_t*)(s5) = 0; goto label_0x6e93d8; } // 0x006e92a4: blezl $a1, 0x6e93d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e92a8: sw $zero, 0($s5)
    v0 = v1 + a1;                                               // 0x006e92ac: addu $v0, $v1, $a1
    goto label_0x6e9270;                                        // 0x006e92b0: b 0x6e9270
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e92b4: sw $v0, 0x40($s1)
label_0x6e92b8:
    if (s3 < 0) goto label_0x6e92d8;                            // 0x006e92b8: bltz $s3, 0x6e92d8
    v0 = *(uint8_t*)(s2);                                       // 0x006e92bc: lbu $v0, 0($s2)
    if (v0 == s3) goto label_0x6e92d8;                          // 0x006e92c0: beq $v0, $s3, 0x6e92d8
    s0 = 0xa;                                                   // 0x006e92c4: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006e92c8: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006e92cc: addiu $a1, $zero, 0x8e
    goto label_0x6e9318;                                        // 0x006e92d0: b 0x6e9318
    a2 = 0xf4;                                                  // 0x006e92d4: addiu $a2, $zero, 0xf4
label_0x6e92d8:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006e92d8: lw $v1, 0x54($s1)
    s2 = s2 + 1;                                                // 0x006e92dc: addiu $s2, $s2, 1
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x006e92e0: sw $v0, 0x158($v1)
    v0 = *(uint8_t*)(s2);                                       // 0x006e92e4: lbu $v0, 0($s2)
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e92e8: lbu $v1, 1($s2)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006e92ec: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x006e92f0: lbu $a0, 2($s2)
    v1 = v1 << 8;  // 64-bit                                    // 0x006e92f4: dsll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x006e92f8: or $v0, $v0, $v1
    s0 = v0 | a0;                                               // 0x006e92fc: or $s0, $v0, $a0
    v1 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006e9300: sltu $v1, $s4, $s0
    if (v1 == 0) goto label_0x6e932c;                           // 0x006e9304: beqz $v1, 0x6e932c
    a0 = 0x14;                                                  // 0x006e9308: addiu $a0, $zero, 0x14
    s0 = 0x2f;                                                  // 0x006e930c: addiu $s0, $zero, 0x2f
    a1 = 0x8e;                                                  // 0x006e9310: addiu $a1, $zero, 0x8e
    a2 = 0x98;                                                  // 0x006e9314: addiu $a2, $zero, 0x98
label_0x6e9318:
    a3 = 0;                                                     // 0x006e9318: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e931c: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9320: move $t0, $zero
    goto label_0x6e93f8;                                        // 0x006e9324: b 0x6e93f8
    a0 = s1;                                                    // 0x006e9328: move $a0, $s1
label_0x6e932c:
    if (s0 == 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6e936c; }  // 0x006e932c: beqzl $s0, 0x6e936c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9330: lw $v0, 0x54($s1)
    a1 = (int64_t)s0 << 0x20;                                   // 0x006e9334: dsll32 $a1, $s0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006e9338: dsra32 $a1, $a1, 0
    func_006ca490();  // 6ca490                                 // 0x006e933c: jal 0x6ca490
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e9340: lw $a0, 0x3c($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6e936c; }  // 0x006e9344: bnezl $v0, 0x6e936c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9348: lw $v0, 0x54($s1)
    a0 = 0x14;                                                  // 0x006e934c: addiu $a0, $zero, 0x14
    a1 = 0x8e;                                                  // 0x006e9350: addiu $a1, $zero, 0x8e
    a2 = 0x807;                                                 // 0x006e9354: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006e9358: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e935c: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9360: move $t0, $zero
    goto label_0x6e9408;                                        // 0x006e9364: b 0x6e9408
    *(uint32_t*)(s5) = 0;                                       // 0x006e9368: sw $zero, 0($s5)
label_0x6e936c:
    *(uint64_t*)((v0) + 0x150) = s0;                            // 0x006e936c: sd $s0, 0x150($v0)
    *(uint32_t*)((s1) + 0x30) = s6;                             // 0x006e9370: sw $s6, 0x30($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e9374: sw $zero, 0x40($s1)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006e9378: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e937c: lw $v1, 0x3c($s1)
label_0x6e9380:
    s4 = *(int64_t*)((a0) + 0x150);                             // 0x006e9380: ld $s4, 0x150($a0)
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e9384: lw $s2, 4($v1)
    if (s4 <= 0) goto label_0x6e93e8;                           // 0x006e9388: blez $s4, 0x6e93e8
    s3 = s4;                                                    // 0x006e938c: move $s3, $s4
label_0x6e9390:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x006e9390: lw $a2, 0x40($s1)
    s0 = (int64_t)s3 << 0x20;                                   // 0x006e9394: dsll32 $s0, $s3, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006e9398: dsra32 $s0, $s0, 0
    a0 = s1;                                                    // 0x006e939c: move $a0, $s1
    a1 = 0x16;                                                  // 0x006e93a0: addiu $a1, $zero, 0x16
    a2 = s2 + a2;                                               // 0x006e93a4: addu $a2, $s2, $a2
    func_006f24a0();  // 6f24a0                                 // 0x006e93a8: jal 0x6f24a0
    a3 = s0;                                                    // 0x006e93ac: move $a3, $s0
    a1 = v0;                                                    // 0x006e93b0: move $a1, $v0
    if (a1 == s0) goto label_0x6e93ec;                          // 0x006e93b4: beq $a1, $s0, 0x6e93ec
    v1 = 1;                                                     // 0x006e93b8: addiu $v1, $zero, 1
    if (a1 <= 0) goto label_0x6e93d4;                           // 0x006e93bc: blez $a1, 0x6e93d4
    s3 = s3 - a1;  // 64-bit                                    // 0x006e93c0: dsubu $s3, $s3, $a1
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006e93c4: lw $v0, 0x40($s1)
    v0 = v0 + a1;                                               // 0x006e93c8: addu $v0, $v0, $a1
    goto label_0x6e9390;                                        // 0x006e93cc: b 0x6e9390
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e93d0: sw $v0, 0x40($s1)
label_0x6e93d4:
    *(uint32_t*)(s5) = 0;                                       // 0x006e93d4: sw $zero, 0($s5)
label_0x6e93d8:
    func_006eb590();  // 6eb590                                 // 0x006e93d8: jal 0x6eb590
    a0 = s1;                                                    // 0x006e93dc: move $a0, $s1
    goto label_0x6e940c;                                        // 0x006e93e0: b 0x6e940c
    v0 = v0;                                                    // 0x006e93e4: move $v0, $v0
label_0x6e93e8:
    v1 = 1;                                                     // 0x006e93e8: addiu $v1, $zero, 1
label_0x6e93ec:
    v0 = s4;                                                    // 0x006e93ec: move $v0, $s4
    goto label_0x6e940c;                                        // 0x006e93f0: b 0x6e940c
    *(uint32_t*)(s5) = v1;                                      // 0x006e93f4: sw $v1, 0($s5)
label_0x6e93f8:
    a2 = s0;                                                    // 0x006e93f8: move $a2, $s0
    func_006f2d78();  // 6f2d78                                 // 0x006e93fc: jal 0x6f2d78
    a1 = 2;                                                     // 0x006e9400: addiu $a1, $zero, 2
    *(uint32_t*)(s5) = 0;                                       // 0x006e9404: sw $zero, 0($s5)
label_0x6e9408:
    v0 = -1;                                                    // 0x006e9408: addiu $v0, $zero, -1
label_0x6e940c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e940c: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006e9410: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e9414: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e9418: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e941c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e9420: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9424: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9428: ld $s0, 0($sp)
    return;                                                     // 0x006e942c: jr $ra
    sp = sp + 0x80;                                             // 0x006e9430: addiu $sp, $sp, 0x80
}