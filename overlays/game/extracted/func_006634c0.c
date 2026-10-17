void func_006634c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006634c0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006634c4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006634c8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006634cc: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x006634d0: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006634d4: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006634d8: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006634dc: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x006634e0: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006634e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006634e8: sq $s1, 0x10($sp)
    goto label_0x663644;                                        // 0x006634ec: b 0x663644
    *(vec128_t*)(sp) = s0;                                      // 0x006634f0: sq $s0, 0($sp)
label_0x6634f4:
    v0 = 0x36 << 16;                                            // 0x006634f4: lui $v0, 0x36
    v1 = a0 << 4;                                               // 0x006634f8: sll $v1, $a0, 4
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x006634fc: addiu $v0, $v0, 0x2c70
    v1 = v1 - a0;                                               // 0x00663500: subu $v1, $v1, $a0
    s1 = v1 << 3;                                               // 0x00663504: sll $s1, $v1, 3
    s2 = v0 + s1;                                               // 0x00663508: addu $s2, $v0, $s1
    v0 = *(int8_t*)((s2) + 0x1f);                               // 0x0066350c: lb $v0, 0x1f($s2)
    if (v0 == 0) goto label_0x663540;                           // 0x00663510: beqz $v0, 0x663540
    s3 = 1;                                                     // 0x00663514: addiu $s3, $zero, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00663518: dsll32 $v0, $v0, 0x18
    a0 = 2;                                                     // 0x0066351c: addiu $a0, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00663520: dsra32 $v0, $v0, 0x18
    func_001ae5c0();  // 1ae5c0                                 // 0x00663524: jal 0x1ae5c0
    s0 = v0 + -1;                                               // 0x00663528: addiu $s0, $v0, -1
    v0 = v0 & 0xffff;                                           // 0x0066352c: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x00663530: andi $v0, $v0, 3
    if (s0 == v0) goto label_0x663540;                          // 0x00663534: beq $s0, $v0, 0x663540
    /* nop */                                                   // 0x00663538: nop 
    s3 = 0;                                                     // 0x0066353c: move $s3, $zero
label_0x663540:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00663540: lbu $v0, 3($s2)
    if (s5 != v0) goto label_0x663640;                          // 0x00663544: bne $s5, $v0, 0x663640
    v0 = s4 + 1;                                                // 0x00663548: addiu $v0, $s4, 1
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0066354c: lhu $v0, 4($s2)
    if (s6 != v0) goto label_0x66363c;                          // 0x00663550: bne $s6, $v0, 0x66363c
    /* nop */                                                   // 0x00663554: nop 
    if (s3 == 0) goto label_0x66363c;                           // 0x00663558: beqz $s3, 0x66363c
    v0 = 0x36 << 16;                                            // 0x0066355c: lui $v0, 0x36
    v1 = 0x36 << 16;                                            // 0x00663560: lui $v1, 0x36
    v0 = 0x00362ca8;  // v0 + 0x2ca8                            // 0x00663564: addiu $v0, $v0, 0x2ca8
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x00663568: addiu $v1, $v1, 0x2c77
    t0 = v0 + s1;                                               // 0x0066356c: addu $t0, $v0, $s1
    t2 = v1 + s1;                                               // 0x00663570: addu $t2, $v1, $s1
    v0 = 0x36 << 16;                                            // 0x00663574: lui $v0, 0x36
    t1 = *(uint8_t*)(t2);                                       // 0x00663578: lbu $t1, 0($t2)
    v0 = 0x00362cac;  // v0 + 0x2cac                            // 0x0066357c: addiu $v0, $v0, 0x2cac
    a3 = v0 + s1;                                               // 0x00663580: addu $a3, $v0, $s1
    v0 = 0x36 << 16;                                            // 0x00663584: lui $v0, 0x36
    v0 = 0x00362cb0;  // v0 + 0x2cb0                            // 0x00663588: addiu $v0, $v0, 0x2cb0
    a2 = v0 + s1;                                               // 0x0066358c: addu $a2, $v0, $s1
    v0 = 0x36 << 16;                                            // 0x00663590: lui $v0, 0x36
    t1 = t1 | 1;                                                // 0x00663594: ori $t1, $t1, 1
    v0 = 0x00362c8e;  // v0 + 0x2c8e                            // 0x00663598: addiu $v0, $v0, 0x2c8e
    *(uint8_t*)(t2) = t1;                                       // 0x0066359c: sb $t1, 0($t2)
    a1 = v0 + s1;                                               // 0x006635a0: addu $a1, $v0, $s1
    *(uint32_t*)(t0) = 0;                                       // 0x006635a4: sw $zero, 0($t0)
    v0 = 0x36 << 16;                                            // 0x006635a8: lui $v0, 0x36
    *(uint32_t*)(a3) = 0;                                       // 0x006635ac: sw $zero, 0($a3)
    v0 = 0x00362c98;  // v0 + 0x2c98                            // 0x006635b0: addiu $v0, $v0, 0x2c98
    *(uint32_t*)(a2) = 0;                                       // 0x006635b4: sw $zero, 0($a2)
    a0 = v0 + s1;                                               // 0x006635b8: addu $a0, $v0, $s1
    *(uint8_t*)(a1) = 0;                                        // 0x006635bc: sb $zero, 0($a1)
    v0 = 0x36 << 16;                                            // 0x006635c0: lui $v0, 0x36
    *(uint32_t*)(a0) = 0;                                       // 0x006635c4: sw $zero, 0($a0)
    v0 = 0x00362c74;  // v0 + 0x2c74                            // 0x006635c8: addiu $v0, $v0, 0x2c74
    v1 = v0 + s1;                                               // 0x006635cc: addu $v1, $v0, $s1
    v1 = *(uint16_t*)(v1);                                      // 0x006635d0: lhu $v1, 0($v1)
    v0 = 0x64;                                                  // 0x006635d4: addiu $v0, $zero, 0x64
    if (v1 != v0) goto label_0x663614;                          // 0x006635d8: bne $v1, $v0, 0x663614
    at = 0x31 << 16;                                            // 0x006635dc: lui $at, 0x31
    a0 = 1;                                                     // 0x006635e0: addiu $a0, $zero, 1
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x006635e4: lhu $v0, 0x37ba($at)
    if (v0 == a0) goto label_0x663654;                          // 0x006635e8: beq $v0, $a0, 0x663654
    v0 = 0x36 << 16;                                            // 0x006635ec: lui $v0, 0x36
    v0 = 0x00362c76;  // v0 + 0x2c76                            // 0x006635f0: addiu $v0, $v0, 0x2c76
    v0 = v0 + s1;                                               // 0x006635f4: addu $v0, $v0, $s1
    v0 = *(uint8_t*)(v0);                                       // 0x006635f8: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x663654;                           // 0x006635fc: beqz $v0, 0x663654
    a1 = s4 & 0xff;                                             // 0x00663600: andi $a1, $s4, 0xff
    func_006605c0();  // 6605c0                                 // 0x00663604: jal 0x6605c0
    /* nop */                                                   // 0x00663608: nop 
    goto label_0x663658;                                        // 0x0066360c: b 0x663658
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00663610: ld $ra, 0x70($sp)
label_0x663614:
    v0 = 0x36 << 16;                                            // 0x00663614: lui $v0, 0x36
    v0 = 0x00362c76;  // v0 + 0x2c76                            // 0x00663618: addiu $v0, $v0, 0x2c76
    v0 = v0 + s1;                                               // 0x0066361c: addu $v0, $v0, $s1
    v0 = *(uint8_t*)(v0);                                       // 0x00663620: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x663654;                           // 0x00663624: beqz $v0, 0x663654
    a1 = s4 & 0xff;                                             // 0x00663628: andi $a1, $s4, 0xff
    func_006605c0();  // 6605c0                                 // 0x0066362c: jal 0x6605c0
    a0 = 1;                                                     // 0x00663630: addiu $a0, $zero, 1
    goto label_0x663654;                                        // 0x00663634: b 0x663654
    /* nop */                                                   // 0x00663638: nop 
label_0x66363c:
    v0 = s4 + 1;                                                // 0x0066363c: addiu $v0, $s4, 1
label_0x663640:
    s4 = v0 & 0xff;                                             // 0x00663640: andi $s4, $v0, 0xff
label_0x663644:
    v0 = s4 & 0xff;                                             // 0x00663644: andi $v0, $s4, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x00663648: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x6634f4;                           // 0x0066364c: bnez $v0, 0x6634f4
    a0 = s4 & 0xff;                                             // 0x00663650: andi $a0, $s4, 0xff
label_0x663654:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00663654: ld $ra, 0x70($sp)
label_0x663658:
    v0 = 0;                                                     // 0x00663658: move $v0, $zero
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0066365c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00663660: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00663664: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00663668: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066366c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00663670: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00663674: lq $s0, 0($sp)
    return;                                                     // 0x00663678: jr $ra
    sp = sp + 0x80;                                             // 0x0066367c: addiu $sp, $sp, 0x80
}