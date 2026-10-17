void func_00178880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00178880: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00178884: sd $s0, 0($sp)
    s0 = a1 + 4;                                                // 0x00178888: addiu $s0, $a1, 4
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017888c: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x00178890: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00178894: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00178898: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017889c: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x001788a0: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001788a4: sd $ra, 0x20($sp)
    *(uint32_t*)(a1) = 0;                                       // 0x001788a8: sw $zero, 0($a1)
    /* nop */                                                   // 0x001788ac: nop 
label_0x1788b0:
    func_001788f8();  // 1788f8                                 // 0x001788b0: jal 0x1788f8
    a0 = s0;                                                    // 0x001788b4: move $a0, $s0
    a0 = s3;                                                    // 0x001788b8: move $a0, $s3
    a2 = s1;                                                    // 0x001788bc: move $a2, $s1
    s1 = s1 + 1;                                                // 0x001788c0: addiu $s1, $s1, 1
    a3 = s0;                                                    // 0x001788c4: move $a3, $s0
    s0 = s0 + 0x10;                                             // 0x001788c8: addiu $s0, $s0, 0x10
    func_00166bd8();  // 166bd8                                 // 0x001788cc: jal 0x166bd8
    a1 = s2;                                                    // 0x001788d0: move $a1, $s2
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x001788d4: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x1788b0;                           // 0x001788d8: bnez $v0, 0x1788b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001788dc: ld $ra, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001788e0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001788e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001788e8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001788ec: ld $s3, 0x18($sp)
    return;                                                     // 0x001788f0: jr $ra
    sp = sp + 0x30;                                             // 0x001788f4: addiu $sp, $sp, 0x30
}