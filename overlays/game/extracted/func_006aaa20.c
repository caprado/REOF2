void func_006aaa20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006aaa20: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aaa24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aaa28: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006aaa2c: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006aaa30: lbu $a0, 0xbbb($a0)
    if (a0 != 0) goto label_0x6aaa60;                           // 0x006aaa34: bnez $a0, 0x6aaa60
    /* nop */                                                   // 0x006aaa38: nop 
    func_0018fba0();  // 18fba0                                 // 0x006aaa3c: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006aaa40: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006aaa44: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006aaa48: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006aaa4c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006aaa50: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006aaa54: addiu $a3, $sp, 0xa0
    goto label_0x6aab48;                                        // 0x006aaa58: b 0x6aab48
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006aaa5c: lhu $v0, 0x546($s0)
label_0x6aaa60:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006aaa60: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006aaa64: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6aaaa0;                          // 0x006aaa68: bne $v1, $v0, 0x6aaaa0
    v0 = 1;                                                     // 0x006aaa6c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006aaa70: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x006aaa74: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6aaa88;                          // 0x006aaa78: beq $v1, $v0, 0x6aaa88
    v0 = 6;                                                     // 0x006aaa7c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6aaa9c;                          // 0x006aaa80: bne $v1, $v0, 0x6aaa9c
    /* nop */                                                   // 0x006aaa84: nop 
label_0x6aaa88:
    a0 = sp + 0xa0;                                             // 0x006aaa88: addiu $a0, $sp, 0xa0
    func_001912b0();  // 1912b0                                 // 0x006aaa8c: jal 0x1912b0
    a1 = s0 + 0x50;                                             // 0x006aaa90: addiu $a1, $s0, 0x50
    goto label_0x6aab44;                                        // 0x006aaa94: b 0x6aab44
    /* nop */                                                   // 0x006aaa98: nop 
label_0x6aaa9c:
    v0 = 1;                                                     // 0x006aaa9c: addiu $v0, $zero, 1
label_0x6aaaa0:
    if (a0 != v0) goto label_0x6aaae4;                          // 0x006aaaa0: bne $a0, $v0, 0x6aaae4
    v0 = 2;                                                     // 0x006aaaa4: addiu $v0, $zero, 2
    func_0018fba0();  // 18fba0                                 // 0x006aaaa8: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006aaaac: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006aaab0: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006aaab4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006aaab8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006aaabc: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006aaac0: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x006aaac4: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x006aaac8: jal 0x192000
    a1 = sp + 0x20;                                             // 0x006aaacc: addiu $a1, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x006aaad0: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006aaad4: jal 0x191190
    a1 = sp + 0x20;                                             // 0x006aaad8: addiu $a1, $sp, 0x20
    goto label_0x6aab44;                                        // 0x006aaadc: b 0x6aab44
    /* nop */                                                   // 0x006aaae0: nop 
label_0x6aaae4:
    if (a0 != v0) goto label_0x6aab28;                          // 0x006aaae4: bne $a0, $v0, 0x6aab28
    /* nop */                                                   // 0x006aaae8: nop 
    func_0018fba0();  // 18fba0                                 // 0x006aaaec: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006aaaf0: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006aaaf4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006aaaf8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006aaafc: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006aab00: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006aab04: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x006aab08: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x006aab0c: jal 0x192000
    a1 = sp + 0x20;                                             // 0x006aab10: addiu $a1, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x006aab14: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006aab18: jal 0x191190
    a1 = sp + 0x20;                                             // 0x006aab1c: addiu $a1, $sp, 0x20
    goto label_0x6aab44;                                        // 0x006aab20: b 0x6aab44
    /* nop */                                                   // 0x006aab24: nop 
label_0x6aab28:
    func_0018fba0();  // 18fba0                                 // 0x006aab28: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x006aab2c: addiu $a0, $sp, 0xa0
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006aab30: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x006aab34: move $a0, $zero
    a2 = 0;                                                     // 0x006aab38: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006aab3c: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x006aab40: addiu $a3, $sp, 0xa0
label_0x6aab44:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006aab44: lhu $v0, 0x546($s0)
label_0x6aab48:
    v0 = v0 & 8;                                                // 0x006aab48: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6aab78;                           // 0x006aab4c: bnez $v0, 0x6aab78
    /* nop */                                                   // 0x006aab50: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x006aab54: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x006aab58: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x006aab5c: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006aab60: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x006aab64: jal 0x18fc10
    a0 = sp + 0x60;                                             // 0x006aab68: addiu $a0, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006aab6c: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x006aab70: jal 0x191190
    a1 = sp + 0x60;                                             // 0x006aab74: addiu $a1, $sp, 0x60
label_0x6aab78:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006aab78: lhu $v0, 0x546($s0)
    a0 = s0 + 0xc0;                                             // 0x006aab7c: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x006aab80: addiu $a1, $s0, 0x4e4
    a2 = sp + 0xa0;                                             // 0x006aab84: addiu $a2, $sp, 0xa0
    v0 = v0 & 0xfff7;                                           // 0x006aab88: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x006aab8c: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006aab90: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x006aab94: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006aab98: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006aab9c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x006aaba0: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x006aaba4: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006aaba8: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006aabac: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x006aabb0: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x006aabb4: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006aabb8: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006aabbc: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x006aabc0: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x006aabc4: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006aabc8: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aabcc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006aabd0: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006aabd4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x006aabd8: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006aabdc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006aabe0: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006aabe4: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x006aabe8: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006aabec: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006aabf0: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aabf4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aabf8: lq $s0, 0($sp)
    return;                                                     // 0x006aabfc: jr $ra
    sp = sp + 0xe0;                                             // 0x006aac00: addiu $sp, $sp, 0xe0
}