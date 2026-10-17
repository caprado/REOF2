void func_0059c7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059c7a0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059c7a4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c7a8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c7ac: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0059c7b0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c7b4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0059c7b8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c7bc: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0059c7c0: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0059c7c4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059c7c8: move $s0, $a0
    func_00597420();  // 597420                                 // 0x0059c7cc: jal 0x597420
    a0 = 0;                                                     // 0x0059c7d0: move $a0, $zero
    s1 = v0;                                                    // 0x0059c7d4: move $s1, $v0
    if (s1 != 0) goto label_0x59c7e8;                           // 0x0059c7d8: bnez $s1, 0x59c7e8
    /* nop */                                                   // 0x0059c7dc: nop 
    goto label_0x59c848;                                        // 0x0059c7e0: b 0x59c848
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c7e4: ld $ra, 0x50($sp)
label_0x59c7e8:
    v0 = 0x81;                                                  // 0x0059c7e8: addiu $v0, $zero, 0x81
    a1 = s4;                                                    // 0x0059c7ec: move $a1, $s4
    *(uint8_t*)((s1) + 0x30) = v0;                              // 0x0059c7f0: sb $v0, 0x30($s1)
    a0 = s1;                                                    // 0x0059c7f4: move $a0, $s1
    v0 = 7;                                                     // 0x0059c7f8: addiu $v0, $zero, 7
    a2 = 0x20;                                                  // 0x0059c7fc: addiu $a2, $zero, 0x20
    *(uint8_t*)((s1) + 0x31) = v0;                              // 0x0059c800: sb $v0, 0x31($s1)
    v0 = 1;                                                     // 0x0059c804: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x3d) = 0;                               // 0x0059c808: sb $zero, 0x3d($s1)
    func_00107ab8();  // 107ab8                                 // 0x0059c80c: jal 0x107ab8
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0059c810: sb $v0, 0x32($s1)
    *(uint32_t*)((s1) + 0x20) = s3;                             // 0x0059c814: sw $s3, 0x20($s1)
    a0 = s1 + 0x40;                                             // 0x0059c818: addiu $a0, $s1, 0x40
    a1 = 0;                                                     // 0x0059c81c: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c820: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0059c824: jal 0x107c70
    *(uint32_t*)((s1) + 0x24) = s2;                             // 0x0059c828: sw $s2, 0x24($s1)
    a0 = *(uint8_t*)((s0) + 0x240);                             // 0x0059c82c: lbu $a0, 0x240($s0)
    v1 = 1;                                                     // 0x0059c830: addiu $v1, $zero, 1
    v0 = s1;                                                    // 0x0059c834: move $v0, $s1
    *(uint8_t*)((s1) + 0x44) = a0;                              // 0x0059c838: sb $a0, 0x44($s1)
    *(uint32_t*)((s1) + 0x40) = s0;                             // 0x0059c83c: sw $s0, 0x40($s1)
    *(uint8_t*)((s1) + 0x3c) = v1;                              // 0x0059c840: sb $v1, 0x3c($s1)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c844: ld $ra, 0x50($sp)
label_0x59c848:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c848: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c84c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c850: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c854: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c858: lq $s0, 0($sp)
    return;                                                     // 0x0059c85c: jr $ra
    sp = sp + 0x60;                                             // 0x0059c860: addiu $sp, $sp, 0x60
}