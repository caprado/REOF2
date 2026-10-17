void func_005dbd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dbd10: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x005dbd14: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dbd18: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x005dbd1c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005dbd20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dbd24: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x005dbd28: sb $a2, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dbd2c: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x5dbe0c;                          // 0x005dbd30: beq $v1, $a2, 0x5dbe0c
    s0 = a0;                                                    // 0x005dbd34: move $s0, $a0
    if (v1 == 0) goto label_0x5dbd48;                           // 0x005dbd38: beqz $v1, 0x5dbd48
    /* nop */                                                   // 0x005dbd3c: nop 
    goto label_0x5dbeac;                                        // 0x005dbd40: b 0x5dbeac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dbd44: ld $ra, 0x10($sp)
label_0x5dbd48:
    v1 = v1 + 1;                                                // 0x005dbd48: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005dbd4c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dbd50: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005dbd54: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005dbd58: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005dbd5c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dbd60: mtc1 $v0, $f1
    /* nop */                                                   // 0x005dbd64: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005dbd68: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005dbd6c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005dbd70: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005dbd74: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005dbd78: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dbd7c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005dbd80: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005dbd84: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005dbd88: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005dbd8c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005dbd90: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005dbd94: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dbd98: mtc1 $v0, $f1
    /* nop */                                                   // 0x005dbd9c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005dbda0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005dbda4: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005dbda8: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005dbdac: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005dbdb0: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005dbdb4: div $zero, $v0, $v1
    /* nop */                                                   // 0x005dbdb8: nop 
    /* nop */                                                   // 0x005dbdbc: nop 
    v0 = lo;                                                    // 0x005dbdc0: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005dbdc4: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005dbdc8: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5dbdf0;                           // 0x005dbdcc: beqz $v0, 0x5dbdf0
    /* nop */                                                   // 0x005dbdd0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dbdd4: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dbdd8: jal 0x5decc0
    a1 = 7;                                                     // 0x005dbddc: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005dbde0: jal 0x55efb0
    a0 = s0;                                                    // 0x005dbde4: move $a0, $s0
    goto label_0x5dbea8;                                        // 0x005dbde8: b 0x5dbea8
    /* nop */                                                   // 0x005dbdec: nop 
label_0x5dbdf0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dbdf0: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dbdf4: jal 0x5decc0
    /* nop */                                                   // 0x005dbdf8: nop 
    func_0055efb0();  // 55efb0                                 // 0x005dbdfc: jal 0x55efb0
    a0 = s0;                                                    // 0x005dbe00: move $a0, $s0
    goto label_0x5dbea8;                                        // 0x005dbe04: b 0x5dbea8
    /* nop */                                                   // 0x005dbe08: nop 
label_0x5dbe0c:
    v0 = 0x3f80 << 16;                                          // 0x005dbe0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dbe10: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dbe14: jal 0x55eb00
    /* nop */                                                   // 0x005dbe18: nop 
    a0 = s0 + 0x38;                                             // 0x005dbe1c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005dbe20: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005dbe24: jal 0x3434f0
    a2 = a0;                                                    // 0x005dbe28: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005dbe2c: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005dbe30: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005dbe34: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dbe38: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005dbe3c: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005dbe40: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005dbe44: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005dbe48: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005dbe4c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5dbea8;                            // 0x005dbe50: bgtz $v1, 0x5dbea8
    /* nop */                                                   // 0x005dbe54: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005dbe58: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005dbe5c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005dbe60: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005dbe64: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005dbe68: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005dbe6c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005dbe70: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dbe74: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005dbe78: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005dbe7c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005dbe80: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005dbe84: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005dbe88: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dbe8c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005dbe90: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005dbe94: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005dbe98: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005dbe9c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005dbea0: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005dbea4: sh $v1, 0xe($s0)
label_0x5dbea8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dbea8: ld $ra, 0x10($sp)
label_0x5dbeac:
    s0 = *(vec128_t*)(sp);                                      // 0x005dbeac: lq $s0, 0($sp)
    return;                                                     // 0x005dbeb0: jr $ra
    sp = sp + 0x20;                                             // 0x005dbeb4: addiu $sp, $sp, 0x20
}