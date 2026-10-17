void func_007e94e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e94e0: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x007e94e4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e94e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e94ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e94f0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x007e94f4: move $s0, $a1
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007e94f8: lhu $v1, 0x1e2($a0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007e94fc: lhu $v0, 0x37bc($at)
    a1 = *(uint8_t*)((a0) + 0x1077);                            // 0x007e9500: lbu $a1, 0x1077($a0)
    if (v1 == v0) goto label_0x7e954c;                          // 0x007e9504: beq $v1, $v0, 0x7e954c
    s1 = a0;                                                    // 0x007e9508: move $s1, $a0
    v1 = 1;                                                     // 0x007e950c: addiu $v1, $zero, 1
    v0 = a1 & 0xff;                                             // 0x007e9510: andi $v0, $a1, 0xff
    if (v0 != 0) goto label_0x7e9598;                           // 0x007e9514: bnez $v0, 0x7e9598
    *(uint8_t*)((s1) + 0x1077) = v1;                            // 0x007e9518: sb $v1, 0x1077($s1)
    v0 = 0x1c2;                                                 // 0x007e951c: addiu $v0, $zero, 0x1c2
    *(uint32_t*)((s1) + 0x107c) = v0;                           // 0x007e9520: sw $v0, 0x107c($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e9524: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x40;                                             // 0x007e9528: andi $v0, $v0, 0x40
    if (v0 != 0) goto label_0x7e953c;                           // 0x007e952c: bnez $v0, 0x7e953c
    /* nop */                                                   // 0x007e9530: nop 
    func_007dc7a0();  // 7dc7a0                                 // 0x007e9534: jal 0x7dc7a0
    /* nop */                                                   // 0x007e9538: nop 
label_0x7e953c:
    func_007dbf60();  // 7dbf60                                 // 0x007e953c: jal 0x7dbf60
    a0 = s1;                                                    // 0x007e9540: move $a0, $s1
    goto label_0x7e959c;                                        // 0x007e9544: b 0x7e959c
    v0 = 1;                                                     // 0x007e9548: addiu $v0, $zero, 1
label_0x7e954c:
    v1 = a1 & 0xff;                                             // 0x007e954c: andi $v1, $a1, 0xff
    v0 = 1;                                                     // 0x007e9550: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e9598;                          // 0x007e9554: bne $v1, $v0, 0x7e9598
    *(uint8_t*)((s1) + 0x1077) = 0;                             // 0x007e9558: sb $zero, 0x1077($s1)
    if (s0 != 0) goto label_0x7e9590;                           // 0x007e955c: bnez $s0, 0x7e9590
    /* nop */                                                   // 0x007e9560: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e9564: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x40;                                             // 0x007e9568: andi $v0, $v0, 0x40
    if (v0 != 0) goto label_0x7e957c;                           // 0x007e956c: bnez $v0, 0x7e957c
    /* nop */                                                   // 0x007e9570: nop 
    func_007dc7a0();  // 7dc7a0                                 // 0x007e9574: jal 0x7dc7a0
    /* nop */                                                   // 0x007e9578: nop 
label_0x7e957c:
    a1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007e957c: lbu $a1, 0x54b($s1)
    func_0063cd50();  // 63cd50                                 // 0x007e9580: jal 0x63cd50
    a0 = s1;                                                    // 0x007e9584: move $a0, $s1
    goto label_0x7e9598;                                        // 0x007e9588: b 0x7e9598
    /* nop */                                                   // 0x007e958c: nop 
label_0x7e9590:
    func_007da660();  // 7da660                                 // 0x007e9590: jal 0x7da660
    /* nop */                                                   // 0x007e9594: nop 
label_0x7e9598:
    v0 = 1;                                                     // 0x007e9598: addiu $v0, $zero, 1
label_0x7e959c:
    if (s0 != v0) goto label_0x7e95c8;                          // 0x007e959c: bne $s0, $v0, 0x7e95c8
    v1 = 1;                                                     // 0x007e95a0: addiu $v1, $zero, 1
    func_006d6ea0();  // 6d6ea0                                 // 0x007e95a4: jal 0x6d6ea0
    a0 = s1;                                                    // 0x007e95a8: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007e95ac: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007e95b0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e95c4;                          // 0x007e95b4: bne $v1, $v0, 0x7e95c4
    a0 = s1;                                                    // 0x007e95b8: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007e95bc: jal 0x7da650
    a1 = 0;                                                     // 0x007e95c0: move $a1, $zero
label_0x7e95c4:
    v1 = 1;                                                     // 0x007e95c4: addiu $v1, $zero, 1
label_0x7e95c8:
    v0 = 0xd7ff << 16;                                          // 0x007e95c8: lui $v0, 0xd7ff
    *(uint8_t*)((s1) + 0x1080) = v1;                            // 0x007e95cc: sb $v1, 0x1080($s1)
    a0 = s1;                                                    // 0x007e95d0: move $a0, $s1
    *(uint8_t*)((s1) + 0x1056) = 0;                             // 0x007e95d4: sb $zero, 0x1056($s1)
    v1 = 0xd7ffe7ff;  // v0 | 0xe7ff                            // 0x007e95d8: ori $v1, $v0, 0xe7ff
    *(uint8_t*)((s1) + 0xbe8) = 0;                              // 0x007e95dc: sb $zero, 0xbe8($s1)
    v0 = -2;                                                    // 0x007e95e0: addiu $v0, $zero, -2
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e95e4: lw $a1, 0xbb8($s1)
    v1 = a1 & v1;                                               // 0x007e95e8: and $v1, $a1, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x007e95ec: sw $v1, 0xbb8($s1)
    v1 = *(int16_t*)((s1) + 0x544);                             // 0x007e95f0: lh $v1, 0x544($s1)
    v0 = v1 & v0;                                               // 0x007e95f4: and $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x007e95f8: sh $v0, 0x544($s1)
    *(uint32_t*)((s1) + 0xba8) = 0;                             // 0x007e95fc: sw $zero, 0xba8($s1)
    func_0063b170();  // 63b170                                 // 0x007e9600: jal 0x63b170
    *(uint16_t*)((s1) + 0x520) = 0;                             // 0x007e9604: sh $zero, 0x520($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e9608: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e960c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e9610: lq $s0, 0($sp)
    return;                                                     // 0x007e9614: jr $ra
    sp = sp + 0x30;                                             // 0x007e9618: addiu $sp, $sp, 0x30
}