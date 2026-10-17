void func_005ccc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005ccc30: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005ccc34: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ccc38: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ccc3c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005ccc40: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ccc44: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005ccc48: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ccc4c: sq $s1, 0x10($sp)
    s2 = 0x48 << 16;                                            // 0x005ccc50: lui $s2, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x005ccc54: sq $s0, 0($sp)
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x005ccc58: addiu $s2, $s2, -0x42d0
    s0 = 0;                                                     // 0x005ccc5c: move $s0, $zero
    s1 = 0;                                                     // 0x005ccc60: move $s1, $zero
label_0x5ccc64:
    v1 = *(int8_t*)(s2);                                        // 0x005ccc64: lb $v1, 0($s2)
    v0 = *(int8_t*)((s2) + 1);                                  // 0x005ccc68: lb $v0, 1($s2)
    v0 = v1 & v0;                                               // 0x005ccc6c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5ccd98;                           // 0x005ccc70: beqz $v0, 0x5ccd98
    /* nop */                                                   // 0x005ccc74: nop 
    if (s2 == s3) goto label_0x5ccd98;                          // 0x005ccc78: beq $s2, $s3, 0x5ccd98
    /* nop */                                                   // 0x005ccc7c: nop 
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x005ccc80: lhu $v1, 0x1e2($s3)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005ccc84: lhu $v0, 0x1e2($s2)
    if (v1 != v0) goto label_0x5ccd98;                          // 0x005ccc88: bne $v1, $v0, 0x5ccd98
    /* nop */                                                   // 0x005ccc8c: nop 
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x005ccc90: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005ccc94: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x005ccc98: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x005ccc9c: lwc1 $f0, 0x40($s3)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005ccca0: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005ccca4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005ccca8: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005cccac: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005cccb0: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x005cccb4: lbu $v0, 1($s4)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cccb8: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5ccd98;                           // 0x005cccbc: beqz $at, 0x5ccd98
    v1 = 0x75 << 16;                                            // 0x005cccc0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cccc4: sll $v0, $v0, 2
    v1 = 0x007522a0;  // v1 + 0x22a0                            // 0x005cccc8: addiu $v1, $v1, 0x22a0
    v0 = v0 + v1;                                               // 0x005ccccc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cccd0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cccd4: jr $v0
    /* nop */                                                   // 0x005cccd8: nop 
label_0x5cccdc:
    v0 = 0x4348 << 16;                                          // 0x005cccdc: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccce0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccce4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccce8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccd98;                         // 0x005cccec: bc1f 0x5ccd98
    /* nop */                                                   // 0x005cccf0: nop 
    goto label_0x5ccd98;                                        // 0x005cccf4: b 0x5ccd98
    s0 = 1;                                                     // 0x005cccf8: addiu $s0, $zero, 1
label_0x5cccfc:
    v0 = 0x4348 << 16;                                          // 0x005cccfc: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccd00: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccd04: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccd08: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ccd98;                          // 0x005ccd0c: bc1t 0x5ccd98
    /* nop */                                                   // 0x005ccd10: nop 
    goto label_0x5ccd98;                                        // 0x005ccd14: b 0x5ccd98
    s0 = 1;                                                     // 0x005ccd18: addiu $s0, $zero, 1
label_0x5ccd1c:
    v0 = 0x4348 << 16;                                          // 0x005ccd1c: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccd20: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccd24: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ccd28: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccd98;                         // 0x005ccd2c: bc1f 0x5ccd98
    /* nop */                                                   // 0x005ccd30: nop 
    goto label_0x5ccd98;                                        // 0x005ccd34: b 0x5ccd98
    s0 = 1;                                                     // 0x005ccd38: addiu $s0, $zero, 1
label_0x5ccd3c:
    v0 = 0x4348 << 16;                                          // 0x005ccd3c: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccd40: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccd44: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccd48: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ccd98;                          // 0x005ccd4c: bc1t 0x5ccd98
    /* nop */                                                   // 0x005ccd50: nop 
    goto label_0x5ccd98;                                        // 0x005ccd54: b 0x5ccd98
    s0 = 1;                                                     // 0x005ccd58: addiu $s0, $zero, 1
label_0x5ccd5c:
    v0 = 0x4348 << 16;                                          // 0x005ccd5c: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccd60: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccd64: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccd68: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccd98;                         // 0x005ccd6c: bc1f 0x5ccd98
    /* nop */                                                   // 0x005ccd70: nop 
    goto label_0x5ccd98;                                        // 0x005ccd74: b 0x5ccd98
    s0 = 1;                                                     // 0x005ccd78: addiu $s0, $zero, 1
label_0x5ccd7c:
    v0 = 0x4348 << 16;                                          // 0x005ccd7c: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccd80: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccd84: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ccd88: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ccd98;                          // 0x005ccd8c: bc1t 0x5ccd98
    /* nop */                                                   // 0x005ccd90: nop 
    s0 = 1;                                                     // 0x005ccd94: addiu $s0, $zero, 1
label_0x5ccd98:
    s1 = s1 + 1;                                                // 0x005ccd98: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005ccd9c: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5ccc64;                           // 0x005ccda0: bnez $v0, 0x5ccc64
    s2 = s2 + 0x1100;                                           // 0x005ccda4: addiu $s2, $s2, 0x1100
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005ccda8: lw $v0, 4($s4)
    if (v0 != 0) goto label_0x5ccdbc;                           // 0x005ccdac: bnez $v0, 0x5ccdbc
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005ccdb0: sltu $v0, $zero, $s0
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005ccdb4: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005ccdb8: xori $v0, $v0, 1
label_0x5ccdbc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ccdbc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ccdc0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ccdc4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ccdc8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ccdcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ccdd0: lq $s0, 0($sp)
    return;                                                     // 0x005ccdd4: jr $ra
    sp = sp + 0x60;                                             // 0x005ccdd8: addiu $sp, $sp, 0x60
}