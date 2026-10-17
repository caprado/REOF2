/** @category audio/playback @status complete @author caprado */
void func_001ae1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001ae1b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001ae1b4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001ae1b8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001ae1bc: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x001ae1c0: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001ae1c4: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x001ae1c8: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001ae1cc: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001ae1d0: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001ae1d4: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001ae1d8: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ae1dc: sq $s1, 0x10($sp)
    if (s5 != 0) goto label_0x1ae1fc;                           // 0x001ae1e0: bnez $s5, 0x1ae1fc
    *(vec128_t*)(sp) = s0;                                      // 0x001ae1e4: sq $s0, 0($sp)
    func_001aaca0();  // 1aaca0                                 // 0x001ae1e8: jal 0x1aaca0
    a0 = s4;                                                    // 0x001ae1ec: move $a0, $s4
    s2 = v0;                                                    // 0x001ae1f0: move $s2, $v0
    if (s2 < 0) goto label_0x1ae2c4;                            // 0x001ae1f4: bltz $s2, 0x1ae2c4
    /* nop */                                                   // 0x001ae1f8: nop 
label_0x1ae1fc:
    v1 = 0x2b << 16;                                            // 0x001ae1fc: lui $v1, 0x2b
    a0 = s6 << 2;                                               // 0x001ae200: sll $a0, $s6, 2
    v1 = 0x002aa878;  // v1 + -0x5788                           // 0x001ae204: addiu $v1, $v1, -0x5788
    s1 = v1 + a0;                                               // 0x001ae208: addu $s1, $v1, $a0
    v1 = *(int32_t*)(s1);                                       // 0x001ae20c: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x1ae2c4;                           // 0x001ae210: beqz $v1, 0x1ae2c4
    a0 = 0xe;                                                   // 0x001ae214: addiu $a0, $zero, 0xe
    func_001b7a70();  // 1b7a70                                 // 0x001ae218: jal 0x1b7a70
    /* nop */                                                   // 0x001ae21c: nop 
    if (v0 != 0) goto label_0x1ae2c4;                           // 0x001ae220: bnez $v0, 0x1ae2c4
    v1 = s6 << 1;                                               // 0x001ae224: sll $v1, $s6, 1
    v0 = 0x2b << 16;                                            // 0x001ae228: lui $v0, 0x2b
    v1 = v1 + s6;                                               // 0x001ae22c: addu $v1, $v1, $s6
    v0 = 0x002aa828;  // v0 + -0x57d8                           // 0x001ae230: addiu $v0, $v0, -0x57d8
    s0 = v1 << 3;                                               // 0x001ae234: sll $s0, $v1, 3
    v0 = v0 + s0;                                               // 0x001ae238: addu $v0, $v0, $s0
    a1 = *(int32_t*)(v0);                                       // 0x001ae23c: lw $a1, 0($v0)
    func_001ad9c0();  // 1ad9c0                                 // 0x001ae240: jal 0x1ad9c0
    a0 = s6;                                                    // 0x001ae244: move $a0, $s6
    func_001ae0b0();  // 1ae0b0                                 // 0x001ae248: jal 0x1ae0b0
    a0 = s6;                                                    // 0x001ae24c: move $a0, $s6
    v0 = 1;                                                     // 0x001ae250: addiu $v0, $zero, 1
    if (s5 != v0) goto label_0x1ae294;                          // 0x001ae254: bne $s5, $v0, 0x1ae294
    /* nop */                                                   // 0x001ae258: nop 
    if (s3 >= 0) goto label_0x1ae27c;                           // 0x001ae25c: bgez $s3, 0x1ae27c
    /* nop */                                                   // 0x001ae260: nop 
    a0 = *(int32_t*)(s1);                                       // 0x001ae264: lw $a0, 0($s1)
    a2 = s4;                                                    // 0x001ae268: move $a2, $s4
    func_00133150();  // 133150                                 // 0x001ae26c: jal 0x133150
    a1 = 0;                                                     // 0x001ae270: move $a1, $zero
    goto label_0x1ae2a4;                                        // 0x001ae274: b 0x1ae2a4
    /* nop */                                                   // 0x001ae278: nop 
label_0x1ae27c:
    a0 = *(int32_t*)(s1);                                       // 0x001ae27c: lw $a0, 0($s1)
    a1 = s3;                                                    // 0x001ae280: move $a1, $s3
    func_00133150();  // 133150                                 // 0x001ae284: jal 0x133150
    a2 = s4;                                                    // 0x001ae288: move $a2, $s4
    goto label_0x1ae2a4;                                        // 0x001ae28c: b 0x1ae2a4
    /* nop */                                                   // 0x001ae290: nop 
label_0x1ae294:
    a0 = *(int32_t*)(s1);                                       // 0x001ae294: lw $a0, 0($s1)
    a2 = s2;                                                    // 0x001ae298: move $a2, $s2
    func_00133150();  // 133150                                 // 0x001ae29c: jal 0x133150
    a1 = 3;                                                     // 0x001ae2a0: addiu $a1, $zero, 3
label_0x1ae2a4:
    v0 = 0x2b << 16;                                            // 0x001ae2a4: lui $v0, 0x2b
    v1 = 1;                                                     // 0x001ae2a8: addiu $v1, $zero, 1
    v0 = 0x002aa823;  // v0 + -0x57dd                           // 0x001ae2ac: addiu $v0, $v0, -0x57dd
    v0 = v0 + s0;                                               // 0x001ae2b0: addu $v0, $v0, $s0
    *(uint8_t*)(v0) = v1;                                       // 0x001ae2b4: sb $v1, 0($v0)
    a0 = *(int32_t*)(s1);                                       // 0x001ae2b8: lw $a0, 0($s1)
    func_00132b10();  // 132b10                                 // 0x001ae2bc: jal 0x132b10
    a1 = 0;                                                     // 0x001ae2c0: move $a1, $zero
label_0x1ae2c4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001ae2c4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001ae2c8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001ae2cc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001ae2d0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001ae2d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001ae2d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ae2dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ae2e0: lq $s0, 0($sp)
    return;                                                     // 0x001ae2e4: jr $ra
    sp = sp + 0x80;                                             // 0x001ae2e8: addiu $sp, $sp, 0x80
}