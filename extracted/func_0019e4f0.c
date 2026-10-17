void func_0019e4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20d0;                                          // 0x0019e4f0: addiu $sp, $sp, -0x20d0
    a0 = a0 + -1;                                               // 0x0019e4f4: addiu $a0, $a0, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0019e4f8: sd $ra, 0x90($sp)
    v1 = a0 >> 7;                                               // 0x0019e4fc: sra $v1, $a0, 7
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0019e500: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0019e504: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0019e508: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x0019e50c: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0019e510: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x0019e514: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0019e518: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0019e51c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019e520: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0019e524: sq $s1, 0x10($sp)
    if (a0 >= 0) goto label_0x19e538;                           // 0x0019e528: bgez $a0, 0x19e538
    *(vec128_t*)(sp) = s0;                                      // 0x0019e52c: sq $s0, 0($sp)
    v1 = a0 + 0x7f;                                             // 0x0019e530: addiu $v1, $a0, 0x7f
    v1 = v1 >> 7;                                               // 0x0019e534: sra $v1, $v1, 7
label_0x19e538:
    s2 = v1 + 1;                                                // 0x0019e538: addiu $s2, $v1, 1
    a0 = a1 + -1;                                               // 0x0019e53c: addiu $a0, $a1, -1
    if (a0 >= 0) goto label_0x19e550;                           // 0x0019e540: bgez $a0, 0x19e550
    v1 = a0 >> 6;                                               // 0x0019e544: sra $v1, $a0, 6
    v1 = a0 + 0x3f;                                             // 0x0019e548: addiu $v1, $a0, 0x3f
    v1 = v1 >> 6;                                               // 0x0019e54c: sra $v1, $v1, 6
label_0x19e550:
    fp = v1 + 1;                                                // 0x0019e550: addiu $fp, $v1, 1
    s5 = 0;                                                     // 0x0019e554: move $s5, $zero
    v1 = s2 << 7;                                               // 0x0019e558: sll $v1, $s2, 7
    goto label_0x19e5e8;                                        // 0x0019e55c: b 0x19e5e8
    *(uint32_t*)((sp) + 0xc0) = v1;                             // 0x0019e560: sw $v1, 0xc0($sp)
label_0x19e564:
    s4 = 0;                                                     // 0x0019e564: move $s4, $zero
    a0 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x0019e568: mult $a0, $s2, $v1
    v1 = s6 + a0;                                               // 0x0019e56c: addu $v1, $s6, $a0
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x0019e570: sw $v1, 0xb0($sp)
    v1 = s7 + a0;                                               // 0x0019e574: addu $v1, $s7, $a0
    goto label_0x19e5d8;                                        // 0x0019e578: b 0x19e5d8
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x0019e57c: sw $v1, 0xa0($sp)
label_0x19e580:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0019e580: lw $v0, 0xb0($sp)
    v1 = s4 << 7;                                               // 0x0019e584: sll $v1, $s4, 7
    s0 = sp + 0xd0;                                             // 0x0019e588: addiu $s0, $sp, 0xd0
    s3 = 0;                                                     // 0x0019e58c: move $s3, $zero
    s1 = v0 + v1;                                               // 0x0019e590: addu $s1, $v0, $v1
label_0x19e594:
    a0 = s0;                                                    // 0x0019e594: move $a0, $s0
    a1 = s1;                                                    // 0x0019e598: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x0019e59c: jal 0x107ab8
    a2 = 0x80;                                                  // 0x0019e5a0: addiu $a2, $zero, 0x80
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0019e5a4: lw $v0, 0xc0($sp)
    s3 = s3 + 1;                                                // 0x0019e5a8: addiu $s3, $s3, 1
    s1 = s1 + v0;                                               // 0x0019e5ac: addu $s1, $s1, $v0
    v0 = (s3 < 0x40) ? 1 : 0;                                   // 0x0019e5b0: slti $v0, $s3, 0x40
    if (v0 != 0) goto label_0x19e594;                           // 0x0019e5b4: bnez $v0, 0x19e594
    s0 = s0 + 0x80;                                             // 0x0019e5b8: addiu $s0, $s0, 0x80
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x0019e5bc: lw $v0, 0xa0($sp)
    v1 = s4 << 8;                                               // 0x0019e5c0: sll $v1, $s4, 8
    a0 = sp + 0xd0;                                             // 0x0019e5c4: addiu $a0, $sp, 0xd0
    a2 = s2;                                                    // 0x0019e5c8: move $a2, $s2
    func_0019e630();  // 19e630                                 // 0x0019e5cc: jal 0x19e630
    a1 = v0 + v1;                                               // 0x0019e5d0: addu $a1, $v0, $v1
    s4 = s4 + 1;                                                // 0x0019e5d4: addiu $s4, $s4, 1
label_0x19e5d8:
    v1 = (s4 < s2) ? 1 : 0;                                     // 0x0019e5d8: slt $v1, $s4, $s2
    if (v1 != 0) goto label_0x19e580;                           // 0x0019e5dc: bnez $v1, 0x19e580
    /* nop */                                                   // 0x0019e5e0: nop 
    s5 = s5 + 1;                                                // 0x0019e5e4: addiu $s5, $s5, 1
label_0x19e5e8:
    v1 = (s5 < fp) ? 1 : 0;                                     // 0x0019e5e8: slt $v1, $s5, $fp
    if (v1 != 0) goto label_0x19e564;                           // 0x0019e5ec: bnez $v1, 0x19e564
    v1 = s5 << 0xd;                                             // 0x0019e5f0: sll $v1, $s5, 0xd
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0019e5f4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0019e5f8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0019e5fc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0019e600: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0019e604: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0019e608: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0019e60c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019e610: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019e614: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019e618: lq $s0, 0($sp)
    return;                                                     // 0x0019e61c: jr $ra
    sp = sp + 0x20d0;                                           // 0x0019e620: addiu $sp, $sp, 0x20d0
}