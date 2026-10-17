void func_006ee338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ee338: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ee33c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee340: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ee344: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ee348: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ee34c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006ee350: move $s0, $a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ee354: lw $a0, 8($s0)
    if (a0 == s1) goto label_0x6ee39c;                          // 0x006ee358: beq $a0, $s1, 0x6ee39c
    s2 = 1;                                                     // 0x006ee35c: addiu $s2, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x006ee360: lw $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x006ee364: lw $v0, 0($s1)
    if (v1 != v0) { v0 = *(int32_t*)((a0) + 0xc); goto label_0x6ee37c; }  // 0x006ee368: bnel $v1, $v0, 0x6ee37c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee36c: lw $v0, 0xc($a0)
    a0 = s1;                                                    // 0x006ee370: move $a0, $s1
    goto label_0x6ee39c;                                        // 0x006ee374: b 0x6ee39c
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006ee378: sw $s1, 8($s0)
label_0x6ee37c:
    /* call function at address in v0 */                        // 0x006ee37c: jalr $v0
    a0 = s0;                                                    // 0x006ee380: move $a0, $s0
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006ee384: sw $s1, 8($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006ee388: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x006ee38c: jalr $v0
    a0 = s0;                                                    // 0x006ee390: move $a0, $s0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ee394: lw $a0, 8($s0)
    s2 = v0;                                                    // 0x006ee398: move $s2, $v0
label_0x6ee39c:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006ee39c: lw $v0, 8($a0)
    /* call function at address in v0 */                        // 0x006ee3a0: jalr $v0
    a0 = s0;                                                    // 0x006ee3a4: move $a0, $s0
    v0 = s2;                                                    // 0x006ee3a8: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ee3ac: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee3b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee3b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee3b8: ld $s0, 0($sp)
    return;                                                     // 0x006ee3bc: jr $ra
    sp = sp + 0x40;                                             // 0x006ee3c0: addiu $sp, $sp, 0x40
}