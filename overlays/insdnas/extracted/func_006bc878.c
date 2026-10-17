void func_006bc878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bc878: addiu $sp, $sp, -0x20
    v0 = 0x203;                                                 // 0x006bc87c: addiu $v0, $zero, 0x203
    *(uint64_t*)(sp) = s0;                                      // 0x006bc880: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bc884: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bc888: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006bc88c: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bc890: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bc894: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bc898: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x6bc8f8;                           // 0x006bc89c: beqz $v1, 0x6bc8f8
    s2 = a1;                                                    // 0x006bc8a0: move $s2, $a1
    func_006bc9d8();  // 6bc9d8                                 // 0x006bc8a4: jal 0x6bc9d8
    /* nop */                                                   // 0x006bc8a8: nop 
    a0 = s1;                                                    // 0x006bc8ac: move $a0, $s1
    a2 = s0;                                                    // 0x006bc8b0: move $a2, $s0
    if (v0 == 0) goto label_0x6bc8f8;                           // 0x006bc8b4: beqz $v0, 0x6bc8f8
    a1 = s2;                                                    // 0x006bc8b8: move $a1, $s2
    v1 = *(int32_t*)(s1);                                       // 0x006bc8bc: lw $v1, 0($s1)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006bc8c0: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006bc8c4: jalr $v0
    /* nop */                                                   // 0x006bc8c8: nop 
    a0 = s0;                                                    // 0x006bc8cc: move $a0, $s0
    if (v0 != 0) goto label_0x6bc8f8;                           // 0x006bc8d0: bnez $v0, 0x6bc8f8
    a1 = s1;                                                    // 0x006bc8d4: move $a1, $s1
    a2 = *(int32_t*)(s2);                                       // 0x006bc8d8: lw $a2, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006bc8dc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bc8e0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bc8e4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bc8e8: ld $ra, 0x18($sp)
    return func_006bc940();  // Tail call                       // 0x006bc8ec: j 0x6bc940
    sp = sp + 0x20;                                             // 0x006bc8f0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006bc8f4: nop 
label_0x6bc8f8:
    s0 = *(int64_t*)(sp);                                       // 0x006bc8f8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bc8fc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bc900: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bc904: ld $ra, 0x18($sp)
    return;                                                     // 0x006bc908: jr $ra
    sp = sp + 0x20;                                             // 0x006bc90c: addiu $sp, $sp, 0x20
}