void func_005b0370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b0370: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b0374: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b0378: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b037c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005b0380: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b0384: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b0388: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b038c: sq $s0, 0($sp)
    v1 = *(int8_t*)(a1);                                        // 0x005b0390: lb $v1, 0($a1)
    if (v1 >= 0) goto label_0x5b050c;                           // 0x005b0394: bgez $v1, 0x5b050c
    s3 = a1;                                                    // 0x005b0398: move $s3, $a1
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x005b039c: lbu $a0, 3($s4)
    v1 = 0x21;                                                  // 0x005b03a0: addiu $v1, $zero, 0x21
    if (a0 == v1) goto label_0x5b03e8;                          // 0x005b03a4: beq $a0, $v1, 0x5b03e8
    v1 = 0x16;                                                  // 0x005b03a8: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x5b03e0;                          // 0x005b03ac: beq $a0, $v1, 0x5b03e0
    /* nop */                                                   // 0x005b03b0: nop 
    v1 = 2;                                                     // 0x005b03b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5b03d8;                          // 0x005b03b8: beq $a0, $v1, 0x5b03d8
    /* nop */                                                   // 0x005b03bc: nop 
    if (a0 == 0) goto label_0x5b03d0;                           // 0x005b03c0: beqz $a0, 0x5b03d0
    /* nop */                                                   // 0x005b03c4: nop 
    goto label_0x5b03f0;                                        // 0x005b03c8: b 0x5b03f0
    /* nop */                                                   // 0x005b03cc: nop 
label_0x5b03d0:
    goto label_0x5b03f8;                                        // 0x005b03d0: b 0x5b03f8
    v0 = 0;                                                     // 0x005b03d4: move $v0, $zero
label_0x5b03d8:
    goto label_0x5b03f8;                                        // 0x005b03d8: b 0x5b03f8
    v0 = 1;                                                     // 0x005b03dc: addiu $v0, $zero, 1
label_0x5b03e0:
    goto label_0x5b03f8;                                        // 0x005b03e0: b 0x5b03f8
    v0 = 2;                                                     // 0x005b03e4: addiu $v0, $zero, 2
label_0x5b03e8:
    goto label_0x5b03f8;                                        // 0x005b03e8: b 0x5b03f8
    v0 = 3;                                                     // 0x005b03ec: addiu $v0, $zero, 3
label_0x5b03f0:
    goto label_0x5b0518;                                        // 0x005b03f0: b 0x5b0518
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b03f4: ld $ra, 0x50($sp)
label_0x5b03f8:
    s0 = v0 << 2;                                               // 0x005b03f8: sll $s0, $v0, 2
    v0 = 0x72 << 16;                                            // 0x005b03fc: lui $v0, 0x72
    v0 = 0x00719c80;  // v0 + -0x6380                           // 0x005b0400: addiu $v0, $v0, -0x6380
    v0 = v0 + s0;                                               // 0x005b0404: addu $v0, $v0, $s0
    s2 = *(uint8_t*)(v0);                                       // 0x005b0408: lbu $s2, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b040c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0410: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b0414: andi $v1, $v0, 0xffff
    t2 = 0x54 << 16;                                            // 0x005b0418: lui $t2, 0x54
    v0 = 0x72 << 16;                                            // 0x005b041c: lui $v0, 0x72
    t3 = v1 & 3;                                                // 0x005b0420: andi $t3, $v1, 3
    v0 = 0x00719c81;  // v0 + -0x637f                           // 0x005b0424: addiu $v0, $v0, -0x637f
    v1 = 0x72 << 16;                                            // 0x005b0428: lui $v1, 0x72
    v0 = v0 + s0;                                               // 0x005b042c: addu $v0, $v0, $s0
    v1 = 0x00719ba0;  // v1 + -0x6460                           // 0x005b0430: addiu $v1, $v1, -0x6460
    a1 = *(uint8_t*)(v0);                                       // 0x005b0434: lbu $a1, 0($v0)
    a0 = 0;                                                     // 0x005b0438: move $a0, $zero
    a2 = 0 | 0xfffe;                                            // 0x005b043c: ori $a2, $zero, 0xfffe
    a3 = 0x69;                                                  // 0x005b0440: addiu $a3, $zero, 0x69
    t0 = 0;                                                     // 0x005b0444: move $t0, $zero
    t2 = 0x00547410;  // t2 + 0x7410                            // 0x005b0448: addiu $t2, $t2, 0x7410
    v0 = 1 << 16;                                               // 0x005b044c: lui $v0, 1
    t1 = 0x0001a593;  // v0 | 0xa593                            // 0x005b0450: ori $t1, $v0, 0xa593
    v0 = a1 + t3;                                               // 0x005b0454: addu $v0, $a1, $t3
    s1 = v0 & 0xffff;                                           // 0x005b0458: andi $s1, $v0, 0xffff
    v0 = s1 << 1;                                               // 0x005b045c: sll $v0, $s1, 1
    v0 = v0 + s1;                                               // 0x005b0460: addu $v0, $v0, $s1
    v0 = v0 << 2;                                               // 0x005b0464: sll $v0, $v0, 2
    func_00627180();  // 627180                                 // 0x005b0468: jal 0x627180
    a1 = v1 + v0;                                               // 0x005b046c: addu $a1, $v1, $v0
    if (v0 == 0) goto label_0x5b04d8;                           // 0x005b0470: beqz $v0, 0x5b04d8
    a0 = 1;                                                     // 0x005b0474: addiu $a0, $zero, 1
    a2 = *(int32_t*)((s4) + 0x34);                              // 0x005b0478: lw $a2, 0x34($s4)
    v1 = 0x72 << 16;                                            // 0x005b047c: lui $v1, 0x72
    v1 = 0x00719c82;  // v1 + -0x637e                           // 0x005b0480: addiu $v1, $v1, -0x637e
    a0 = s2 << 2;                                               // 0x005b0484: sll $a0, $s2, 2
    a1 = v1 + s0;                                               // 0x005b0488: addu $a1, $v1, $s0
    v1 = 0x72 << 16;                                            // 0x005b048c: lui $v1, 0x72
    v1 = 0x00719c60;  // v1 + -0x63a0                           // 0x005b0490: addiu $v1, $v1, -0x63a0
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b0494: sb $zero, 1($v0)
    a2 = a2 + 0x820;                                            // 0x005b0498: addiu $a2, $a2, 0x820
    *(uint8_t*)((v0) + 4) = s1;                                 // 0x005b049c: sb $s1, 4($v0)
    a0 = a2 + a0;                                               // 0x005b04a0: addu $a0, $a2, $a0
    a1 = *(uint8_t*)(a1);                                       // 0x005b04a4: lbu $a1, 0($a1)
    *(uint16_t*)((v0) + 0x12) = a1;                             // 0x005b04a8: sh $a1, 0x12($v0)
    a0 = *(int32_t*)(a0);                                       // 0x005b04ac: lw $a0, 0($a0)
    *(uint32_t*)((v0) + 0x24) = a0;                             // 0x005b04b0: sw $a0, 0x24($v0)
    *(uint32_t*)((v0) + 0x28) = s4;                             // 0x005b04b4: sw $s4, 0x28($v0)
    *(uint8_t*)((v0) + 5) = s2;                                 // 0x005b04b8: sb $s2, 5($v0)
    a0 = *(uint8_t*)((v0) + 4);                                 // 0x005b04bc: lbu $a0, 4($v0)
    a0 = a0 << 1;                                               // 0x005b04c0: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005b04c4: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005b04c8: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x005b04cc: sh $v1, 0x92($v0)
    *(uint32_t*)((v0) + 0x2c) = s4;                             // 0x005b04d0: sw $s4, 0x2c($v0)
    a0 = 1;                                                     // 0x005b04d4: addiu $a0, $zero, 1
label_0x5b04d8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b04d8: jal 0x1ae5c0
    /* nop */                                                   // 0x005b04dc: nop 
    a0 = v0 & 0xffff;                                           // 0x005b04e0: andi $a0, $v0, 0xffff
    v1 = 0x55;                                                  // 0x005b04e4: addiu $v1, $zero, 0x55
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b04e8: div $zero, $a0, $v1
    v1 = 0x72 << 16;                                            // 0x005b04ec: lui $v1, 0x72
    v1 = 0x00719c83;  // v1 + -0x637d                           // 0x005b04f0: addiu $v1, $v1, -0x637d
    v1 = v1 + s0;                                               // 0x005b04f4: addu $v1, $v1, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x005b04f8: lbu $v1, 0($v1)
    a0 = hi;                                                    // 0x005b04fc: mfhi $a0
    v1 = v1 + a0;                                               // 0x005b0500: addu $v1, $v1, $a0
    goto label_0x5b0514;                                        // 0x005b0504: b 0x5b0514
    *(uint8_t*)(s3) = v1;                                       // 0x005b0508: sb $v1, 0($s3)
label_0x5b050c:
    v1 = v1 + -1;                                               // 0x005b050c: addiu $v1, $v1, -1
    *(uint8_t*)(s3) = v1;                                       // 0x005b0510: sb $v1, 0($s3)
label_0x5b0514:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b0514: ld $ra, 0x50($sp)
label_0x5b0518:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b0518: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b051c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b0520: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b0524: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b0528: lq $s0, 0($sp)
    return;                                                     // 0x005b052c: jr $ra
    sp = sp + 0x60;                                             // 0x005b0530: addiu $sp, $sp, 0x60
}