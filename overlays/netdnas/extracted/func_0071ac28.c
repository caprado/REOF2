void func_0071ac28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071ac28: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071ac2c: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071ac30: sd $s1, 0x48($sp)
    s1 = t1;                                                    // 0x0071ac34: move $s1, $t1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071ac38: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x0071ac3c: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071ac40: sd $s3, 0x58($sp)
    s3 = a2;                                                    // 0x0071ac44: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071ac48: sd $s4, 0x60($sp)
    s4 = a3;                                                    // 0x0071ac4c: move $s4, $a3
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x0071ac50: sd $s5, 0x68($sp)
    s5 = t0;                                                    // 0x0071ac54: move $s5, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0071ac58: sd $s6, 0x70($sp)
    s6 = 0x75 << 16;                                            // 0x0071ac5c: lui $s6, 0x75
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x0071ac60: sd $s7, 0x78($sp)
    s7 = a1;                                                    // 0x0071ac64: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x0071ac68: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x0071ac6c: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071ac70: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071ac74: sd $ra, 0x88($sp)
    a2 = 0x0074fee0;  // v0 + -0x120                            // 0x0071ac78: addiu $a2, $v0, -0x120
    /* ldl $v1, 7($a2) */                                       // 0x0071ac7c: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x0071ac80: ldr $v1, 0($a2)
    /* sdl $v1, 7($sp) */                                       // 0x0071ac84: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x0071ac88: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x0071ac8c: sw $zero, 0x30($sp)
    goto label_0x71acf0;                                        // 0x0071ac90: b 0x71acf0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x0071ac94: sw $zero, 0x34($sp)
label_0x71ac98:
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x0071ac98: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = s4;                             // 0x0071ac9c: sw $s4, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = s5;                             // 0x0071aca0: sw $s5, 0x1c($sp)
    func_0071a480();  // 71a480                                 // 0x0071aca4: jal 0x71a480
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x0071aca8: sw $zero, 0x14($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x0071acac: lw $a0, 0x34($sp)
    v1 = 0x70 << 16;                                            // 0x0071acb0: lui $v1, 0x70
    a2 = sp + 0x10;                                             // 0x0071acb4: addiu $a2, $sp, 0x10
    a1 = 0x00703ea8;  // v1 + 0x3ea8                            // 0x0071acb8: addiu $a1, $v1, 0x3ea8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0071acbc: sw $v0, 0x20($sp)
    func_00704b28();  // 704b28                                 // 0x0071acc0: jal 0x704b28
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0071acc4: sw $zero, 0x24($sp)
    s0 = v0;                                                    // 0x0071acc8: move $s0, $v0
    a2 = s7;                                                    // 0x0071accc: move $a2, $s7
    if (s0 != 0) goto label_0x71ad34;                           // 0x0071acd0: bnez $s0, 0x71ad34
    a3 = 0;                                                     // 0x0071acd4: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x0071acd8: lw $a0, 0x34($sp)
    func_007117a8();  // 7117a8                                 // 0x0071acdc: jal 0x7117a8
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x0071ace0: lw $a1, 0x30($sp)
    goto label_0x71ad34;                                        // 0x0071ace4: b 0x71ad34
    s0 = v0;                                                    // 0x0071ace8: move $s0, $v0
    /* nop */                                                   // 0x0071acec: nop 
label_0x71acf0:
    func_00712550();  // 712550                                 // 0x0071acf0: jal 0x712550
    a0 = sp + 0x30;                                             // 0x0071acf4: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x0071acf8: move $a1, $s1
    s0 = v0;                                                    // 0x0071acfc: move $s0, $v0
    if (s0 != 0) goto label_0x71ad34;                           // 0x0071ad00: bnez $s0, 0x71ad34
    a2 = s2;                                                    // 0x0071ad04: move $a2, $s2
    func_00712640();  // 712640                                 // 0x0071ad08: jal 0x712640
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x0071ad0c: lw $a0, 0x30($sp)
    s0 = v0;                                                    // 0x0071ad10: move $s0, $v0
    if (s0 != 0) goto label_0x71ad34;                           // 0x0071ad14: bnez $s0, 0x71ad34
    a0 = sp + 0x34;                                             // 0x0071ad18: addiu $a0, $sp, 0x34
    func_007049f8();  // 7049f8                                 // 0x0071ad1c: jal 0x7049f8
    /* nop */                                                   // 0x0071ad20: nop 
    a0 = s6 + -0x52e8;                                          // 0x0071ad24: addiu $a0, $s6, -0x52e8
    s0 = v0;                                                    // 0x0071ad28: move $s0, $v0
    if (s0 == 0) goto label_0x71ac98;                           // 0x0071ad2c: beqz $s0, 0x71ac98
    a1 = sp;                                                    // 0x0071ad30: move $a1, $sp
label_0x71ad34:
    func_007125d8();  // 7125d8                                 // 0x0071ad34: jal 0x7125d8
    a0 = sp + 0x30;                                             // 0x0071ad38: addiu $a0, $sp, 0x30
    v0 = s0;                                                    // 0x0071ad3c: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x0071ad40: lw $v1, 0x34($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071ad44: ld $s0, 0x40($sp)
    *(uint32_t*)(fp) = v1;                                      // 0x0071ad48: sw $v1, 0($fp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071ad4c: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071ad50: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071ad54: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071ad58: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x0071ad5c: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0071ad60: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x0071ad64: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x0071ad68: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071ad6c: ld $ra, 0x88($sp)
    return;                                                     // 0x0071ad70: jr $ra
    sp = sp + 0x90;                                             // 0x0071ad74: addiu $sp, $sp, 0x90
}