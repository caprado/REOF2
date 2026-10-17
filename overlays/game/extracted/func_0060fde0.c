void func_0060fde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0060fde0: addiu $sp, $sp, -0x60
    v0 = 0x72 << 16;                                            // 0x0060fde4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060fde8: sd $ra, 0x10($sp)
    v0 = 0x0071e2e0;  // v0 + -0x1d20                           // 0x0060fdec: addiu $v0, $v0, -0x1d20
    *(vec128_t*)(sp) = s0;                                      // 0x0060fdf0: sq $s0, 0($sp)
    t0 = sp + 0x20;                                             // 0x0060fdf4: addiu $t0, $sp, 0x20
    a3 = g_0071e2e0;  // Global at 0x0071e2e0                   // 0x0060fdf8: lq $a3, 0($v0)
    a1 = 0x13;                                                  // 0x0060fdfc: addiu $a1, $zero, 0x13
    a2 = g_0071e2f0;  // Global at 0x0071e2f0                   // 0x0060fe00: lq $a2, 0x10($v0)
    v1 = 1;                                                     // 0x0060fe04: addiu $v1, $zero, 1
    *(vec128_t*)(t0) = a3;                                      // 0x0060fe08: sq $a3, 0($t0)
    v0 = 0xff;                                                  // 0x0060fe0c: addiu $v0, $zero, 0xff
    *(vec128_t*)((t0) + 0x10) = a2;                             // 0x0060fe10: sq $a2, 0x10($t0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0060fe14: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060fe18: sb $v0, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0060fe1c: sb $v1, 0xbbd($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0060fe20: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x309;                                            // 0x0060fe24: ori $v0, $v0, 0x309
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0060fe28: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0060fe2c: lbu $v0, 8($a0)
    if (v0 == v1) goto label_0x60ff7c;                          // 0x0060fe30: beq $v0, $v1, 0x60ff7c
    s0 = a0;                                                    // 0x0060fe34: move $s0, $a0
    if (v0 == 0) goto label_0x60fe48;                           // 0x0060fe38: beqz $v0, 0x60fe48
    /* nop */                                                   // 0x0060fe3c: nop 
    goto label_0x60ff80;                                        // 0x0060fe40: b 0x60ff80
    a0 = s0;                                                    // 0x0060fe44: move $a0, $s0
label_0x60fe48:
    v0 = v0 + 1;                                                // 0x0060fe48: addiu $v0, $v0, 1
    a0 = s0 + 0x50;                                             // 0x0060fe4c: addiu $a0, $s0, 0x50
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060fe50: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0060fe54: sb $v1, 1($s0)
    func_0018fba0();  // 18fba0                                 // 0x0060fe58: jal 0x18fba0
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x0060fe5c: sb $zero, 0x54f($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0060fe60: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0060fe64: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0060fe68: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0060fe6c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0060fe70: addiu $a3, $s0, 0x50
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0060fe74: lhu $v1, 0xbd2($s0)
    v0 = 1;                                                     // 0x0060fe78: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x60fea0;                          // 0x0060fe7c: bne $v1, $v0, 0x60fea0
    /* nop */                                                   // 0x0060fe80: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0060fe84: lhu $v1, 0x546($s0)
    v0 = 0x72 << 16;                                            // 0x0060fe88: lui $v0, 0x72
    v0 = 0x0071e2a0;  // v0 + -0x1d60                           // 0x0060fe8c: addiu $v0, $v0, -0x1d60
    v1 = v1 & 0xfffb;                                           // 0x0060fe90: andi $v1, $v1, 0xfffb
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0060fe94: sh $v1, 0x546($s0)
    goto label_0x60feb0;                                        // 0x0060fe98: b 0x60feb0
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x0060fe9c: sw $v0, 0x1a8($s0)
label_0x60fea0:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0060fea0: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x0060fea4: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0060fea8: sh $v0, 0x546($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x0060feac: sw $zero, 0x1a8($s0)
label_0x60feb0:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0060feb0: lwc1 $f2, 0x38($s0)
    a2 = 0;                                                     // 0x0060feb4: move $a2, $zero
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060feb8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0060febc: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x0060fec0: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0060fec4: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x0060fec8: swc1 $f0, 0x4c($s0)
    a1 = *(int16_t*)((s0) + 0x90);                              // 0x0060fecc: lh $a1, 0x90($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0060fed0: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x0060fed4: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x0060fed8: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a1;                             // 0x0060fedc: sh $a1, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a0;                             // 0x0060fee0: sh $a0, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x0060fee4: sh $v1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x0060fee8: sh $v0, 0xa6($s0)
    v0 = 0x4248 << 16;                                          // 0x0060feec: lui $v0, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0060fef0: mtc1 $v0, $f2
label_0x60fef4:
    v0 = a2 << 3;                                               // 0x0060fef4: sll $v0, $a2, 3
    v0 = v0 + sp;                                               // 0x0060fef8: addu $v0, $v0, $sp
    a2 = a2 + 1;                                                // 0x0060fefc: addiu $a2, $a2, 1
    a1 = v0 + 0x20;                                             // 0x0060ff00: addiu $a1, $v0, 0x20
    a0 = v0 + 0x40;                                             // 0x0060ff04: addiu $a0, $v0, 0x40
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0060ff08: lwc1 $f0, 0($a1)
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x0060ff0c: slti $v0, $a2, 4
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0060ff10: lwc1 $f1, 0x38($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0060ff14: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ff18: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060ff1c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060ff20: mfc1 $v1, $f0
    /* nop */                                                   // 0x0060ff24: nop 
    *(uint32_t*)(a0) = v1;                                      // 0x0060ff28: sw $v1, 0($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x0060ff2c: lwc1 $f0, 4($a1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0060ff30: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0060ff34: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ff38: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060ff3c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060ff40: mfc1 $v1, $f0
    if (v0 != 0) goto label_0x60fef4;                           // 0x0060ff44: bnez $v0, 0x60fef4
    *(uint32_t*)((a0) + 4) = v1;                                // 0x0060ff48: sw $v1, 4($a0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060ff4c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F0 - FPU_F2;                                   // 0x0060ff50: sub.s $f1, $f0, $f2
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0060ff54: add.s $f0, $f2, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0060ff58: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060ff5c: cvt.w.s $f0, $f0
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0060ff60: mfc1 $a1, $f1
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060ff64: mfc1 $a2, $f0
    func_0059ca00();  // 59ca00                                 // 0x0060ff68: jal 0x59ca00
    a0 = sp + 0x40;                                             // 0x0060ff6c: addiu $a0, $sp, 0x40
    v1 = *(uint8_t*)((s0) + 0xbc4);                             // 0x0060ff70: lbu $v1, 0xbc4($s0)
    *(uint8_t*)((v0) + 0x44) = v1;                              // 0x0060ff74: sb $v1, 0x44($v0)
    *(uint32_t*)((v0) + 0x40) = s0;                             // 0x0060ff78: sw $s0, 0x40($v0)
label_0x60ff7c:
    a0 = s0;                                                    // 0x0060ff7c: move $a0, $s0
label_0x60ff80:
    func_00611280();  // 611280                                 // 0x0060ff80: jal 0x611280
    /* nop */                                                   // 0x0060ff84: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ff88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060ff8c: lq $s0, 0($sp)
    return;                                                     // 0x0060ff90: jr $ra
    sp = sp + 0x60;                                             // 0x0060ff94: addiu $sp, $sp, 0x60
}