void func_0059c940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059c940: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059c944: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c948: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c94c: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0059c950: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c954: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0059c958: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c95c: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0059c960: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0059c964: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059c968: move $s0, $a0
    func_00597420();  // 597420                                 // 0x0059c96c: jal 0x597420
    a0 = 0;                                                     // 0x0059c970: move $a0, $zero
    s1 = v0;                                                    // 0x0059c974: move $s1, $v0
    if (s1 != 0) goto label_0x59c988;                           // 0x0059c978: bnez $s1, 0x59c988
    /* nop */                                                   // 0x0059c97c: nop 
    goto label_0x59c9e4;                                        // 0x0059c980: b 0x59c9e4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c984: ld $ra, 0x50($sp)
label_0x59c988:
    v0 = 0x83;                                                  // 0x0059c988: addiu $v0, $zero, 0x83
    a1 = s4;                                                    // 0x0059c98c: move $a1, $s4
    *(uint8_t*)((s1) + 0x30) = v0;                              // 0x0059c990: sb $v0, 0x30($s1)
    a0 = s1;                                                    // 0x0059c994: move $a0, $s1
    v0 = 1;                                                     // 0x0059c998: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x31) = 0;                               // 0x0059c99c: sb $zero, 0x31($s1)
    *(uint8_t*)((s1) + 0x3d) = v0;                              // 0x0059c9a0: sb $v0, 0x3d($s1)
    a2 = 0x20;                                                  // 0x0059c9a4: addiu $a2, $zero, 0x20
    func_00107ab8();  // 107ab8                                 // 0x0059c9a8: jal 0x107ab8
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0059c9ac: sb $v0, 0x32($s1)
    *(uint32_t*)((s1) + 0x20) = s3;                             // 0x0059c9b0: sw $s3, 0x20($s1)
    a0 = s1 + 0x40;                                             // 0x0059c9b4: addiu $a0, $s1, 0x40
    a1 = 0;                                                     // 0x0059c9b8: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c9bc: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0059c9c0: jal 0x107c70
    *(uint32_t*)((s1) + 0x24) = s2;                             // 0x0059c9c4: sw $s2, 0x24($s1)
    a0 = *(uint8_t*)((s0) + 0x240);                             // 0x0059c9c8: lbu $a0, 0x240($s0)
    v1 = 1;                                                     // 0x0059c9cc: addiu $v1, $zero, 1
    v0 = s1;                                                    // 0x0059c9d0: move $v0, $s1
    *(uint8_t*)((s1) + 0x44) = a0;                              // 0x0059c9d4: sb $a0, 0x44($s1)
    *(uint32_t*)((s1) + 0x40) = s0;                             // 0x0059c9d8: sw $s0, 0x40($s1)
    *(uint8_t*)((s1) + 0x3c) = v1;                              // 0x0059c9dc: sb $v1, 0x3c($s1)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c9e0: ld $ra, 0x50($sp)
label_0x59c9e4:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c9e4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c9e8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c9ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c9f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c9f4: lq $s0, 0($sp)
    return;                                                     // 0x0059c9f8: jr $ra
    sp = sp + 0x60;                                             // 0x0059c9fc: addiu $sp, $sp, 0x60
}