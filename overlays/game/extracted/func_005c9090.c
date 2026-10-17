void func_005c9090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c9090: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c9094: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c9098: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c909c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c90a0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005c90a4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c90a8: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005c90ac: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005c90b0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c90b4: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5c90c8;                           // 0x005c90b8: beqz $v0, 0x5c90c8
    s1 = a3;                                                    // 0x005c90bc: move $s1, $a3
    goto label_0x5c925c;                                        // 0x005c90c0: b 0x5c925c
    v0 = -1;                                                    // 0x005c90c4: addiu $v0, $zero, -1
label_0x5c90c8:
    s0 = a1 & 0xff;                                             // 0x005c90c8: andi $s0, $a1, 0xff
    v0 = 1;                                                     // 0x005c90cc: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5c9100;                          // 0x005c90d0: beq $s0, $v0, 0x5c9100
    at = 0x49 << 16;                                            // 0x005c90d4: lui $at, 0x49
    if (s0 == 0) goto label_0x5c90e8;                           // 0x005c90d8: beqz $s0, 0x5c90e8
    at = 0x49 << 16;                                            // 0x005c90dc: lui $at, 0x49
    goto label_0x5c911c;                                        // 0x005c90e0: b 0x5c911c
    a1 = *(uint8_t*)((s3) + 3);                                 // 0x005c90e4: lbu $a1, 3($s3)
label_0x5c90e8:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005c90e8: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c90ec: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c9118;                          // 0x005c90f0: beq $v1, $v0, 0x5c9118
    v0 = -1;                                                    // 0x005c90f4: addiu $v0, $zero, -1
    goto label_0x5c9260;                                        // 0x005c90f8: b 0x5c9260
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c90fc: ld $ra, 0x50($sp)
label_0x5c9100:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005c9100: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9104: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c9118;                          // 0x005c9108: bne $v1, $v0, 0x5c9118
    v0 = -1;                                                    // 0x005c910c: addiu $v0, $zero, -1
    goto label_0x5c925c;                                        // 0x005c9110: b 0x5c925c
    /* nop */                                                   // 0x005c9114: nop 
label_0x5c9118:
    a1 = *(uint8_t*)((s3) + 3);                                 // 0x005c9118: lbu $a1, 3($s3)
label_0x5c911c:
    func_00585d30();  // 585d30                                 // 0x005c911c: jal 0x585d30
    a0 = s1;                                                    // 0x005c9120: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c9124: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c9128: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c912c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c921c;                          // 0x005c9130: beq $v1, $v0, 0x5c921c
    /* nop */                                                   // 0x005c9134: nop 
    v0 = 1;                                                     // 0x005c9138: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c915c;                          // 0x005c913c: beq $v1, $v0, 0x5c915c
    /* nop */                                                   // 0x005c9140: nop 
    if (v1 == 0) goto label_0x5c9154;                           // 0x005c9144: beqz $v1, 0x5c9154
    v0 = 0;                                                     // 0x005c9148: move $v0, $zero
    goto label_0x5c9228;                                        // 0x005c914c: b 0x5c9228
    a0 = s3;                                                    // 0x005c9150: move $a0, $s3
label_0x5c9154:
    goto label_0x5c925c;                                        // 0x005c9154: b 0x5c925c
    /* nop */                                                   // 0x005c9158: nop 
label_0x5c915c:
    if (s2 == 0) goto label_0x5c91f0;                           // 0x005c915c: beqz $s2, 0x5c91f0
    a0 = s1 & 0xff;                                             // 0x005c9160: andi $a0, $s1, 0xff
    a0 = s2 & 0xff;                                             // 0x005c9164: andi $a0, $s2, 0xff
    v0 = 0x48 << 16;                                            // 0x005c9168: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005c916c: sll $v1, $a0, 4
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x005c9170: addiu $v0, $v0, -0x4818
    v1 = v1 + a0;                                               // 0x005c9174: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c9178: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c917c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c9180: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c9184: andi $v0, $v0, 0x3f0
    if (v0 == 0) goto label_0x5c91b8;                           // 0x005c9188: beqz $v0, 0x5c91b8
    v0 = 0x3e;                                                  // 0x005c918c: addiu $v0, $zero, 0x3e
    s4 = a0 + -1;                                               // 0x005c9190: addiu $s4, $a0, -1
    a1 = s1;                                                    // 0x005c9194: move $a1, $s1
    a0 = (int64_t)s4 << 0x38;                                   // 0x005c9198: dsll32 $a0, $s4, 0x18
    func_0058af30();  // 58af30                                 // 0x005c919c: jal 0x58af30
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c91a0: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)s4 << 0x38;                                   // 0x005c91a4: dsll32 $a0, $s4, 0x18
    func_0058b0b0();  // 58b0b0                                 // 0x005c91a8: jal 0x58b0b0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c91ac: dsra32 $a0, $a0, 0x18
    goto label_0x5c91ec;                                        // 0x005c91b0: b 0x5c91ec
    /* nop */                                                   // 0x005c91b4: nop 
label_0x5c91b8:
    v1 = a0 + -1;                                               // 0x005c91b8: addiu $v1, $a0, -1
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x005c91bc: sb $v0, 0x54b($s3)
    a1 = s1;                                                    // 0x005c91c0: move $a1, $s1
    v0 = v1 << 4;                                               // 0x005c91c4: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x005c91c8: addu $v1, $v0, $v1
    v0 = 0x48 << 16;                                            // 0x005c91cc: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x005c91d0: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c91d4: addiu $v0, $v0, -0x42d0
    s4 = v0 + v1;                                               // 0x005c91d8: addu $s4, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x005c91dc: jal 0x5c5d70
    a0 = s4;                                                    // 0x005c91e0: move $a0, $s4
    func_005c5f40();  // 5c5f40                                 // 0x005c91e4: jal 0x5c5f40
    a0 = s4;                                                    // 0x005c91e8: move $a0, $s4
label_0x5c91ec:
    a0 = s1 & 0xff;                                             // 0x005c91ec: andi $a0, $s1, 0xff
label_0x5c91f0:
    v0 = 0x39 << 16;                                            // 0x005c91f0: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005c91f4: sll $v1, $a0, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c91f8: addiu $v0, $v0, 0x7b46
    v1 = v1 - a0;                                               // 0x005c91fc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c9200: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c9204: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005c9208: lhu $a0, 0($v0)
    func_006bc660();  // 6bc660                                 // 0x005c920c: jal 0x6bc660
    a1 = *(uint8_t*)((s3) + 3);                                 // 0x005c9210: lbu $a1, 3($s3)
    goto label_0x5c9224;                                        // 0x005c9214: b 0x5c9224
    /* nop */                                                   // 0x005c9218: nop 
label_0x5c921c:
    goto label_0x5c925c;                                        // 0x005c921c: b 0x5c925c
    v0 = 0;                                                     // 0x005c9220: move $v0, $zero
label_0x5c9224:
    a0 = s3;                                                    // 0x005c9224: move $a0, $s3
label_0x5c9228:
    a1 = s2;                                                    // 0x005c9228: move $a1, $s2
    func_005ca610();  // 5ca610                                 // 0x005c922c: jal 0x5ca610
    a2 = s1;                                                    // 0x005c9230: move $a2, $s1
    v0 = 1;                                                     // 0x005c9234: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5c9248;                          // 0x005c9238: bne $s0, $v0, 0x5c9248
    /* nop */                                                   // 0x005c923c: nop 
    goto label_0x5c925c;                                        // 0x005c9240: b 0x5c925c
    /* nop */                                                   // 0x005c9244: nop 
label_0x5c9248:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x005c9248: lhu $v1, 0xd96($s3)
    v1 = v1 | 1;                                                // 0x005c924c: ori $v1, $v1, 1
    *(uint16_t*)((s3) + 0xd96) = v1;                            // 0x005c9250: sh $v1, 0xd96($s3)
    *(uint8_t*)((s3) + 0xda6) = s1;                             // 0x005c9254: sb $s1, 0xda6($s3)
    *(uint8_t*)((s3) + 0xda7) = s2;                             // 0x005c9258: sb $s2, 0xda7($s3)
label_0x5c925c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c925c: ld $ra, 0x50($sp)
label_0x5c9260:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c9260: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c9264: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c9268: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c926c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9270: lq $s0, 0($sp)
    return;                                                     // 0x005c9274: jr $ra
    sp = sp + 0x60;                                             // 0x005c9278: addiu $sp, $sp, 0x60
}