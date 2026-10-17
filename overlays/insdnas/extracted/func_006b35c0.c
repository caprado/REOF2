void func_006b35c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b35c0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b35c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b35c8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b35cc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b35d0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b35d4: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006b35d8: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b35dc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b35e0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b35e4: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x6b3604;                           // 0x006b35e8: bnez $s0, 0x6b3604
    a0 = 0x28;                                                  // 0x006b35ec: addiu $a0, $zero, 0x28
    func_006c8dc8();  // 6c8dc8                                 // 0x006b35f0: jal 0x6c8dc8
    /* nop */                                                   // 0x006b35f4: nop 
    s0 = v0;                                                    // 0x006b35f8: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b3630; } // 0x006b35fc: beqzl $s0, 0x6b3630
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3600: ld $s0, 0($sp)
label_0x6b3604:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006b3604: sw $s1, 4($s0)
    a0 = s0 + 0x1c;                                             // 0x006b3608: addiu $a0, $s0, 0x1c
    func_006c8788();  // 6c8788                                 // 0x006b360c: jal 0x6c8788
    *(uint32_t*)(s0) = 0;                                       // 0x006b3610: sw $zero, 0($s0)
    v0 = 0x6b << 16;                                            // 0x006b3614: lui $v0, 0x6b
    v0 = 0x006b3700;  // v0 + 0x3700                            // 0x006b3618: addiu $v0, $v0, 0x3700
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006b361c: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = s3;                             // 0x006b3620: sw $s3, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006b3624: sw $v0, 0x18($s0)
    v0 = s0;                                                    // 0x006b3628: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006b362c: ld $s0, 0($sp)
label_0x6b3630:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3630: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3634: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b3638: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b363c: ld $ra, 0x20($sp)
    return;                                                     // 0x006b3640: jr $ra
    sp = sp + 0x30;                                             // 0x006b3644: addiu $sp, $sp, 0x30
}