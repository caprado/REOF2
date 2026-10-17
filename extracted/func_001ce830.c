void func_001ce830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001ce830: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001ce834: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ce838: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ce83c: sq $s0, 0($sp)
    if (a1 > 0) goto label_0x1ce84c;                            // 0x001ce840: bgtz $a1, 0x1ce84c
    s1 = a0;                                                    // 0x001ce844: move $s1, $a0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x001ce848: lw $a1, 4($s1)
label_0x1ce84c:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x001ce84c: lw $v0, 0xc($s1)
    s0 = v0 - a1;                                               // 0x001ce850: subu $s0, $v0, $a1
    if (s0 > 0) goto label_0x1ce86c;                            // 0x001ce854: bgtz $s0, 0x1ce86c
    a0 = s1;                                                    // 0x001ce858: move $a0, $s1
    func_001ce780();  // 1ce780                                 // 0x001ce85c: jal 0x1ce780
    /* nop */                                                   // 0x001ce860: nop 
    goto label_0x1ce888;                                        // 0x001ce864: b 0x1ce888
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001ce868: ld $ra, 0x20($sp)
label_0x1ce86c:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x001ce86c: lw $a0, 8($s1)
    a2 = s0;                                                    // 0x001ce870: move $a2, $s0
    func_00107b68();  // 107b68                                 // 0x001ce874: jal 0x107b68
    a1 = a0 + a1;                                               // 0x001ce878: addu $a1, $a0, $a1
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x001ce87c: sw $s0, 0xc($s1)
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x001ce880: sw $zero, 4($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001ce884: ld $ra, 0x20($sp)
label_0x1ce888:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ce888: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ce88c: lq $s0, 0($sp)
    return;                                                     // 0x001ce890: jr $ra
    sp = sp + 0x30;                                             // 0x001ce894: addiu $sp, $sp, 0x30
}