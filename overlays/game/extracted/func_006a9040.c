void func_006a9040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9040: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x006a9044: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9048: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a904c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006a9050: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006a9054: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a9058: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a905c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9060: lw $v1, 0xcb0($a0)
    v1 = v1 | 1;                                                // 0x006a9064: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9068: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006a906c: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x006a9070: sltiu $at, $a2, 6
    if (at == 0) goto label_0x6a933c;                           // 0x006a9074: beqz $at, 0x6a933c
    s0 = a0;                                                    // 0x006a9078: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006a907c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x006a9080: sll $v1, $a2, 2
    a1 = 0x00753da0;  // a1 + 0x3da0                            // 0x006a9084: addiu $a1, $a1, 0x3da0
    v1 = v1 + a1;                                               // 0x006a9088: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006a908c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006a9090: jr $v1
    /* nop */                                                   // 0x006a9094: nop 
label_0x6a9098:
    v1 = a2 + 1;                                                // 0x006a9098: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x006a909c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a90a0: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a90a4: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006a90a8: sb $v0, 0xbbd($s0)
    func_006aa920();  // 6aa920                                 // 0x006a90ac: jal 0x6aa920
    a1 = 0x10;                                                  // 0x006a90b0: addiu $a1, $zero, 0x10
    func_0055efb0();  // 55efb0                                 // 0x006a90b4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a90b8: move $a0, $s0
    goto label_0x6a9340;                                        // 0x006a90bc: b 0x6a9340
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a90c0: ld $ra, 0x10($sp)
label_0x6a90c4:
    v0 = 0x3f80 << 16;                                          // 0x006a90c4: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006a90c8: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a90cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a90d0: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006a90d4: sb $v1, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006a90d8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x006a90dc: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a90e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a90e4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a90e8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a933c;                          // 0x006a90ec: bc1t 0x6a933c
    /* nop */                                                   // 0x006a90f0: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006a90f4: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x006a90f8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6a9114;                          // 0x006a90fc: bne $v1, $v0, 0x6a9114
    v1 = 5;                                                     // 0x006a9100: addiu $v1, $zero, 5
    v0 = 0x28;                                                  // 0x006a9104: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a9108: sb $v1, 0xa($s0)
    goto label_0x6a9120;                                        // 0x006a910c: b 0x6a9120
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a9110: sh $v0, 0xe($s0)
label_0x6a9114:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a9114: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a9118: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a911c: sb $v0, 0xa($s0)
label_0x6a9120:
    func_006a8960();  // 6a8960                                 // 0x006a9120: jal 0x6a8960
    a0 = s0;                                                    // 0x006a9124: move $a0, $s0
    goto label_0x6a933c;                                        // 0x006a9128: b 0x6a933c
    /* nop */                                                   // 0x006a912c: nop 
label_0x6a9130:
    v0 = 0x3f80 << 16;                                          // 0x006a9130: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006a9134: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a9138: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a913c: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006a9140: sb $v1, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a9144: lwc1 $f2, 0xd40($s0)
    FPU_F1 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a9148: lwc1 $f1, -0x7df8($gp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a914c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a9150: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a9154: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a9198;                          // 0x006a9158: bc1t 0x6a9198
    /* nop */                                                   // 0x006a915c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a9160: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9164: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a9168: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a916c: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a9170: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a9174: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a9178: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a917c: lwc1 $f0, -0x7df8($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a9180: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a9184: swc1 $f0, 0x3c($s0)
    func_006aa920();  // 6aa920                                 // 0x006a9188: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a918c: sb $zero, 0xbbb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a9190: jal 0x55efb0
    a0 = s0;                                                    // 0x006a9194: move $a0, $s0
label_0x6a9198:
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a9198: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a919c: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a91a0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a91b0;                          // 0x006a91a4: bc1t 0x6a91b0
    a0 = s0;                                                    // 0x006a91a8: move $a0, $s0
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a91ac: swc1 $f1, 0x3c($s0)
label_0x6a91b0:
    func_006a89e0();  // 6a89e0                                 // 0x006a91b0: jal 0x6a89e0
    /* nop */                                                   // 0x006a91b4: nop 
    goto label_0x6a933c;                                        // 0x006a91b8: b 0x6a933c
    /* nop */                                                   // 0x006a91bc: nop 
label_0x6a91c0:
    v0 = 0x3f80 << 16;                                          // 0x006a91c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a91c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a91c8: jal 0x55eb00
    /* nop */                                                   // 0x006a91cc: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a91d0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a91d4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a91d8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a933c;                          // 0x006a91dc: bne $a0, $v1, 0x6a933c
    /* nop */                                                   // 0x006a91e0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a91e4: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a91e8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a91ec: move $a0, $s0
    a1 = 0x16;                                                  // 0x006a91f0: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x006a91f4: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a91f8: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a91fc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a9200: jal 0x55efb0
    a0 = s0;                                                    // 0x006a9204: move $a0, $s0
    goto label_0x6a933c;                                        // 0x006a9208: b 0x6a933c
    /* nop */                                                   // 0x006a920c: nop 
label_0x6a9210:
    v0 = 0x3f80 << 16;                                          // 0x006a9210: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a9214: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a9218: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a921c: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a9220: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a9224: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a9228: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a933c;                          // 0x006a922c: bne $v1, $a1, 0x6a933c
    /* nop */                                                   // 0x006a9230: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a9234: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006a9238: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006a923c: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x006a9240: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006a9244: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006a9248: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006a924c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006a9250: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x6a9274;                          // 0x006a9254: bne $v0, $a1, 0x6a9274
    a0 = s0;                                                    // 0x006a9258: move $a0, $s0
    a0 = s0;                                                    // 0x006a925c: move $a0, $s0
    a1 = 4;                                                     // 0x006a9260: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9264: jal 0x6aa1f0
    a2 = 2;                                                     // 0x006a9268: addiu $a2, $zero, 2
    goto label_0x6a933c;                                        // 0x006a926c: b 0x6a933c
    /* nop */                                                   // 0x006a9270: nop 
label_0x6a9274:
    a1 = 4;                                                     // 0x006a9274: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9278: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006a927c: move $a2, $zero
    goto label_0x6a933c;                                        // 0x006a9280: b 0x6a933c
    /* nop */                                                   // 0x006a9284: nop 
label_0x6a9288:
    v0 = 0x3f80 << 16;                                          // 0x006a9288: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a928c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a9290: jal 0x55eb00
    /* nop */                                                   // 0x006a9294: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a9298: lh $v1, 0xe($s0)
    if (v1 <= 0) goto label_0x6a92b0;                           // 0x006a929c: blez $v1, 0x6a92b0
    /* nop */                                                   // 0x006a92a0: nop 
    v1 = v1 + -1;                                               // 0x006a92a4: addiu $v1, $v1, -1
    goto label_0x6a933c;                                        // 0x006a92a8: b 0x6a933c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a92ac: sh $v1, 0xe($s0)
label_0x6a92b0:
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a92b0: lbu $v1, 0xce4($s0)
    at = (v1 < 8) ? 1 : 0;                                      // 0x006a92b4: slti $at, $v1, 8
    if (at == 0) goto label_0x6a9324;                           // 0x006a92b8: beqz $at, 0x6a9324
    /* nop */                                                   // 0x006a92bc: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x006a92c0: sb $zero, 0xce4($s0)
    v1 = 0x76 << 16;                                            // 0x006a92c4: lui $v1, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a92c8: sb $zero, 1($s0)
    v1 = 0x00760674;  // v1 + 0x674                             // 0x006a92cc: addiu $v1, $v1, 0x674
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a92d0: sb $zero, 0xbbd($s0)
    v0 = 1;                                                     // 0x006a92d4: addiu $v0, $zero, 1
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a92d8: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x006a92dc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a92e0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a92e4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a92e8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a92ec: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6a9310;                          // 0x006a92f0: bne $v1, $v0, 0x6a9310
    a0 = s0;                                                    // 0x006a92f4: move $a0, $s0
    a0 = s0;                                                    // 0x006a92f8: move $a0, $s0
    a1 = 4;                                                     // 0x006a92fc: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9300: jal 0x6aa1f0
    a2 = 2;                                                     // 0x006a9304: addiu $a2, $zero, 2
    goto label_0x6a9330;                                        // 0x006a9308: b 0x6a9330
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a930c: lbu $v1, 0xce4($s0)
label_0x6a9310:
    a1 = 4;                                                     // 0x006a9310: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9314: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006a9318: move $a2, $zero
    goto label_0x6a932c;                                        // 0x006a931c: b 0x6a932c
    /* nop */                                                   // 0x006a9320: nop 
label_0x6a9324:
    v1 = v1 + -8;                                               // 0x006a9324: addiu $v1, $v1, -8
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x006a9328: sb $v1, 0xce4($s0)
label_0x6a932c:
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a932c: lbu $v1, 0xce4($s0)
label_0x6a9330:
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x006a9330: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x006a9334: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x006a9338: sb $v1, 0xce7($s0)
label_0x6a933c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a933c: ld $ra, 0x10($sp)
label_0x6a9340:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9340: lq $s0, 0($sp)
    return;                                                     // 0x006a9344: jr $ra
    sp = sp + 0x20;                                             // 0x006a9348: addiu $sp, $sp, 0x20
}