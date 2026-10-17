void func_00556590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556590: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556594: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556598: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0055659c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x5565c0;                           // 0x005565a0: bnez $v0, 0x5565c0
    s0 = a0;                                                    // 0x005565a4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x005565a8: jal 0x623e60
    /* nop */                                                   // 0x005565ac: nop 
    if (v0 == 0) goto label_0x5565c0;                           // 0x005565b0: beqz $v0, 0x5565c0
    /* nop */                                                   // 0x005565b4: nop 
    goto label_0x5565fc;                                        // 0x005565b8: b 0x5565fc
    v0 = 1;                                                     // 0x005565bc: addiu $v0, $zero, 1
label_0x5565c0:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x005565c0: lbu $v0, 0xcea($s0)
    v0 = v0 & 0x80;                                             // 0x005565c4: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x5565fc;                           // 0x005565c8: beqz $v0, 0x5565fc
    v0 = 0;                                                     // 0x005565cc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005565d0: lw $v0, 0xf90($s0)
    v0 = v0 & 0xb3f;                                            // 0x005565d4: andi $v0, $v0, 0xb3f
    if (v0 == 0) goto label_0x5565f8;                           // 0x005565d8: beqz $v0, 0x5565f8
    a0 = s0;                                                    // 0x005565dc: move $a0, $s0
    func_005551a0();  // 5551a0                                 // 0x005565e0: jal 0x5551a0
    /* nop */                                                   // 0x005565e4: nop 
    if (v0 == 0) goto label_0x5565f8;                           // 0x005565e8: beqz $v0, 0x5565f8
    /* nop */                                                   // 0x005565ec: nop 
    goto label_0x5565fc;                                        // 0x005565f0: b 0x5565fc
    v0 = 1;                                                     // 0x005565f4: addiu $v0, $zero, 1
label_0x5565f8:
    v0 = 0;                                                     // 0x005565f8: move $v0, $zero
label_0x5565fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005565fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556600: lq $s0, 0($sp)
    return;                                                     // 0x00556604: jr $ra
    sp = sp + 0x20;                                             // 0x00556608: addiu $sp, $sp, 0x20
}