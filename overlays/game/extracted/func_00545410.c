void func_00545410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00545410: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x00545414: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00545418: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054541c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00545420: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00545424: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545428: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0054542c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00545430: sq $s0, 0($sp)
    s0 = a3 & 0xff;                                             // 0x00545434: andi $s0, $a3, 0xff
    if (s0 != 0) goto label_0x54545c;                           // 0x00545438: bnez $s0, 0x54545c
    s1 = a2;                                                    // 0x0054543c: move $s1, $a2
    v1 = s1 & 0xff;                                             // 0x00545440: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x545454;                           // 0x00545444: beqz $v1, 0x545454
    /* nop */                                                   // 0x00545448: nop 
    goto label_0x545460;                                        // 0x0054544c: b 0x545460
    v1 = 1;                                                     // 0x00545450: addiu $v1, $zero, 1
label_0x545454:
    func_006b23c0();  // 6b23c0                                 // 0x00545454: jal 0x6b23c0
    /* nop */                                                   // 0x00545458: nop 
label_0x54545c:
    v1 = 1;                                                     // 0x0054545c: addiu $v1, $zero, 1
label_0x545460:
    if (s0 != v1) goto label_0x545480;                          // 0x00545460: bne $s0, $v1, 0x545480
    v1 = s1 & 0xff;                                             // 0x00545464: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x545478;                           // 0x00545468: beqz $v1, 0x545478
    a0 = s3;                                                    // 0x0054546c: move $a0, $s3
    goto label_0x545484;                                        // 0x00545470: b 0x545484
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00545474: ld $ra, 0x40($sp)
label_0x545478:
    func_006b2460();  // 6b2460                                 // 0x00545478: jal 0x6b2460
    a1 = s2;                                                    // 0x0054547c: move $a1, $s2
label_0x545480:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00545480: ld $ra, 0x40($sp)
label_0x545484:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00545484: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00545488: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054548c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545490: lq $s0, 0($sp)
    return;                                                     // 0x00545494: jr $ra
    sp = sp + 0x50;                                             // 0x00545498: addiu $sp, $sp, 0x50
}