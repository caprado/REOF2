void func_001ad420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001ad420: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001ad424: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001ad428: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001ad42c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001ad430: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ad434: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001ad438: move $s2, $a1
    s1 = a2;                                                    // 0x001ad43c: move $s1, $a2
    a0 = 0xe;                                                   // 0x001ad440: addiu $a0, $zero, 0xe
    func_001b7a70();  // 1b7a70                                 // 0x001ad444: jal 0x1b7a70
    *(vec128_t*)(sp) = s0;                                      // 0x001ad448: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x1ad45c;                           // 0x001ad44c: beqz $v0, 0x1ad45c
    a0 = 0xa;                                                   // 0x001ad450: addiu $a0, $zero, 0xa
    goto label_0x1ad508;                                        // 0x001ad454: b 0x1ad508
    v0 = 0;                                                     // 0x001ad458: move $v0, $zero
label_0x1ad45c:
    func_001b7a70();  // 1b7a70                                 // 0x001ad45c: jal 0x1b7a70
    /* nop */                                                   // 0x001ad460: nop 
    if (v0 == 0) goto label_0x1ad47c;                           // 0x001ad464: beqz $v0, 0x1ad47c
    v1 = s3 << 1;                                               // 0x001ad468: sll $v1, $s3, 1
    if (s3 != 0) goto label_0x1ad47c;                           // 0x001ad46c: bnez $s3, 0x1ad47c
    /* nop */                                                   // 0x001ad470: nop 
    goto label_0x1ad508;                                        // 0x001ad474: b 0x1ad508
    v0 = 0;                                                     // 0x001ad478: move $v0, $zero
label_0x1ad47c:
    v0 = 0x2b << 16;                                            // 0x001ad47c: lui $v0, 0x2b
    v1 = v1 + s3;                                               // 0x001ad480: addu $v1, $v1, $s3
    v0 = 0x002aa828;  // v0 + -0x57d8                           // 0x001ad484: addiu $v0, $v0, -0x57d8
    s0 = v1 << 3;                                               // 0x001ad488: sll $s0, $v1, 3
    v0 = v0 + s0;                                               // 0x001ad48c: addu $v0, $v0, $s0
    a1 = *(int32_t*)(v0);                                       // 0x001ad490: lw $a1, 0($v0)
    func_001ad9c0();  // 1ad9c0                                 // 0x001ad494: jal 0x1ad9c0
    a0 = s3;                                                    // 0x001ad498: move $a0, $s3
    if (s1 >= 0) goto label_0x1ad4cc;                           // 0x001ad49c: bgez $s1, 0x1ad4cc
    v0 = 0x2b << 16;                                            // 0x001ad4a0: lui $v0, 0x2b
    v0 = 0x2b << 16;                                            // 0x001ad4a4: lui $v0, 0x2b
    v1 = s3 << 2;                                               // 0x001ad4a8: sll $v1, $s3, 2
    v0 = 0x002aa878;  // v0 + -0x5788                           // 0x001ad4ac: addiu $v0, $v0, -0x5788
    a2 = s2;                                                    // 0x001ad4b0: move $a2, $s2
    s1 = v0 + v1;                                               // 0x001ad4b4: addu $s1, $v0, $v1
    a0 = *(int32_t*)(s1);                                       // 0x001ad4b8: lw $a0, 0($s1)
    func_00133150();  // 133150                                 // 0x001ad4bc: jal 0x133150
    a1 = 0;                                                     // 0x001ad4c0: move $a1, $zero
    goto label_0x1ad4ec;                                        // 0x001ad4c4: b 0x1ad4ec
    a0 = *(int32_t*)(s1);                                       // 0x001ad4c8: lw $a0, 0($s1)
label_0x1ad4cc:
    v1 = s3 << 2;                                               // 0x001ad4cc: sll $v1, $s3, 2
    a1 = s1;                                                    // 0x001ad4d0: move $a1, $s1
    v0 = 0x002aa878;  // v0 + -0x5788                           // 0x001ad4d4: addiu $v0, $v0, -0x5788
    s1 = v0 + v1;                                               // 0x001ad4d8: addu $s1, $v0, $v1
    a0 = *(int32_t*)(s1);                                       // 0x001ad4dc: lw $a0, 0($s1)
    func_00133150();  // 133150                                 // 0x001ad4e0: jal 0x133150
    a2 = s2;                                                    // 0x001ad4e4: move $a2, $s2
    a0 = *(int32_t*)(s1);                                       // 0x001ad4e8: lw $a0, 0($s1)
label_0x1ad4ec:
    func_00132b10();  // 132b10                                 // 0x001ad4ec: jal 0x132b10
    a1 = 0;                                                     // 0x001ad4f0: move $a1, $zero
    v1 = 0x2b << 16;                                            // 0x001ad4f4: lui $v1, 0x2b
    v0 = 0;                                                     // 0x001ad4f8: move $v0, $zero
    v1 = 0x002aa820;  // v1 + -0x57e0                           // 0x001ad4fc: addiu $v1, $v1, -0x57e0
    v1 = v1 + s0;                                               // 0x001ad500: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x001ad504: sb $zero, 0($v1)
label_0x1ad508:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001ad508: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001ad50c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001ad510: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ad514: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ad518: lq $s0, 0($sp)
    return;                                                     // 0x001ad51c: jr $ra
    sp = sp + 0x50;                                             // 0x001ad520: addiu $sp, $sp, 0x50
}