void func_006e98a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e98a0: addiu $sp, $sp, -0x50
    a1 = 0;                                                     // 0x006e98a4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e98a8: sd $s1, 0x10($sp)
    a2 = 0x130;                                                 // 0x006e98ac: addiu $a2, $zero, 0x130
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e98b0: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006e98b4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e98b8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e98bc: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e98c0: sd $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 0x50);                              // 0x006e98c4: lw $s0, 0x50($s1)
    s3 = *(int32_t*)((s0) + 0x30);                              // 0x006e98c8: lw $s3, 0x30($s0)
    a0 = s0;                                                    // 0x006e98cc: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006e98d0: jal 0x107c70
    s2 = *(int32_t*)((s0) + 0x34);                              // 0x006e98d4: lw $s2, 0x34($s0)
    v1 = 1;                                                     // 0x006e98d8: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x34) = s2;                             // 0x006e98dc: sw $s2, 0x34($s0)
    *(uint32_t*)((s0) + 0x30) = s3;                             // 0x006e98e0: sw $s3, 0x30($s0)
    a0 = 2;                                                     // 0x006e98e4: addiu $a0, $zero, 2
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006e98e8: sw $v1, 4($s0)
    *(uint32_t*)((s1) + 0x48) = s3;                             // 0x006e98ec: sw $s3, 0x48($s1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e98f0: lw $v0, 0x50($s1)
    *(uint32_t*)(s1) = a0;                                      // 0x006e98f4: sw $a0, 0($s1)
    *(uint32_t*)((s1) + 0x4c) = 0;                              // 0x006e98f8: sw $zero, 0x4c($s1)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e98fc: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e9900: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e9904: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9908: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e990c: ld $s0, 0($sp)
    *(uint32_t*)((v0) + 0x48) = 0;                              // 0x006e9910: sw $zero, 0x48($v0)
    return;                                                     // 0x006e9914: jr $ra
    sp = sp + 0x50;                                             // 0x006e9918: addiu $sp, $sp, 0x50
}