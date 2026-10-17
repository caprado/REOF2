void func_005a9230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a9230: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005a9234: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9238: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a923c: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0x10);                               // 0x005a9240: lb $a2, 0x10($a0)
    if (a2 == v1) goto label_0x5a9428;                          // 0x005a9244: beq $a2, $v1, 0x5a9428
    s0 = a0;                                                    // 0x005a9248: move $s0, $a0
    v1 = 2;                                                     // 0x005a924c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5a9374;                          // 0x005a9250: beq $a2, $v1, 0x5a9374
    a1 = 1;                                                     // 0x005a9254: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5a9364;                          // 0x005a9258: beq $a2, $a1, 0x5a9364
    /* nop */                                                   // 0x005a925c: nop 
    if (a2 == 0) goto label_0x5a9270;                           // 0x005a9260: beqz $a2, 0x5a9270
    /* nop */                                                   // 0x005a9264: nop 
    goto label_0x5a9434;                                        // 0x005a9268: b 0x5a9434
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a926c: ld $ra, 0x10($sp)
label_0x5a9270:
    func_005a9840();  // 5a9840                                 // 0x005a9270: jal 0x5a9840
    /* nop */                                                   // 0x005a9274: nop 
    if (v0 == 0) goto label_0x5a9294;                           // 0x005a9278: beqz $v0, 0x5a9294
    a0 = 2;                                                     // 0x005a927c: addiu $a0, $zero, 2
    v1 = 4;                                                     // 0x005a9280: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a9284: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9288: sb $zero, 0x10($s0)
    goto label_0x5a9430;                                        // 0x005a928c: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9290: sb $zero, 0x11($s0)
label_0x5a9294:
    func_00544be0();  // 544be0                                 // 0x005a9294: jal 0x544be0
    /* nop */                                                   // 0x005a9298: nop 
    a0 = v0 + -1;                                               // 0x005a929c: addiu $a0, $v0, -1
    v1 = 0x15c;                                                 // 0x005a92a0: addiu $v1, $zero, 0x15c
    a1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005a92a4: mult $a1, $a0, $v1
    a0 = 0x63 << 16;                                            // 0x005a92a8: lui $a0, 0x63
    v1 = 1 << 16;                                               // 0x005a92ac: lui $v1, 1
    a0 = 0x00628db4;  // a0 + -0x724c                           // 0x005a92b0: addiu $a0, $a0, -0x724c
    a0 = a0 + a1;                                               // 0x005a92b4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005a92b8: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x005a92bc: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5a9300;                           // 0x005a92c0: beqz $v1, 0x5a9300
    v1 = 2 << 16;                                               // 0x005a92c4: lui $v1, 2
    at = 0x31 << 16;                                            // 0x005a92c8: lui $at, 0x31
    v1 = 2;                                                     // 0x005a92cc: addiu $v1, $zero, 2
    a0 = g_003137b1;  // Global at 0x003137b1                   // 0x005a92d0: lbu $a0, 0x37b1($at)
    if (a0 != v1) goto label_0x5a92f0;                          // 0x005a92d4: bne $a0, $v1, 0x5a92f0
    a0 = 3;                                                     // 0x005a92d8: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x005a92dc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005a92e0: sb $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a92e4: sb $zero, 0x11($s0)
    goto label_0x5a9430;                                        // 0x005a92e8: b 0x5a9430
    *(uint8_t*)((s0) + 0x98e) = v1;                             // 0x005a92ec: sb $v1, 0x98e($s0)
label_0x5a92f0:
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a92f0: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a92f4: sb $zero, 0x10($s0)
    goto label_0x5a9430;                                        // 0x005a92f8: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a92fc: sb $zero, 0x11($s0)
label_0x5a9300:
    v1 = a0 & v1;                                               // 0x005a9300: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5a9354;                           // 0x005a9304: beqz $v1, 0x5a9354
    at = 0x31 << 16;                                            // 0x005a9308: lui $at, 0x31
    v1 = 2;                                                     // 0x005a930c: addiu $v1, $zero, 2
    a0 = g_003137b1;  // Global at 0x003137b1                   // 0x005a9310: lbu $a0, 0x37b1($at)
    if (a0 != v1) goto label_0x5a932c;                          // 0x005a9314: bne $a0, $v1, 0x5a932c
    /* nop */                                                   // 0x005a9318: nop 
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a931c: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9320: sb $zero, 0x10($s0)
    goto label_0x5a9430;                                        // 0x005a9324: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9328: sb $zero, 0x11($s0)
label_0x5a932c:
    if (a0 == 0) goto label_0x5a9348;                           // 0x005a932c: beqz $a0, 0x5a9348
    /* nop */                                                   // 0x005a9330: nop 
    v1 = 1;                                                     // 0x005a9334: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a9338: sb $v1, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a933c: sb $zero, 0x11($s0)
    goto label_0x5a9430;                                        // 0x005a9340: b 0x5a9430
    *(uint8_t*)((s0) + 0x98e) = v1;                             // 0x005a9344: sb $v1, 0x98e($s0)
label_0x5a9348:
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a9348: sb $v1, 0x10($s0)
    goto label_0x5a9430;                                        // 0x005a934c: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9350: sb $zero, 0x11($s0)
label_0x5a9354:
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9354: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9358: sb $zero, 0x10($s0)
    goto label_0x5a9430;                                        // 0x005a935c: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9360: sb $zero, 0x11($s0)
label_0x5a9364:
    func_005a9440();  // 5a9440                                 // 0x005a9364: jal 0x5a9440
    /* nop */                                                   // 0x005a9368: nop 
    goto label_0x5a9430;                                        // 0x005a936c: b 0x5a9430
    /* nop */                                                   // 0x005a9370: nop 
label_0x5a9374:
    a0 = *(int8_t*)((s0) + 0x11);                               // 0x005a9374: lb $a0, 0x11($s0)
    if (a0 == v1) goto label_0x5a93ec;                          // 0x005a9378: beq $a0, $v1, 0x5a93ec
    /* nop */                                                   // 0x005a937c: nop 
    v1 = 1;                                                     // 0x005a9380: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a93bc;                          // 0x005a9384: beq $a0, $v1, 0x5a93bc
    /* nop */                                                   // 0x005a9388: nop 
    if (a0 == 0) goto label_0x5a939c;                           // 0x005a938c: beqz $a0, 0x5a939c
    /* nop */                                                   // 0x005a9390: nop 
    goto label_0x5a9430;                                        // 0x005a9394: b 0x5a9430
    /* nop */                                                   // 0x005a9398: nop 
label_0x5a939c:
    func_00550180();  // 550180                                 // 0x005a939c: jal 0x550180
    a0 = -0x5f;                                                 // 0x005a93a0: addiu $a0, $zero, -0x5f
    v1 = 0x10;                                                  // 0x005a93a4: addiu $v1, $zero, 0x10
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a93a8: sh $v1, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x11);                               // 0x005a93ac: lb $v1, 0x11($s0)
    v1 = v1 + 1;                                                // 0x005a93b0: addiu $v1, $v1, 1
    goto label_0x5a9430;                                        // 0x005a93b4: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a93b8: sb $v1, 0x11($s0)
label_0x5a93bc:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a93bc: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a93c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a93c4: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a93c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a93cc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9430;                           // 0x005a93d0: bgez $v1, 0x5a9430
    /* nop */                                                   // 0x005a93d4: nop 
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x005a93d8: sh $zero, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x11);                               // 0x005a93dc: lb $v1, 0x11($s0)
    v1 = v1 + 1;                                                // 0x005a93e0: addiu $v1, $v1, 1
    goto label_0x5a9430;                                        // 0x005a93e4: b 0x5a9430
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a93e8: sb $v1, 0x11($s0)
label_0x5a93ec:
    func_00548290();  // 548290                                 // 0x005a93ec: jal 0x548290
    a0 = 0x30;                                                  // 0x005a93f0: addiu $a0, $zero, 0x30
    if (v0 == 0) goto label_0x5a9430;                           // 0x005a93f4: beqz $v0, 0x5a9430
    /* nop */                                                   // 0x005a93f8: nop 
    v0 = 1;                                                     // 0x005a93fc: addiu $v0, $zero, 1
    a0 = 0x4c;                                                  // 0x005a9400: addiu $a0, $zero, 0x4c
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a9404: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9408: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a940c: sb $zero, 0x10($s0)
    func_00550570();  // 550570                                 // 0x005a9410: jal 0x550570
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9414: sb $zero, 0x11($s0)
    func_001b8010();  // 1b8010                                 // 0x005a9418: jal 0x1b8010
    a0 = 1;                                                     // 0x005a941c: addiu $a0, $zero, 1
    goto label_0x5a9430;                                        // 0x005a9420: b 0x5a9430
    /* nop */                                                   // 0x005a9424: nop 
label_0x5a9428:
    func_005a9440();  // 5a9440                                 // 0x005a9428: jal 0x5a9440
    a1 = 0;                                                     // 0x005a942c: move $a1, $zero
label_0x5a9430:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9430: ld $ra, 0x10($sp)
label_0x5a9434:
    s0 = *(vec128_t*)(sp);                                      // 0x005a9434: lq $s0, 0($sp)
    return;                                                     // 0x005a9438: jr $ra
    sp = sp + 0x20;                                             // 0x005a943c: addiu $sp, $sp, 0x20
}