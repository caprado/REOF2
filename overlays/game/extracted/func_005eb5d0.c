void func_005eb5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005eb5d0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005eb5d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005eb5d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005eb5dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eb5e0: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005eb5e4: lw $s1, 0x24($a0)
    s0 = a0;                                                    // 0x005eb5e8: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x005eb5ec: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x5eb638;                          // 0x005eb5f0: beq $a0, $v1, 0x5eb638
    /* nop */                                                   // 0x005eb5f4: nop 
    if (a0 == 0) goto label_0x5eb608;                           // 0x005eb5f8: beqz $a0, 0x5eb608
    /* nop */                                                   // 0x005eb5fc: nop 
    goto label_0x5eb6ac;                                        // 0x005eb600: b 0x5eb6ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005eb604: ld $ra, 0x20($sp)
label_0x5eb608:
    v0 = a0 + 1;                                                // 0x005eb608: addiu $v0, $a0, 1
    a0 = 0x16;                                                  // 0x005eb60c: addiu $a0, $zero, 0x16
    func_006114f0();  // 6114f0                                 // 0x005eb610: jal 0x6114f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb614: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005eb618: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005eb61c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eb620: jal 0x5f0c30
    a1 = 1;                                                     // 0x005eb624: addiu $a1, $zero, 1
    func_0055efb0();  // 55efb0                                 // 0x005eb628: jal 0x55efb0
    a0 = s0;                                                    // 0x005eb62c: move $a0, $s0
    goto label_0x5eb6a8;                                        // 0x005eb630: b 0x5eb6a8
    /* nop */                                                   // 0x005eb634: nop 
label_0x5eb638:
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005eb638: sb $v1, 0xc9e($s0)
    func_003430c0();  // 3430c0                                 // 0x005eb63c: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb640: lh $a0, 0x92($s0)
    v0 = 0x40a0 << 16;                                          // 0x005eb644: lui $v0, 0x40a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005eb648: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005eb64c: lwc1 $f1, 0x38($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005eb650: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005eb654: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005eb658: swc1 $f0, 0x38($s0)
    func_00343100();  // 343100                                 // 0x005eb65c: jal 0x343100
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb660: lh $a0, 0x92($s0)
    v0 = 0x40a0 << 16;                                          // 0x005eb664: lui $v0, 0x40a0
    a1 = s1 + 0x38;                                             // 0x005eb668: addiu $a1, $s1, 0x38
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005eb66c: mtc1 $v0, $f2
    a0 = s0;                                                    // 0x005eb670: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005eb674: lwc1 $f1, 0x40($s0)
    a2 = 0x600;                                                 // 0x005eb678: addiu $a2, $zero, 0x600
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005eb67c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005eb680: sub.s $f0, $f1, $f0
    func_005f1080();  // 5f1080                                 // 0x005eb684: jal 0x5f1080
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005eb688: swc1 $f0, 0x40($s0)
    v0 = 0x3f80 << 16;                                          // 0x005eb68c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb690: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb694: jal 0x55eb00
    a0 = s0;                                                    // 0x005eb698: move $a0, $s0
    a0 = s0;                                                    // 0x005eb69c: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005eb6a0: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005eb6a4: addiu $a1, $s0, 0xc56
label_0x5eb6a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005eb6a8: ld $ra, 0x20($sp)
label_0x5eb6ac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005eb6ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005eb6b0: lq $s0, 0($sp)
    return;                                                     // 0x005eb6b4: jr $ra
    sp = sp + 0x30;                                             // 0x005eb6b8: addiu $sp, $sp, 0x30
}