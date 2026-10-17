void func_006aac10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006aac10: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aac14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aac18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aac1c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006aac20: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x006aac24: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x006aac28: jal 0x18fba0
    a0 = s0;                                                    // 0x006aac2c: move $a0, $s0
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006aac30: lbu $v1, 0xbbb($s1)
    v0 = 3;                                                     // 0x006aac34: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6aac5c;                          // 0x006aac38: bne $v1, $v0, 0x6aac5c
    /* nop */                                                   // 0x006aac3c: nop 
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006aac40: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006aac44: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006aac48: lh $a2, 0x94($s1)
    func_005ba2b0();  // 5ba2b0                                 // 0x006aac4c: jal 0x5ba2b0
    a3 = s0;                                                    // 0x006aac50: move $a3, $s0
    goto label_0x6aac94;                                        // 0x006aac54: b 0x6aac94
    a0 = sp + 0x70;                                             // 0x006aac58: addiu $a0, $sp, 0x70
label_0x6aac5c:
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006aac5c: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006aac60: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006aac64: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x006aac68: jal 0x343310
    a3 = s0;                                                    // 0x006aac6c: move $a3, $s0
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006aac70: lbu $v0, 0xbbb($s1)
    if (v0 == 0) goto label_0x6aac90;                           // 0x006aac74: beqz $v0, 0x6aac90
    a0 = s1 + 0xd30;                                            // 0x006aac78: addiu $a0, $s1, 0xd30
    func_00192000();  // 192000                                 // 0x006aac7c: jal 0x192000
    a1 = sp + 0x30;                                             // 0x006aac80: addiu $a1, $sp, 0x30
    a0 = s0;                                                    // 0x006aac84: move $a0, $s0
    func_00191190();  // 191190                                 // 0x006aac88: jal 0x191190
    a1 = sp + 0x30;                                             // 0x006aac8c: addiu $a1, $sp, 0x30
label_0x6aac90:
    a0 = sp + 0x70;                                             // 0x006aac90: addiu $a0, $sp, 0x70
label_0x6aac94:
    a1 = s1 + 0xd8;                                             // 0x006aac94: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x006aac98: jal 0x191780
    a2 = s0;                                                    // 0x006aac9c: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x006aaca0: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006aaca4: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006aaca8: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aacac: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aacb0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006aacb4: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x006aacb8: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006aacbc: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006aacc0: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aacc4: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aacc8: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006aaccc: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x006aacd0: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x006aacd4: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006aacd8: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aacdc: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aace0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006aace4: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x006aace8: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x006aacec: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x006aacf0: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x006aacf4: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x006aacf8: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x006aacfc: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006aad00: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x006aad04: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006aad08: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x006aad0c: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006aad10: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006aad14: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aad18: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aad1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aad20: lq $s0, 0($sp)
    return;                                                     // 0x006aad24: jr $ra
    sp = sp + 0x80;                                             // 0x006aad28: addiu $sp, $sp, 0x80
}