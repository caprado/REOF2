void func_006eb898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eb898: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb89c: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006eb8a0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006eb8a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eb8a8: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006eb8ac: jal 0x6e0128
    a0 = 0x198;                                                 // 0x006eb8b0: addiu $a0, $zero, 0x198
    s0 = v0;                                                    // 0x006eb8b4: move $s0, $v0
    if (s0 == 0) goto label_0x6eb8dc;                           // 0x006eb8b8: beqz $s0, 0x6eb8dc
    a0 = s0;                                                    // 0x006eb8bc: move $a0, $s0
    a1 = 0;                                                     // 0x006eb8c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eb8c4: jal 0x107c70
    a2 = 0x198;                                                 // 0x006eb8c8: addiu $a2, $zero, 0x198
    func_006d4458();  // 6d4458                                 // 0x006eb8cc: jal 0x6d4458
    /* nop */                                                   // 0x006eb8d0: nop 
    if (v0 != 0) goto label_0x6eb8fc;                           // 0x006eb8d4: bnez $v0, 0x6eb8fc
    *(uint32_t*)((s0) + 0xf8) = v0;                             // 0x006eb8d8: sw $v0, 0xf8($s0)
label_0x6eb8dc:
    a0 = 0x14;                                                  // 0x006eb8dc: addiu $a0, $zero, 0x14
    a1 = 0x93;                                                  // 0x006eb8e0: addiu $a1, $zero, 0x93
    a2 = 0x21;                                                  // 0x006eb8e4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eb8e8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eb8ec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eb8f0: move $t0, $zero
    goto label_0x6eb944;                                        // 0x006eb8f4: b 0x6eb944
    v0 = 0;                                                     // 0x006eb8f8: move $v0, $zero
label_0x6eb8fc:
    func_006d4458();  // 6d4458                                 // 0x006eb8fc: jal 0x6d4458
    /* nop */                                                   // 0x006eb900: nop 
    if (v0 == 0) goto label_0x6eb928;                           // 0x006eb904: beqz $v0, 0x6eb928
    *(uint32_t*)((s0) + 0xfc) = v0;                             // 0x006eb908: sw $v0, 0xfc($s0)
    *(uint32_t*)((s1) + 0x54) = s0;                             // 0x006eb90c: sw $s0, 0x54($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006eb910: lw $v0, 8($s1)
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006eb914: lw $v1, 8($v0)
    /* call function at address in v1 */                        // 0x006eb918: jalr $v1
    a0 = s1;                                                    // 0x006eb91c: move $a0, $s1
    goto label_0x6eb944;                                        // 0x006eb920: b 0x6eb944
    v0 = 1;                                                     // 0x006eb924: addiu $v0, $zero, 1
label_0x6eb928:
    a0 = 0x14;                                                  // 0x006eb928: addiu $a0, $zero, 0x14
    a1 = 0x93;                                                  // 0x006eb92c: addiu $a1, $zero, 0x93
    a2 = 0x21;                                                  // 0x006eb930: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eb934: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eb938: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eb93c: move $t0, $zero
    v0 = 0;                                                     // 0x006eb940: move $v0, $zero
label_0x6eb944:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eb944: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb948: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb94c: ld $s0, 0($sp)
    return;                                                     // 0x006eb950: jr $ra
    sp = sp + 0x30;                                             // 0x006eb954: addiu $sp, $sp, 0x30
}