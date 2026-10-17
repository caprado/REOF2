void func_005bbe30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bbe30: addiu $sp, $sp, -0x20
    a3 = 1;                                                     // 0x005bbe34: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bbe38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bbe3c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005bbe40: lbu $v0, 0xa($a0)
    if (v0 == a3) goto label_0x5bbed4;                          // 0x005bbe44: beq $v0, $a3, 0x5bbed4
    s0 = a0;                                                    // 0x005bbe48: move $s0, $a0
    if (v0 == 0) goto label_0x5bbe5c;                           // 0x005bbe4c: beqz $v0, 0x5bbe5c
    v1 = v0 + 1;                                                // 0x005bbe50: addiu $v1, $v0, 1
    goto label_0x5bbff4;                                        // 0x005bbe54: b 0x5bbff4
    /* nop */                                                   // 0x005bbe58: nop 
label_0x5bbe5c:
    v0 = 0xff;                                                  // 0x005bbe5c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005bbe60: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005bbe64: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005bbe68: sb $v0, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005bbe6c: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005bbe70: sb $v0, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005bbe74: swc1 $f0, 0xbc($s0)
    a0 = 0x3c;                                                  // 0x005bbe78: addiu $a0, $zero, 0x3c
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bbe7c: swc1 $f0, 0xb8($s0)
    v0 = 2;                                                     // 0x005bbe80: addiu $v0, $zero, 2
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005bbe84: swc1 $f0, 0xb4($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bbe88: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005bbe8c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005bbe90: nop 
    /* nop */                                                   // 0x005bbe94: nop 
    v1 = lo;                                                    // 0x005bbe98: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005bbe9c: sh $v1, 0x12($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005bbea0: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005bbea4: sh $zero, 0x540($s0)
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005bbea8: lbu $v1, 0xbfc($s0)
    if (v1 != v0) goto label_0x5bbff4;                          // 0x005bbeac: bne $v1, $v0, 0x5bbff4
    a0 = s0;                                                    // 0x005bbeb0: move $a0, $s0
    func_005b15c0();  // 5b15c0                                 // 0x005bbeb4: jal 0x5b15c0
    /* nop */                                                   // 0x005bbeb8: nop 
    a0 = s0;                                                    // 0x005bbebc: move $a0, $s0
    a1 = 0xc;                                                   // 0x005bbec0: addiu $a1, $zero, 0xc
    func_001b8a80();  // 1b8a80                                 // 0x005bbec4: jal 0x1b8a80
    a2 = 0;                                                     // 0x005bbec8: move $a2, $zero
    goto label_0x5bbff4;                                        // 0x005bbecc: b 0x5bbff4
    /* nop */                                                   // 0x005bbed0: nop 
label_0x5bbed4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bbed4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bbed8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bbedc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bbee0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bbee4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5bbfa4;                            // 0x005bbee8: bgtz $v0, 0x5bbfa4
    /* nop */                                                   // 0x005bbeec: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bbef0: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005bbef4: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005bbef8: addiu $v0, $v0, 0x674
    v1 = a1 << 1;                                               // 0x005bbefc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005bbf00: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005bbf04: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bbf08: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005bbf0c: lbu $v0, 0($v0)
    if (v0 != a3) goto label_0x5bbf5c;                          // 0x005bbf10: bne $v0, $a3, 0x5bbf5c
    /* nop */                                                   // 0x005bbf14: nop 
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005bbf18: sb $a3, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005bbf1c: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bbf20: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005bbf24: addiu $v0, $v0, 0x65a
    a1 = 0x32;                                                  // 0x005bbf28: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005bbf2c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005bbf30: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005bbf34: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bbf38: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005bbf3c: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005bbf40: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005bbf44: move $a0, $s0
    a1 = 5;                                                     // 0x005bbf48: addiu $a1, $zero, 5
    func_005bc6d0();  // 5bc6d0                                 // 0x005bbf4c: jal 0x5bc6d0
    a2 = 0;                                                     // 0x005bbf50: move $a2, $zero
    goto label_0x5bbff4;                                        // 0x005bbf54: b 0x5bbff4
    /* nop */                                                   // 0x005bbf58: nop 
label_0x5bbf5c:
    a3 = 3;                                                     // 0x005bbf5c: addiu $a3, $zero, 3
    v0 = 0x76 << 16;                                            // 0x005bbf60: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005bbf64: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005bbf68: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bbf6c: lbu $a2, 0xbb0($s0)
    a1 = 0x32;                                                  // 0x005bbf70: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005bbf74: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005bbf78: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005bbf7c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bbf80: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005bbf84: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005bbf88: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x005bbf8c: move $a0, $s0
    a1 = 5;                                                     // 0x005bbf90: addiu $a1, $zero, 5
    func_005bc6d0();  // 5bc6d0                                 // 0x005bbf94: jal 0x5bc6d0
    a2 = 2;                                                     // 0x005bbf98: addiu $a2, $zero, 2
    goto label_0x5bbff4;                                        // 0x005bbf9c: b 0x5bbff4
    /* nop */                                                   // 0x005bbfa0: nop 
label_0x5bbfa4:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005bbfa4: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005bbfa8: lh $v0, 0x12($s0)
    v1 = a0 << 8;                                               // 0x005bbfac: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005bbfb0: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bbfb4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bbfb8: nop 
    /* nop */                                                   // 0x005bbfbc: nop 
    v0 = lo;                                                    // 0x005bbfc0: mflo $v0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005bbfc4: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005bbfc8: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005bbfcc: sb $v0, 0xce4($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005bbfd0: lh $v1, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005bbfd4: lh $v0, 0x12($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005bbfd8: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bbfdc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005bbfe0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005bbfe4: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bbfe8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005bbfec: div.s $f0, $f1, $f0
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005bbff0: swc1 $f0, 0xb8($s0)
label_0x5bbff4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bbff4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bbff8: jal 0x55eb00
    a0 = s0;                                                    // 0x005bbffc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc000: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc004: lq $s0, 0($sp)
    return;                                                     // 0x005bc008: jr $ra
    sp = sp + 0x20;                                             // 0x005bc00c: addiu $sp, $sp, 0x20
}