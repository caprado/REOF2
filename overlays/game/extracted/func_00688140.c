void func_00688140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00688140: addiu $sp, $sp, -0x20
    v1 = 0x76 << 16;                                            // 0x00688144: lui $v1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00688148: sd $ra, 0x10($sp)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0068814c: addiu $v1, $v1, 0x675
    *(vec128_t*)(sp) = s0;                                      // 0x00688150: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00688154: lbu $a1, 0xbb0($a0)
    s0 = a0;                                                    // 0x00688158: move $s0, $a0
    a0 = a1 << 1;                                               // 0x0068815c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00688160: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00688164: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00688168: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0068816c: lbu $v1, 0($v1)
    v1 = v1 & 8;                                                // 0x00688170: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x6882d8;                           // 0x00688174: beqz $v1, 0x6882d8
    a2 = 0;                                                     // 0x00688178: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0068817c: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00688180: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6881b0;                          // 0x00688184: beq $a0, $v1, 0x6881b0
    /* nop */                                                   // 0x00688188: nop 
    v1 = 2;                                                     // 0x0068818c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6882d8;                          // 0x00688190: bne $a0, $v1, 0x6882d8
    /* nop */                                                   // 0x00688194: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00688198: lbu $a0, 9($s0)
    v1 = 7;                                                     // 0x0068819c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x6881b0;                          // 0x006881a0: beq $a0, $v1, 0x6881b0
    /* nop */                                                   // 0x006881a4: nop 
    goto label_0x6882dc;                                        // 0x006881a8: b 0x6882dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006881ac: ld $ra, 0x10($sp)
label_0x6881b0:
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x006881b0: lh $a0, 0x540($s0)
    v1 = 0x7fff;                                                // 0x006881b4: addiu $v1, $zero, 0x7fff
    if (a0 == v1) goto label_0x6882d8;                          // 0x006881b8: beq $a0, $v1, 0x6882d8
    /* nop */                                                   // 0x006881bc: nop 
    if (a0 > 0) goto label_0x6881d4;                            // 0x006881c0: bgtz $a0, 0x6881d4
    v1 = a0 + -5;                                               // 0x006881c4: addiu $v1, $a0, -5
    goto label_0x6882d8;                                        // 0x006881c8: b 0x6882d8
    /* nop */                                                   // 0x006881cc: nop 
    v1 = a0 + -5;                                               // 0x006881d0: addiu $v1, $a0, -5
label_0x6881d4:
    if (a0 <= 0) goto label_0x68820c;                           // 0x006881d4: blez $a0, 0x68820c
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x006881d8: sh $v1, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006881dc: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x68820c;                            // 0x006881e0: bgtz $v1, 0x68820c
    /* nop */                                                   // 0x006881e4: nop 
    func_006159e0();  // 6159e0                                 // 0x006881e8: jal 0x6159e0
    a0 = s0;                                                    // 0x006881ec: move $a0, $s0
    if (v0 == 0) goto label_0x688204;                           // 0x006881f0: beqz $v0, 0x688204
    v1 = 1;                                                     // 0x006881f4: addiu $v1, $zero, 1
    goto label_0x68820c;                                        // 0x006881f8: b 0x68820c
    a2 = 1;                                                     // 0x006881fc: addiu $a2, $zero, 1
    v1 = 1;                                                     // 0x00688200: addiu $v1, $zero, 1
label_0x688204:
    a2 = 0;                                                     // 0x00688204: move $a2, $zero
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x00688208: sh $v1, 0x540($s0)
label_0x68820c:
    if (a2 == 0) goto label_0x6882d8;                           // 0x0068820c: beqz $a2, 0x6882d8
    /* nop */                                                   // 0x00688210: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00688214: lbu $v1, 4($s0)
    v0 = 6;                                                     // 0x00688218: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x688240;                          // 0x0068821c: bne $v1, $v0, 0x688240
    v0 = 9;                                                     // 0x00688220: addiu $v0, $zero, 9
    v1 = 7;                                                     // 0x00688224: addiu $v1, $zero, 7
    v0 = 2;                                                     // 0x00688228: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0068822c: sb $v1, 9($s0)
    a1 = 8;                                                     // 0x00688230: daddiu $a1, $zero, 8
    goto label_0x688288;                                        // 0x00688234: b 0x688288
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00688238: sb $v0, 0xbbb($s0)
    v0 = 9;                                                     // 0x0068823c: addiu $v0, $zero, 9
label_0x688240:
    if (v1 != v0) goto label_0x68825c;                          // 0x00688240: bne $v1, $v0, 0x68825c
    /* nop */                                                   // 0x00688244: nop 
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00688248: sb $v0, 9($s0)
    a1 = v0 & 0xff;                                             // 0x0068824c: andi $a1, $v0, 0xff
    v0 = 1;                                                     // 0x00688250: addiu $v0, $zero, 1
    goto label_0x688288;                                        // 0x00688254: b 0x688288
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00688258: sb $v0, 0xbbb($s0)
label_0x68825c:
    v1 = 2;                                                     // 0x0068825c: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00688260: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00688264: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x00688268: move $a0, $s0
    func_00688010();  // 688010                                 // 0x0068826c: jal 0x688010
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00688270: sb $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x688288;                           // 0x00688274: beqz $v0, 0x688288
    a1 = 2;                                                     // 0x00688278: daddiu $a1, $zero, 2
    goto label_0x688288;                                        // 0x0068827c: b 0x688288
    a1 = 0xb;                                                   // 0x00688280: daddiu $a1, $zero, 0xb
    a1 = 2;                                                     // 0x00688284: daddiu $a1, $zero, 2
label_0x688288:
    func_0057c6c0();  // 57c6c0                                 // 0x00688288: jal 0x57c6c0
    a0 = s0;                                                    // 0x0068828c: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00688290: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00688294: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00688298: addiu $v1, $v1, 0x675
    a3 = 1;                                                     // 0x0068829c: addiu $a3, $zero, 1
    v0 = 3;                                                     // 0x006882a0: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x006882a4: move $a0, $s0
    a1 = a2 << 1;                                               // 0x006882a8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006882ac: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006882b0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006882b4: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = a3;                                       // 0x006882b8: sb $a3, 0($v1)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006882bc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006882c0: sb $zero, 0xa($s0)
    func_00685af0();  // 685af0                                 // 0x006882c4: jal 0x685af0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006882c8: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006882cc: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x006882d0: jal 0x687b10
    a1 = 1;                                                     // 0x006882d4: addiu $a1, $zero, 1
label_0x6882d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006882d8: ld $ra, 0x10($sp)
label_0x6882dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006882dc: lq $s0, 0($sp)
    return;                                                     // 0x006882e0: jr $ra
    sp = sp + 0x20;                                             // 0x006882e4: addiu $sp, $sp, 0x20
}