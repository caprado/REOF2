void func_006e7628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e7628: addiu $sp, $sp, -0x20
    v1 = 0x1040;                                                // 0x006e762c: addiu $v1, $zero, 0x1040
    *(uint64_t*)(sp) = s0;                                      // 0x006e7630: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e7634: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006e7638: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006e763c: lw $v0, 0x30($s0)
    if (v0 != v1) goto label_0x6e7684;                          // 0x006e7640: bne $v0, $v1, 0x6e7684
    v1 = 3;                                                     // 0x006e7644: addiu $v1, $zero, 3
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e7648: lw $v0, 0x3c($s0)
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006e764c: lw $a0, 4($v0)
    *(uint8_t*)(a0) = v1;                                       // 0x006e7650: sb $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x006e7654: addiu $a0, $a0, 1
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006e7658: lw $a1, 0x50($s0)
    a2 = *(int32_t*)((a1) + 0x90);                              // 0x006e765c: lw $a2, 0x90($a1)
    func_00107ab8();  // 107ab8                                 // 0x006e7660: jal 0x107ab8
    a1 = a1 + 0x94;                                             // 0x006e7664: addiu $a1, $a1, 0x94
    v1 = 0x1041;                                                // 0x006e7668: addiu $v1, $zero, 0x1041
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006e766c: lw $a0, 0x50($s0)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006e7670: sw $v1, 0x30($s0)
    v0 = *(int32_t*)((a0) + 0x90);                              // 0x006e7674: lw $v0, 0x90($a0)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e7678: sw $zero, 0x44($s0)
    v0 = v0 + 1;                                                // 0x006e767c: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006e7680: sw $v0, 0x40($s0)
label_0x6e7684:
    func_006eee48();  // 6eee48                                 // 0x006e7684: jal 0x6eee48
    a0 = s0;                                                    // 0x006e7688: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e768c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7690: ld $s0, 0($sp)
    return;                                                     // 0x006e7694: jr $ra
    sp = sp + 0x20;                                             // 0x006e7698: addiu $sp, $sp, 0x20
}