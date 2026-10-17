void func_005edbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005edbf0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005edbf4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005edbf8: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x005edbfc: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005edc00: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005edc04: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005edc08: lw $a1, 0xcb0($a0)
    v1 = 3;                                                     // 0x005edc0c: addiu $v1, $zero, 3
    a1 = a1 | 0x209;                                            // 0x005edc10: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005edc14: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005edc18: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005edc1c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5edd60;                          // 0x005edc20: beq $a1, $v1, 0x5edd60
    s0 = a0;                                                    // 0x005edc24: move $s0, $a0
    v1 = 2;                                                     // 0x005edc28: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5edd08;                          // 0x005edc2c: beq $a1, $v1, 0x5edd08
    v1 = 1;                                                     // 0x005edc30: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5edccc;                          // 0x005edc34: beq $a1, $v1, 0x5edccc
    /* nop */                                                   // 0x005edc38: nop 
    if (a1 == 0) goto label_0x5edc4c;                           // 0x005edc3c: beqz $a1, 0x5edc4c
    v1 = a1 + 1;                                                // 0x005edc40: addiu $v1, $a1, 1
    goto label_0x5ede44;                                        // 0x005edc44: b 0x5ede44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005edc48: ld $ra, 0x10($sp)
label_0x5edc4c:
    v0 = 0x14;                                                  // 0x005edc4c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005edc50: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x005edc54: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005edc58: sh $v0, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005edc5c: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x005edc60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5edc9c;                          // 0x005edc64: bne $v1, $v0, 0x5edc9c
    /* nop */                                                   // 0x005edc68: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005edc6c: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5edc8c;                           // 0x005edc70: bnez $v0, 0x5edc8c
    a0 = s0;                                                    // 0x005edc74: move $a0, $s0
    a0 = s0;                                                    // 0x005edc78: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005edc7c: jal 0x5f0c30
    a1 = 0xe;                                                   // 0x005edc80: addiu $a1, $zero, 0xe
    goto label_0x5ede40;                                        // 0x005edc84: b 0x5ede40
    /* nop */                                                   // 0x005edc88: nop 
label_0x5edc8c:
    func_005f0d10();  // 5f0d10                                 // 0x005edc8c: jal 0x5f0d10
    a1 = 0xe;                                                   // 0x005edc90: addiu $a1, $zero, 0xe
    goto label_0x5ede40;                                        // 0x005edc94: b 0x5ede40
    /* nop */                                                   // 0x005edc98: nop 
label_0x5edc9c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005edc9c: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5edcbc;                           // 0x005edca0: bnez $v0, 0x5edcbc
    a0 = s0;                                                    // 0x005edca4: move $a0, $s0
    a0 = s0;                                                    // 0x005edca8: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005edcac: jal 0x5f0c30
    a1 = 0xf;                                                   // 0x005edcb0: addiu $a1, $zero, 0xf
    goto label_0x5ede40;                                        // 0x005edcb4: b 0x5ede40
    /* nop */                                                   // 0x005edcb8: nop 
label_0x5edcbc:
    func_005f0d10();  // 5f0d10                                 // 0x005edcbc: jal 0x5f0d10
    a1 = 0xf;                                                   // 0x005edcc0: addiu $a1, $zero, 0xf
    goto label_0x5ede40;                                        // 0x005edcc4: b 0x5ede40
    /* nop */                                                   // 0x005edcc8: nop 
label_0x5edccc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005edccc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005edcd0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005edcd4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005edcd8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005edcdc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5edcf4;                            // 0x005edce0: bgtz $v0, 0x5edcf4
    /* nop */                                                   // 0x005edce4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005edce8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005edcec: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005edcf0: sb $v0, 0xa($s0)
label_0x5edcf4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005edcf4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005edcf8: jal 0x55eb00
    a0 = s0;                                                    // 0x005edcfc: move $a0, $s0
    goto label_0x5ede40;                                        // 0x005edd00: b 0x5ede40
    /* nop */                                                   // 0x005edd04: nop 
label_0x5edd08:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005edd08: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x005edd0c: slti $at, $v0, 8
    if (at == 0) goto label_0x5edd34;                           // 0x005edd10: beqz $at, 0x5edd34
    /* nop */                                                   // 0x005edd14: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x005edd18: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005edd1c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005edd20: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005edd24: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005edd28: sb $zero, 1($s0)
    goto label_0x5edd3c;                                        // 0x005edd2c: b 0x5edd3c
    *(uint8_t*)((s0) + 0xce4) = a2;                             // 0x005edd30: sb $a2, 0xce4($s0)
label_0x5edd34:
    v0 = v0 + -8;                                               // 0x005edd34: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005edd38: sb $v0, 0xce4($s0)
label_0x5edd3c:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005edd3c: lbu $v0, 0xce4($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005edd40: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005edd44: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005edd48: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005edd4c: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x005edd50: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005edd54: sb $v0, 0xce7($s0)
    goto label_0x5ede40;                                        // 0x005edd58: b 0x5ede40
    /* nop */                                                   // 0x005edd5c: nop 
label_0x5edd60:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x005edd60: lhu $a0, 0x546($s0)
    v1 = 0x38 << 16;                                            // 0x005edd64: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005edd68: addiu $v1, $v1, 0x7a90
    a0 = a0 | 1;                                                // 0x005edd6c: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x005edd70: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005edd74: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005edd78: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x005edd7c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005edd80: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x5ede40;                          // 0x005edd84: bne $v1, $a2, 0x5ede40
    /* nop */                                                   // 0x005edd88: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005edd8c: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x005edd90: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x005edd94: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x005edd98: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x005edd9c: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x005edda0: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x005edda4: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x5ede40;                           // 0x005edda8: beqz $v0, 0x5ede40
    /* nop */                                                   // 0x005eddac: nop 
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005eddb0: lbu $t1, 0xbb0($s0)
    a3 = 0x76 << 16;                                            // 0x005eddb4: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x005eddb8: lui $a2, 0x76
    a3 = 0x00760675;  // a3 + 0x675                             // 0x005eddbc: addiu $a3, $a3, 0x675
    a2 = 0x00760673;  // a2 + 0x673                             // 0x005eddc0: addiu $a2, $a2, 0x673
    v1 = 1;                                                     // 0x005eddc4: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x005eddc8: move $a0, $s0
    t0 = t1 << 1;                                               // 0x005eddcc: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x005eddd0: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x005eddd4: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x005eddd8: addu $a3, $a3, $t0
    *(uint8_t*)(a3) = 0;                                        // 0x005edddc: sb $zero, 0($a3)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005edde0: lbu $t0, 0xbb0($s0)
    t1 = *(uint8_t*)((v0) + 1);                                 // 0x005edde4: lbu $t1, 1($v0)
    a3 = t0 << 1;                                               // 0x005edde8: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005eddec: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x005eddf0: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x005eddf4: addu $a2, $a2, $a3
    *(uint8_t*)(a2) = t1;                                       // 0x005eddf8: sb $t1, 0($a2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005eddfc: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ede00: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005ede04: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ede08: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ede0c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ede10: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ede14: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ede18: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005ede1c: swc1 $f0, 0x40($s0)
    a2 = *(uint16_t*)((v0) + 2);                                // 0x005ede20: lhu $a2, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x005ede24: sh $a2, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x005ede28: lh $a2, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x005ede2c: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005ede30: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x005ede34: lbu $a2, 0($v0)
    func_005f1010();  // 5f1010                                 // 0x005ede38: jal 0x5f1010
    a1 = 0xa;                                                   // 0x005ede3c: addiu $a1, $zero, 0xa
label_0x5ede40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ede40: ld $ra, 0x10($sp)
label_0x5ede44:
    s0 = *(vec128_t*)(sp);                                      // 0x005ede44: lq $s0, 0($sp)
    return;                                                     // 0x005ede48: jr $ra
    sp = sp + 0x20;                                             // 0x005ede4c: addiu $sp, $sp, 0x20
}