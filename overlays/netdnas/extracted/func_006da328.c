void func_006da328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006da328: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006da32c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006da330: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006da334: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006da338: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006da33c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006da340: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006da344: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006da348: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006da34c: sd $s5, 0x50($sp)
    func_006d3fa8();  // 6d3fa8                                 // 0x006da350: jal 0x6d3fa8
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006da354: sd $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006da358: move $s0, $v0
    if (s0 != 0) goto label_0x6da36c;                           // 0x006da35c: bnez $s0, 0x6da36c
    s5 = 0x1f << 16;                                            // 0x006da360: lui $s5, 0x1f
    v0 = 0x75 << 16;                                            // 0x006da364: lui $v0, 0x75
    s0 = 0x0074d418;  // v0 + -0x2be8                           // 0x006da368: addiu $s0, $v0, -0x2be8
label_0x6da36c:
    s4 = 0x75 << 16;                                            // 0x006da36c: lui $s4, 0x75
    a0 = s1;                                                    // 0x006da370: move $a0, $s1
    /* nop */                                                   // 0x006da374: nop 
label_0x6da378:
    a1 = s2;                                                    // 0x006da378: move $a1, $s2
    a2 = s0;                                                    // 0x006da37c: move $a2, $s0
    func_006d3fc0();  // 6d3fc0                                 // 0x006da380: jal 0x6d3fc0
    a3 = s3;                                                    // 0x006da384: move $a3, $s3
    if (v0 == 0) goto label_0x6da3bc;                           // 0x006da388: beqz $v0, 0x6da3bc
    a0 = 9;                                                     // 0x006da38c: addiu $a0, $zero, 9
    a1 = 0x77;                                                  // 0x006da390: addiu $a1, $zero, 0x77
    a2 = 0x6d;                                                  // 0x006da394: addiu $a2, $zero, 0x6d
    a3 = 0;                                                     // 0x006da398: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da39c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da3a0: move $t0, $zero
    a0 = s1;                                                    // 0x006da3a4: move $a0, $s1
    a2 = s2;                                                    // 0x006da3a8: move $a2, $s2
    func_00107c70();  // 107c70                                 // 0x006da3ac: jal 0x107c70
    a1 = 0;                                                     // 0x006da3b0: move $a1, $zero
    goto label_0x6da3f0;                                        // 0x006da3b4: b 0x6da3f0
    v0 = -1;                                                    // 0x006da3b8: addiu $v0, $zero, -1
label_0x6da3bc:
    func_0010ae00();  // 10ae00                                 // 0x006da3bc: jal 0x10ae00
    a0 = s1;                                                    // 0x006da3c0: move $a0, $s1
    v1 = v0;                                                    // 0x006da3c4: move $v1, $v0
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006da3c8: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6da3ec;                           // 0x006da3cc: beqz $v0, 0x6da3ec
    v0 = *(int32_t*)((s5) + -0x210);                            // 0x006da3d0: lw $v0, -0x210($s5)
    a1 = s4 + -0x2bd0;                                          // 0x006da3d4: addiu $a1, $s4, -0x2bd0
    a2 = 4;                                                     // 0x006da3d8: addiu $a2, $zero, 4
    func_00105768();  // 105768                                 // 0x006da3dc: jal 0x105768
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006da3e0: lw $a0, 0xc($v0)
    goto label_0x6da378;                                        // 0x006da3e4: b 0x6da378
    a0 = s1;                                                    // 0x006da3e8: move $a0, $s1
label_0x6da3ec:
    v0 = v1;                                                    // 0x006da3ec: move $v0, $v1
label_0x6da3f0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006da3f0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006da3f4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006da3f8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006da3fc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006da400: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006da404: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006da408: ld $s0, 0($sp)
    return;                                                     // 0x006da40c: jr $ra
    sp = sp + 0x70;                                             // 0x006da410: addiu $sp, $sp, 0x70
}