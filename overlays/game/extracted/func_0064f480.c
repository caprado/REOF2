void func_0064f480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064f480: addiu $sp, $sp, -0x30
    v0 = 0x72 << 16;                                            // 0x0064f484: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064f488: sd $ra, 0x20($sp)
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064f48c: addiu $v0, $v0, 0x6f95
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064f490: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064f494: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064f498: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x0064f49c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064f4a0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064f4a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064f4a8: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x0064f4ac: lbu $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064f4b0: jal 0x63b190
    s1 = a0;                                                    // 0x0064f4b4: move $s1, $a0
    a0 = v0 & 0xff;                                             // 0x0064f4b8: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x0064f4bc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64f4e0;                          // 0x0064f4c0: beq $a0, $v1, 0x64f4e0
    v1 = 1;                                                     // 0x0064f4c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64f4d8;                          // 0x0064f4c8: beq $a0, $v1, 0x64f4d8
    /* nop */                                                   // 0x0064f4cc: nop 
    goto label_0x64f544;                                        // 0x0064f4d0: b 0x64f544
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f4d4: lbu $a0, 0xa($s1)
label_0x64f4d8:
    goto label_0x64f540;                                        // 0x0064f4d8: b 0x64f540
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064f4dc: sb $zero, 0xa($s1)
label_0x64f4e0:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064f4e0: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064f4e4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064f4e8: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064f4ec: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064f4f0: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064f4f4: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064f4f8: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064f4fc: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064f500: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064f504: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064f508: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064f50c: sb $zero, 0xb($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f510: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0064f514: move $a0, $s1
    a1 = 0x2050;                                                // 0x0064f518: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f51c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0064f520: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0064f524: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f528: move $a0, $s1
    a0 = s1;                                                    // 0x0064f52c: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0064f530: jal 0x65d140
    a1 = 1;                                                     // 0x0064f534: addiu $a1, $zero, 1
    goto label_0x64f6bc;                                        // 0x0064f538: b 0x64f6bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064f53c: ld $ra, 0x20($sp)
label_0x64f540:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f540: lbu $a0, 0xa($s1)
label_0x64f544:
    v1 = 0x3d;                                                  // 0x0064f544: addiu $v1, $zero, 0x3d
    if (a0 == v1) goto label_0x64f65c;                          // 0x0064f548: beq $a0, $v1, 0x64f65c
    v1 = 0x3c;                                                  // 0x0064f54c: addiu $v1, $zero, 0x3c
    if (a0 == v1) goto label_0x64f598;                          // 0x0064f550: beq $a0, $v1, 0x64f598
    /* nop */                                                   // 0x0064f554: nop 
    if (a0 == 0) goto label_0x64f568;                           // 0x0064f558: beqz $a0, 0x64f568
    /* nop */                                                   // 0x0064f55c: nop 
    goto label_0x64f6b8;                                        // 0x0064f560: b 0x64f6b8
    /* nop */                                                   // 0x0064f564: nop 
label_0x64f568:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064f568: sb $v1, 0xa($s1)
    v0 = 0x80;                                                  // 0x0064f56c: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064f570: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0064f574: move $a0, $s1
    v0 = 1;                                                     // 0x0064f578: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064f57c: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064f580: sb $v0, 0xd14($s1)
    v1 = 0x3f80 << 16;                                          // 0x0064f584: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x0064f588: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064f58c: sw $v1, 0xbc0($s1)
    *(uint16_t*)((s1) + 0xbe0) = 0;                             // 0x0064f590: sh $zero, 0xbe0($s1)
    *(uint8_t*)((s1) + 0xbe5) = v0;                             // 0x0064f594: sb $v0, 0xbe5($s1)
label_0x64f598:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f598: lbu $a1, 0xa($s1)
    a0 = 0x3f80 << 16;                                          // 0x0064f59c: lui $a0, 0x3f80
    v1 = s0 & 0xffff;                                           // 0x0064f5a0: andi $v1, $s0, 0xffff
    v0 = 9;                                                     // 0x0064f5a4: addiu $v0, $zero, 9
    a1 = a1 + 1;                                                // 0x0064f5a8: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0064f5ac: sb $a1, 0xa($s1)
    if (v1 == v0) goto label_0x64f5dc;                          // 0x0064f5b0: beq $v1, $v0, 0x64f5dc
    *(uint32_t*)((s1) + 0xbc0) = a0;                            // 0x0064f5b4: sw $a0, 0xbc0($s1)
    v0 = 6;                                                     // 0x0064f5b8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x64f5dc;                          // 0x0064f5bc: beq $v1, $v0, 0x64f5dc
    /* nop */                                                   // 0x0064f5c0: nop 
    if (v1 == 0) goto label_0x64f5dc;                           // 0x0064f5c4: beqz $v1, 0x64f5dc
    v0 = 1;                                                     // 0x0064f5c8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64f5dc;                          // 0x0064f5cc: beq $v1, $v0, 0x64f5dc
    /* nop */                                                   // 0x0064f5d0: nop 
    goto label_0x64f628;                                        // 0x0064f5d4: b 0x64f628
    v0 = 0x73 << 16;                                            // 0x0064f5d8: lui $v0, 0x73
label_0x64f5dc:
    v1 = s0 & 0xffff;                                           // 0x0064f5dc: andi $v1, $s0, 0xffff
    v0 = 0x73 << 16;                                            // 0x0064f5e0: lui $v0, 0x73
    v0 = 0x00732862;  // v0 + 0x2862                            // 0x0064f5e4: addiu $v0, $v0, 0x2862
    v1 = v1 << 5;                                               // 0x0064f5e8: sll $v1, $v1, 5
    s0 = v0 + v1;                                               // 0x0064f5ec: addu $s0, $v0, $v1
    a0 = s1;                                                    // 0x0064f5f0: move $a0, $s1
    a1 = *(uint16_t*)(s0);                                      // 0x0064f5f4: lhu $a1, 0($s0)
    func_005a48c0();  // 5a48c0                                 // 0x0064f5f8: jal 0x5a48c0
    a2 = 0;                                                     // 0x0064f5fc: move $a2, $zero
    a1 = *(int16_t*)(s0);                                       // 0x0064f600: lh $a1, 0($s0)
    v0 = 0x4120 << 16;                                          // 0x0064f604: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f608: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0064f60c: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f610: jal 0x5a4bf0
    FPU_F12 = FPU_F0;                                           // 0x0064f614: mov.s $f12, $f0
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0064f618: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0064f61c: sw $zero, 0x4e8($s1)
    goto label_0x64f64c;                                        // 0x0064f620: b 0x64f64c
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064f624: sw $zero, 0x4ec($s1)
label_0x64f628:
    v1 = v1 << 5;                                               // 0x0064f628: sll $v1, $v1, 5
    v0 = 0x00732862;  // v0 + 0x2862                            // 0x0064f62c: addiu $v0, $v0, 0x2862
    v1 = v0 + v1;                                               // 0x0064f630: addu $v1, $v0, $v1
    a1 = *(int16_t*)(v1);                                       // 0x0064f634: lh $a1, 0($v1)
    v0 = 0x4120 << 16;                                          // 0x0064f638: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f63c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f640: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f644: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064f648: move $a0, $s1
label_0x64f64c:
    func_0055efb0();  // 55efb0                                 // 0x0064f64c: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f650: move $a0, $s1
    goto label_0x64f6b8;                                        // 0x0064f654: b 0x64f6b8
    /* nop */                                                   // 0x0064f658: nop 
label_0x64f65c:
    func_00632da0();  // 632da0                                 // 0x0064f65c: jal 0x632da0
    a0 = s1;                                                    // 0x0064f660: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0064f664: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x0064f668: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0064f66c: sh $v0, 0x92($s1)
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064f670: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064f674: jal 0x55eb00
    a0 = s1;                                                    // 0x0064f678: move $a0, $s1
    a0 = s0 & 0xffff;                                           // 0x0064f67c: andi $a0, $s0, 0xffff
    v1 = 9;                                                     // 0x0064f680: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x64f6ac;                          // 0x0064f684: beq $a0, $v1, 0x64f6ac
    v1 = 6;                                                     // 0x0064f688: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x64f6ac;                          // 0x0064f68c: beq $a0, $v1, 0x64f6ac
    /* nop */                                                   // 0x0064f690: nop 
    if (a0 == 0) goto label_0x64f6ac;                           // 0x0064f694: beqz $a0, 0x64f6ac
    v1 = 1;                                                     // 0x0064f698: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64f6ac;                          // 0x0064f69c: beq $a0, $v1, 0x64f6ac
    /* nop */                                                   // 0x0064f6a0: nop 
    goto label_0x64f6b8;                                        // 0x0064f6a4: b 0x64f6b8
    /* nop */                                                   // 0x0064f6a8: nop 
label_0x64f6ac:
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0064f6ac: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0064f6b0: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064f6b4: sw $zero, 0x4ec($s1)
label_0x64f6b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064f6b8: ld $ra, 0x20($sp)
label_0x64f6bc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064f6bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064f6c0: lq $s0, 0($sp)
    return;                                                     // 0x0064f6c4: jr $ra
    sp = sp + 0x30;                                             // 0x0064f6c8: addiu $sp, $sp, 0x30
}