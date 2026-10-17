void func_006b4818() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4818: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b481c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4820: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b4824: move $s0, $a0
    if (s0 != 0) goto label_0x6b4838;                           // 0x006b4828: bnez $s0, 0x6b4838
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b482c: sd $s1, 0x10($sp)
    goto label_0x6b4848;                                        // 0x006b4830: b 0x6b4848
    v0 = -0x3ec;                                                // 0x006b4834: addiu $v0, $zero, -0x3ec
label_0x6b4838:
    v0 = *(int32_t*)((s0) + 0x74);                              // 0x006b4838: lw $v0, 0x74($s0)
    if (v0 == 0) goto label_0x6b4854;                           // 0x006b483c: beqz $v0, 0x6b4854
    v0 = -0x3f5;                                                // 0x006b4840: addiu $v0, $zero, -0x3f5
    /* nop */                                                   // 0x006b4844: nop 
label_0x6b4848:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b4848: sw $v0, 0x20($s0)
    goto label_0x6b4900;                                        // 0x006b484c: b 0x6b4900
    v0 = -1;                                                    // 0x006b4850: addiu $v0, $zero, -1
label_0x6b4854:
    v0 = 5;                                                     // 0x006b4854: addiu $v0, $zero, 5
    *(uint32_t*)((s0) + 0x160) = 0;                             // 0x006b4858: sw $zero, 0x160($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b485c: sw $v0, 0x1c($s0)
    func_006bb0e0();  // 6bb0e0                                 // 0x006b4860: jal 0x6bb0e0
    a0 = s0;                                                    // 0x006b4864: move $a0, $s0
    s1 = -1;                                                    // 0x006b4868: addiu $s1, $zero, -1
    a0 = *(int32_t*)((s0) + 0x13c);                             // 0x006b486c: lw $a0, 0x13c($s0)
    if (a0 == s1) goto label_0x6b488c;                          // 0x006b4870: beq $a0, $s1, 0x6b488c
    v0 = 1;                                                     // 0x006b4874: addiu $v0, $zero, 1
    func_001cb020();  // 1cb020                                 // 0x006b4878: jal 0x1cb020
    a1 = 2;                                                     // 0x006b487c: addiu $a1, $zero, 2
    func_001cb140();  // 1cb140                                 // 0x006b4880: jal 0x1cb140
    a0 = 0;                                                     // 0x006b4884: move $a0, $zero
    v0 = 1;                                                     // 0x006b4888: addiu $v0, $zero, 1
label_0x6b488c:
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x006b488c: lw $a0, 0x5c($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b4890: sw $v0, 0x1c($s0)
    if (a0 == s1) goto label_0x6b48c4;                          // 0x006b4894: beq $a0, $s1, 0x6b48c4
    *(uint32_t*)((s0) + 0x13c) = s1;                            // 0x006b4898: sw $s1, 0x13c($s0)
    func_001cb140();  // 1cb140                                 // 0x006b489c: jal 0x1cb140
    /* nop */                                                   // 0x006b48a0: nop 
    func_00114130();  // 114130                                 // 0x006b48a4: jal 0x114130
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x006b48a8: lw $a0, 0x5c($s0)
    func_001140f0();  // 1140f0                                 // 0x006b48ac: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x006b48b0: lw $a0, 0x5c($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b48b4: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006b48b8: lw $a0, 0x60($s0)
    *(uint32_t*)((s0) + 0x5c) = s1;                             // 0x006b48bc: sw $s1, 0x5c($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006b48c0: sw $zero, 0x2c($s0)
label_0x6b48c4:
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b48c4: lw $a0, 0x9c($s0)
    if (a0 == s1) { *(uint32_t*)((s0) + 0x74) = 0; goto label_0x6b48f8; }  // 0x006b48c8: beql $a0, $s1, 0x6b48f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b48cc: sw $zero, 0x74($s0)
    func_001cb140();  // 1cb140                                 // 0x006b48d0: jal 0x1cb140
    /* nop */                                                   // 0x006b48d4: nop 
    func_00114130();  // 114130                                 // 0x006b48d8: jal 0x114130
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b48dc: lw $a0, 0x9c($s0)
    func_001140f0();  // 1140f0                                 // 0x006b48e0: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b48e4: lw $a0, 0x9c($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b48e8: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0xa0);                              // 0x006b48ec: lw $a0, 0xa0($s0)
    *(uint32_t*)((s0) + 0x9c) = s1;                             // 0x006b48f0: sw $s1, 0x9c($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006b48f4: sw $zero, 0x74($s0)
label_0x6b48f8:
    v0 = 0;                                                     // 0x006b48f8: move $v0, $zero
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x006b48fc: sw $zero, 0x3c($s0)
label_0x6b4900:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4900: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b4904: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b4908: ld $s0, 0($sp)
    return;                                                     // 0x006b490c: jr $ra
    sp = sp + 0x30;                                             // 0x006b4910: addiu $sp, $sp, 0x30
}