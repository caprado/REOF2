void func_006ade80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ade80: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006ade84: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ade88: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006ade8c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006ade90: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006ade94: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006ade98: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ade9c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6adf50;                          // 0x006adea0: beq $v1, $a1, 0x6adf50
    s0 = a0;                                                    // 0x006adea4: move $s0, $a0
    if (v1 == 0) goto label_0x6adeb8;                           // 0x006adea8: beqz $v1, 0x6adeb8
    /* nop */                                                   // 0x006adeac: nop 
    goto label_0x6adff0;                                        // 0x006adeb0: b 0x6adff0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006adeb4: ld $ra, 0x10($sp)
label_0x6adeb8:
    v1 = v1 + 1;                                                // 0x006adeb8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x006adebc: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006adec0: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adec4: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x006adec8: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006adecc: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x006aded0: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006aded4: mtc1 $v0, $f1
    /* nop */                                                   // 0x006aded8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006adedc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006adee0: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x006adee4: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006adee8: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x006adeec: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006adef0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006adef4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006adef8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006adefc: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x006adf00: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006adf04: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x006adf08: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006adf0c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006adf10: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006adf14: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006adf18: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x006adf1c: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006adf20: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x006adf24: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006adf28: div $zero, $v0, $v1
    /* nop */                                                   // 0x006adf2c: nop 
    /* nop */                                                   // 0x006adf30: nop 
    v0 = lo;                                                    // 0x006adf34: mflo $v0
    func_006b12f0();  // 6b12f0                                 // 0x006adf38: jal 0x6b12f0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006adf3c: sh $v0, 0xcd8($s0)
    func_0055efb0();  // 55efb0                                 // 0x006adf40: jal 0x55efb0
    a0 = s0;                                                    // 0x006adf44: move $a0, $s0
    goto label_0x6adfec;                                        // 0x006adf48: b 0x6adfec
    /* nop */                                                   // 0x006adf4c: nop 
label_0x6adf50:
    v0 = 0x3f80 << 16;                                          // 0x006adf50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006adf54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006adf58: jal 0x55eb00
    /* nop */                                                   // 0x006adf5c: nop 
    a0 = s0 + 0x38;                                             // 0x006adf60: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x006adf64: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x006adf68: jal 0x3434f0
    a2 = a0;                                                    // 0x006adf6c: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006adf70: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x006adf74: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x006adf78: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006adf7c: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006adf80: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x006adf84: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x006adf88: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006adf8c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006adf90: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6adfec;                            // 0x006adf94: bgtz $v1, 0x6adfec
    /* nop */                                                   // 0x006adf98: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006adf9c: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006adfa0: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006adfa4: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006adfa8: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006adfac: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006adfb0: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006adfb4: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006adfb8: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x006adfbc: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006adfc0: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x006adfc4: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006adfc8: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x006adfcc: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006adfd0: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x006adfd4: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006adfd8: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x006adfdc: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006adfe0: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x006adfe4: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006adfe8: sh $v1, 0xe($s0)
label_0x6adfec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006adfec: ld $ra, 0x10($sp)
label_0x6adff0:
    s0 = *(vec128_t*)(sp);                                      // 0x006adff0: lq $s0, 0($sp)
    return;                                                     // 0x006adff4: jr $ra
    sp = sp + 0x20;                                             // 0x006adff8: addiu $sp, $sp, 0x20
}