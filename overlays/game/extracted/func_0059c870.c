void func_0059c870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0059c870: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059c874: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059c878: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c87c: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0059c880: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c884: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0059c888: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c88c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0059c890: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c894: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x0059c898: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x0059c89c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059c8a0: move $s0, $a0
    func_00597420();  // 597420                                 // 0x0059c8a4: jal 0x597420
    a0 = 0;                                                     // 0x0059c8a8: move $a0, $zero
    s1 = v0;                                                    // 0x0059c8ac: move $s1, $v0
    if (s1 != 0) goto label_0x59c8c0;                           // 0x0059c8b0: bnez $s1, 0x59c8c0
    /* nop */                                                   // 0x0059c8b4: nop 
    goto label_0x59c920;                                        // 0x0059c8b8: b 0x59c920
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059c8bc: ld $ra, 0x60($sp)
label_0x59c8c0:
    v0 = 0x82;                                                  // 0x0059c8c0: addiu $v0, $zero, 0x82
    a1 = s5;                                                    // 0x0059c8c4: move $a1, $s5
    *(uint8_t*)((s1) + 0x30) = v0;                              // 0x0059c8c8: sb $v0, 0x30($s1)
    a0 = s1;                                                    // 0x0059c8cc: move $a0, $s1
    *(uint8_t*)((s1) + 0x31) = 0;                               // 0x0059c8d0: sb $zero, 0x31($s1)
    v0 = 1;                                                     // 0x0059c8d4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x3d) = 0;                               // 0x0059c8d8: sb $zero, 0x3d($s1)
    a2 = 0x20;                                                  // 0x0059c8dc: addiu $a2, $zero, 0x20
    func_00107ab8();  // 107ab8                                 // 0x0059c8e0: jal 0x107ab8
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0059c8e4: sb $v0, 0x32($s1)
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x0059c8e8: sw $s4, 0x20($s1)
    a0 = s1 + 0x40;                                             // 0x0059c8ec: addiu $a0, $s1, 0x40
    a1 = 0;                                                     // 0x0059c8f0: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c8f4: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0059c8f8: jal 0x107c70
    *(uint32_t*)((s1) + 0x24) = s3;                             // 0x0059c8fc: sw $s3, 0x24($s1)
    a0 = *(uint8_t*)((s0) + 0x240);                             // 0x0059c900: lbu $a0, 0x240($s0)
    v1 = 1;                                                     // 0x0059c904: addiu $v1, $zero, 1
    v0 = s1;                                                    // 0x0059c908: move $v0, $s1
    *(uint8_t*)((s1) + 0x44) = a0;                              // 0x0059c90c: sb $a0, 0x44($s1)
    *(uint8_t*)((s1) + 0x45) = s2;                              // 0x0059c910: sb $s2, 0x45($s1)
    *(uint32_t*)((s1) + 0x40) = s0;                             // 0x0059c914: sw $s0, 0x40($s1)
    *(uint8_t*)((s1) + 0x3c) = v1;                              // 0x0059c918: sb $v1, 0x3c($s1)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059c91c: ld $ra, 0x60($sp)
label_0x59c920:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059c920: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c924: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c928: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c92c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c930: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c934: lq $s0, 0($sp)
    return;                                                     // 0x0059c938: jr $ra
    sp = sp + 0x70;                                             // 0x0059c93c: addiu $sp, $sp, 0x70
}