void func_001cd550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001cd550: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001cd554: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001cd558: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x001cd55c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001cd560: sq $s1, 0x10($sp)
    a0 = 0x32 << 16;                                            // 0x001cd564: lui $a0, 0x32
    s1 = a1;                                                    // 0x001cd568: move $s1, $a1
    a0 = 0x00323710;  // a0 + 0x3710                            // 0x001cd56c: addiu $a0, $a0, 0x3710
    func_001ce6c0();  // 1ce6c0                                 // 0x001cd570: jal 0x1ce6c0
    *(vec128_t*)(sp) = s0;                                      // 0x001cd574: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x1cd588;                           // 0x001cd578: bnez $v0, 0x1cd588
    a0 = 0x32 << 16;                                            // 0x001cd57c: lui $a0, 0x32
    goto label_0x1cd5c8;                                        // 0x001cd580: b 0x1cd5c8
    v0 = 0;                                                     // 0x001cd584: move $v0, $zero
label_0x1cd588:
    func_001ce800();  // 1ce800                                 // 0x001cd588: jal 0x1ce800
    a0 = 0x00323710;  // a0 + 0x3710                            // 0x001cd58c: addiu $a0, $a0, 0x3710
    v1 = v0 & 0xffff;                                           // 0x001cd590: andi $v1, $v0, 0xffff
    a0 = 0x32 << 16;                                            // 0x001cd594: lui $a0, 0x32
    v0 = v1 >> 0xc;                                             // 0x001cd598: sra $v0, $v1, 0xc
    a0 = 0x00323710;  // a0 + 0x3710                            // 0x001cd59c: addiu $a0, $a0, 0x3710
    v0 = v0 & 0xf;                                              // 0x001cd5a0: andi $v0, $v0, 0xf
    s0 = v1 & 0xfff;                                            // 0x001cd5a4: andi $s0, $v1, 0xfff
    func_001ce6f0();  // 1ce6f0                                 // 0x001cd5a8: jal 0x1ce6f0
    *(uint32_t*)(s1) = v0;                                      // 0x001cd5ac: sw $v0, 0($s1)
    a0 = 0x32 << 16;                                            // 0x001cd5b0: lui $a0, 0x32
    *(uint32_t*)(s2) = v0;                                      // 0x001cd5b4: sw $v0, 0($s2)
    a0 = 0x00323710;  // a0 + 0x3710                            // 0x001cd5b8: addiu $a0, $a0, 0x3710
    func_001ce8a0();  // 1ce8a0                                 // 0x001cd5bc: jal 0x1ce8a0
    a1 = s0;                                                    // 0x001cd5c0: move $a1, $s0
    v0 = s0;                                                    // 0x001cd5c4: move $v0, $s0
label_0x1cd5c8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001cd5c8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001cd5cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001cd5d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001cd5d4: lq $s0, 0($sp)
    return;                                                     // 0x001cd5d8: jr $ra
    sp = sp + 0x40;                                             // 0x001cd5dc: addiu $sp, $sp, 0x40
}