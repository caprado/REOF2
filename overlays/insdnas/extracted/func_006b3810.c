void func_006b3810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3810: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b3814: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3818: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b381c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b3820: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b3824: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006b3828: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b382c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b3830: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3834: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x6b3854;                           // 0x006b3838: bnez $s0, 0x6b3854
    a0 = 0x30;                                                  // 0x006b383c: addiu $a0, $zero, 0x30
    func_006c8dc8();  // 6c8dc8                                 // 0x006b3840: jal 0x6c8dc8
    /* nop */                                                   // 0x006b3844: nop 
    s0 = v0;                                                    // 0x006b3848: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b3894; } // 0x006b384c: beqzl $s0, 0x6b3894
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3850: ld $s0, 0($sp)
label_0x6b3854:
    a1 = s1;                                                    // 0x006b3854: move $a1, $s1
    func_006b3f40();  // 6b3f40                                 // 0x006b3858: jal 0x6b3f40
    a0 = s0;                                                    // 0x006b385c: move $a0, $s0
    func_006c8788();  // 6c8788                                 // 0x006b3860: jal 0x6c8788
    a0 = s0 + 0x20;                                             // 0x006b3864: addiu $a0, $s0, 0x20
    v0 = 0x6b << 16;                                            // 0x006b3868: lui $v0, 0x6b
    v1 = 0x6e << 16;                                            // 0x006b386c: lui $v1, 0x6e
    v0 = 0x006b3ac8;  // v0 + 0x3ac8                            // 0x006b3870: addiu $v0, $v0, 0x3ac8
    v1 = 0x006d8ce8;  // v1 + -0x7318                           // 0x006b3874: addiu $v1, $v1, -0x7318
    *(uint32_t*)((s0) + 0x14) = s2;                             // 0x006b3878: sw $s2, 0x14($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006b387c: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x18) = s3;                             // 0x006b3880: sw $s3, 0x18($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006b3884: sw $zero, 0x2c($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b3888: sw $v0, 0x1c($s0)
    v0 = s0;                                                    // 0x006b388c: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006b3890: ld $s0, 0($sp)
label_0x6b3894:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3894: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3898: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b389c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b38a0: ld $ra, 0x20($sp)
    return;                                                     // 0x006b38a4: jr $ra
    sp = sp + 0x30;                                             // 0x006b38a8: addiu $sp, $sp, 0x30
}