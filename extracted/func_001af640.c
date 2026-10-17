void func_001af640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001af640: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001af644: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001af648: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001af64c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001af650: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001af654: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001af658: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001af65c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001af660: move $s1, $a2
    func_001afb40();  // 1afb40                                 // 0x001af664: jal 0x1afb40
    s0 = a3;                                                    // 0x001af668: move $s0, $a3
    v1 = 3;                                                     // 0x001af66c: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x1af6c4;                          // 0x001af670: beq $v0, $v1, 0x1af6c4
    v1 = 2;                                                     // 0x001af674: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x1af6c4;                          // 0x001af678: beq $v0, $v1, 0x1af6c4
    /* nop */                                                   // 0x001af67c: nop 
    v1 = 1;                                                     // 0x001af680: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1af6b4;                          // 0x001af684: beq $v0, $v1, 0x1af6b4
    a0 = s3;                                                    // 0x001af688: move $a0, $s3
    if (v0 == 0) goto label_0x1af69c;                           // 0x001af68c: beqz $v0, 0x1af69c
    a0 = s3;                                                    // 0x001af690: move $a0, $s3
    goto label_0x1af6c8;                                        // 0x001af694: b 0x1af6c8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001af698: ld $ra, 0x40($sp)
label_0x1af69c:
    a1 = s2;                                                    // 0x001af69c: move $a1, $s2
    a2 = s1;                                                    // 0x001af6a0: move $a2, $s1
    func_007d31a0();  // 7d31a0                                 // 0x001af6a4: jal 0x7d31a0
    a3 = s0;                                                    // 0x001af6a8: move $a3, $s0
    goto label_0x1af6c4;                                        // 0x001af6ac: b 0x1af6c4
    /* nop */                                                   // 0x001af6b0: nop 
label_0x1af6b4:
    a1 = s2;                                                    // 0x001af6b4: move $a1, $s2
    a2 = s1;                                                    // 0x001af6b8: move $a2, $s1
    func_007d28a0();  // 7d28a0                                 // 0x001af6bc: jal 0x7d28a0
    a3 = s0;                                                    // 0x001af6c0: move $a3, $s0
label_0x1af6c4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001af6c4: ld $ra, 0x40($sp)
label_0x1af6c8:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001af6c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001af6cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001af6d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001af6d4: lq $s0, 0($sp)
    return;                                                     // 0x001af6d8: jr $ra
    sp = sp + 0x50;                                             // 0x001af6dc: addiu $sp, $sp, 0x50
}