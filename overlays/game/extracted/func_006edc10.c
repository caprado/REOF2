void func_006edc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006edc10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006edc14: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006edc18: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006edc1c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006edc20: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006edc24: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006edc28: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006edc2c: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006edc30: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006edc34: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006edc38: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006edc3c: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006edc40: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 0x10);                              // 0x006edc44: lh $v0, 0x10($a1)
    func_006efe00();  // 6efe00                                 // 0x006edc48: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006edc4c: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6edc60;                           // 0x006edc50: bnez $v0, 0x6edc60
    s0 = v0;                                                    // 0x006edc54: move $s0, $v0
    goto label_0x6ede28;                                        // 0x006edc58: b 0x6ede28
    v0 = 0;                                                     // 0x006edc5c: move $v0, $zero
label_0x6edc60:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x006edc60: lbu $v1, 2($s2)
    v0 = 0x21;                                                  // 0x006edc64: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x6edc78;                          // 0x006edc68: beq $v1, $v0, 0x6edc78
    v0 = 1;                                                     // 0x006edc6c: addiu $v0, $zero, 1
    goto label_0x6edc88;                                        // 0x006edc70: b 0x6edc88
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006edc74: lh $v0, 0x12($s1)
label_0x6edc78:
    *(uint8_t*)((s0) + 0xd83) = v0;                             // 0x006edc78: sb $v0, 0xd83($s0)
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006edc7c: lh $v0, 0x12($s1)
    goto label_0x6edc8c;                                        // 0x006edc80: b 0x6edc8c
    *(uint16_t*)((s0) + 0xd6e) = v0;                            // 0x006edc84: sh $v0, 0xd6e($s0)
label_0x6edc88:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006edc88: sh $v0, 0xe($s0)
label_0x6edc8c:
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006edc8c: lbu $v0, 0x14($s1)
    a0 = s0;                                                    // 0x006edc90: move $a0, $s0
    a1 = s1 + 0x18;                                             // 0x006edc94: addiu $a1, $s1, 0x18
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006edc98: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s1) + 0x15);                              // 0x006edc9c: lbu $v0, 0x15($s1)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006edca0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006edca4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006edca8: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s1) + 0x16);                              // 0x006edcac: lbu $v0, 0x16($s1)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006edcb0: sb $v0, 0xcb7($s0)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006edcb4: lh $v0, 8($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edcb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edcbc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edcc0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006edcc4: swc1 $f0, 0xc60($s0)
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x006edcc8: lh $v0, 0xa($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edccc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edcd0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edcd4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xc64) = FPU_F0;  // Store float           // 0x006edcd8: swc1 $f0, 0xc64($s0)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006edcdc: lh $v0, 0xc($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edce0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edce4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edce8: cvt.s.w $f0, $f0
    func_006f07e0();  // 6f07e0                                 // 0x006edcec: jal 0x6f07e0
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006edcf0: swc1 $f0, 0xc68($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006edcf4: lbu $v1, 3($s0)
    v0 = 0x2b;                                                  // 0x006edcf8: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x6edd6c;                          // 0x006edcfc: beq $v1, $v0, 0x6edd6c
    v0 = 1;                                                     // 0x006edd00: addiu $v0, $zero, 1
    v0 = 0x29;                                                  // 0x006edd04: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x6edd60;                          // 0x006edd08: beq $v1, $v0, 0x6edd60
    v0 = 0x21;                                                  // 0x006edd0c: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x6edd20;                          // 0x006edd10: beq $v1, $v0, 0x6edd20
    /* nop */                                                   // 0x006edd14: nop 
    goto label_0x6edd74;                                        // 0x006edd18: b 0x6edd74
    a1 = 0;                                                     // 0x006edd1c: move $a1, $zero
label_0x6edd20:
    FPU_F2 = *(float*)((s0) + 0xc60);  // Load float            // 0x006edd20: lwc1 $f2, 0xc60($s0)
    v0 = 1;                                                     // 0x006edd24: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0xc64);  // Load float            // 0x006edd28: lwc1 $f1, 0xc64($s0)
    FPU_F0 = *(float*)((s0) + 0xc68);  // Load float            // 0x006edd2c: lwc1 $f0, 0xc68($s0)
    *(float*)((s0) + 0xd30) = FPU_F2;  // Store float           // 0x006edd30: swc1 $f2, 0xd30($s0)
    *(float*)((s0) + 0xd34) = FPU_F1;  // Store float           // 0x006edd34: swc1 $f1, 0xd34($s0)
    *(float*)((s0) + 0xd38) = FPU_F0;  // Store float           // 0x006edd38: swc1 $f0, 0xd38($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006edd3c: lbu $v1, 8($s0)
    if (v1 != v0) goto label_0x6edd70;                          // 0x006edd40: bne $v1, $v0, 0x6edd70
    /* nop */                                                   // 0x006edd44: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006edd48: lbu $v1, 9($s0)
    v0 = 6;                                                     // 0x006edd4c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6edd70;                          // 0x006edd50: bne $v1, $v0, 0x6edd70
    v0 = s0;                                                    // 0x006edd54: move $v0, $s0
    goto label_0x6ede2c;                                        // 0x006edd58: b 0x6ede2c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006edd5c: ld $ra, 0x30($sp)
label_0x6edd60:
    v0 = *(uint8_t*)((s1) + 0x17);                              // 0x006edd60: lbu $v0, 0x17($s1)
    goto label_0x6edd70;                                        // 0x006edd64: b 0x6edd70
    *(uint16_t*)((s0) + 0xd68) = v0;                            // 0x006edd68: sh $v0, 0xd68($s0)
label_0x6edd6c:
    *(uint8_t*)((s0) + 0xd81) = v0;                             // 0x006edd6c: sb $v0, 0xd81($s0)
label_0x6edd70:
    a1 = 0;                                                     // 0x006edd70: move $a1, $zero
label_0x6edd74:
    v1 = a1 & 0xffff;                                           // 0x006edd74: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006edd78: addiu $v0, $a1, 1
    a0 = s0 + v1;                                               // 0x006edd7c: addu $a0, $s0, $v1
    a1 = v0 & 0xffff;                                           // 0x006edd80: andi $a1, $v0, 0xffff
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006edd84: lbu $v1, 8($a0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006edd88: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6edd74;                           // 0x006edd8c: bnez $v0, 0x6edd74
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006edd90: sb $v1, 0xcda($a0)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006edd94: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006edd98: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006edd9c: lh $v0, 0x12($s1)
    *(uint16_t*)((s0) + 0xce0) = v0;                            // 0x006edda0: sh $v0, 0xce0($s0)
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x006edda4: lh $v0, 0x10($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006edda8: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006eddac: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eddb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eddb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eddb8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006eddbc: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006eddc0: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eddc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eddc8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eddcc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006eddd0: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006eddd4: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eddd8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edddc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edde0: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006edde4: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006edde8: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6ede04;                           // 0x006eddec: beqz $v0, 0x6ede04
    a0 = s0;                                                    // 0x006eddf0: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006eddf4: jal 0x6f04a0
    /* nop */                                                   // 0x006eddf8: nop 
    goto label_0x6ede28;                                        // 0x006eddfc: b 0x6ede28
    v0 = s0;                                                    // 0x006ede00: move $v0, $s0
label_0x6ede04:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006ede04: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ede08: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006ede0c: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006ede10: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006ede14: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006ede18: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ede1c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ede20: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006ede24: move $v0, $s0
label_0x6ede28:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ede28: ld $ra, 0x30($sp)
label_0x6ede2c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ede2c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ede30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ede34: lq $s0, 0($sp)
    return;                                                     // 0x006ede38: jr $ra
    sp = sp + 0x40;                                             // 0x006ede3c: addiu $sp, $sp, 0x40
}