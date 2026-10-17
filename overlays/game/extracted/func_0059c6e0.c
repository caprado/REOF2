void func_0059c6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059c6e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059c6e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c6e8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c6ec: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0059c6f0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c6f4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0059c6f8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c6fc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0059c700: move $s2, $a2
    s1 = a3;                                                    // 0x0059c704: move $s1, $a3
    a0 = 0;                                                     // 0x0059c708: move $a0, $zero
    func_00597420();  // 597420                                 // 0x0059c70c: jal 0x597420
    *(vec128_t*)(sp) = s0;                                      // 0x0059c710: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0059c714: move $s0, $v0
    if (s0 != 0) goto label_0x59c728;                           // 0x0059c718: bnez $s0, 0x59c728
    /* nop */                                                   // 0x0059c71c: nop 
    goto label_0x59c784;                                        // 0x0059c720: b 0x59c784
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c724: ld $ra, 0x50($sp)
label_0x59c728:
    v0 = 0x80;                                                  // 0x0059c728: addiu $v0, $zero, 0x80
    a1 = s3;                                                    // 0x0059c72c: move $a1, $s3
    *(uint8_t*)((s0) + 0x30) = v0;                              // 0x0059c730: sb $v0, 0x30($s0)
    a0 = s0;                                                    // 0x0059c734: move $a0, $s0
    *(uint8_t*)((s0) + 0x31) = 0;                               // 0x0059c738: sb $zero, 0x31($s0)
    v0 = 3;                                                     // 0x0059c73c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = 0;                               // 0x0059c740: sb $zero, 0x3d($s0)
    a2 = 0x20;                                                  // 0x0059c744: addiu $a2, $zero, 0x20
    func_00107ab8();  // 107ab8                                 // 0x0059c748: jal 0x107ab8
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0059c74c: sb $v0, 0x32($s0)
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x0059c750: sw $s2, 0x20($s0)
    a0 = s0 + 0x40;                                             // 0x0059c754: addiu $a0, $s0, 0x40
    a1 = 0;                                                     // 0x0059c758: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c75c: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0059c760: jal 0x107c70
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0059c764: sw $s1, 0x24($s0)
    *(uint32_t*)((s0) + 0x40) = s4;                             // 0x0059c768: sw $s4, 0x40($s0)
    v0 = 1;                                                     // 0x0059c76c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x3c) = v0;                              // 0x0059c770: sb $v0, 0x3c($s0)
    v0 = 0 | 0xffff;                                            // 0x0059c774: ori $v0, $zero, 0xffff
    *(uint16_t*)((s0) + 0x4a) = v0;                             // 0x0059c778: sh $v0, 0x4a($s0)
    v0 = s0;                                                    // 0x0059c77c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059c780: ld $ra, 0x50($sp)
label_0x59c784:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c784: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c788: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c78c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c790: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c794: lq $s0, 0($sp)
    return;                                                     // 0x0059c798: jr $ra
    sp = sp + 0x60;                                             // 0x0059c79c: addiu $sp, $sp, 0x60
}