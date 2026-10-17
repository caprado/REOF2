void func_006e0590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0590: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e0594: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e0598: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006e059c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e05a0: sd $s0, 0($sp)
label_0x6e05a4:
    if (s1 != 0) goto label_0x6e05bc;                           // 0x006e05a4: bnez $s1, 0x6e05bc
    /* nop */                                                   // 0x006e05a8: nop 
    func_006e0778();  // 6e0778                                 // 0x006e05ac: jal 0x6e0778
    /* nop */                                                   // 0x006e05b0: nop 
    goto label_0x6e05a4;                                        // 0x006e05b4: b 0x6e05a4
    s1 = v0;                                                    // 0x006e05b8: move $s1, $v0
label_0x6e05bc:
    func_006e0128();  // 6e0128                                 // 0x006e05bc: jal 0x6e0128
    a0 = 0x14;                                                  // 0x006e05c0: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006e05c4: move $s0, $v0
    if (s0 != 0) { a0 = s0; goto label_0x6e05d8; }              // 0x006e05c8: bnezl $s0, 0x6e05d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e05cc: move $a0, $s0
    goto label_0x6e0658;                                        // 0x006e05d0: b 0x6e0658
    v0 = 0;                                                     // 0x006e05d4: move $v0, $zero
label_0x6e05d8:
    a1 = 0;                                                     // 0x006e05d8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e05dc: jal 0x107c70
    a2 = 0x14;                                                  // 0x006e05e0: addiu $a2, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e05e4: lw $v1, 0x10($s0)
    v1 = v1 | 1;                                                // 0x006e05e8: ori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006e05ec: sw $v1, 0x10($s0)
    /* ldl $v0, 7($s1) */                                       // 0x006e05f0: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006e05f4: ldr $v0, 0($s1)
    /* ldl $v1, 0xf($s1) */                                     // 0x006e05f8: ldl $v1, 0xf($s1)
    /* ldr $v1, 8($s1) */                                       // 0x006e05fc: ldr $v1, 8($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006e0600: lw $a0, 0x10($s1)
    /* sdl $v0, 7($s0) */                                       // 0x006e0604: sdl $v0, 7($s0)
    /* sdr $v0, 0($s0) */                                       // 0x006e0608: sdr $v0, 0($s0)
    /* sdl $v1, 0xf($s0) */                                     // 0x006e060c: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x006e0610: sdr $v1, 8($s0)
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006e0614: sw $a0, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006e0618: lw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006e061c: sw $zero, 0xc($s0)
    v0 = v0 | 1;                                                // 0x006e0620: ori $v0, $v0, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006e0624: sw $v0, 0x10($s0)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006e0628: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6e0654;                           // 0x006e062c: beqz $v0, 0x6e0654
    a1 = 1;                                                     // 0x006e0630: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006e0634: move $a0, $s1
    /* call function at address in v0 */                        // 0x006e0638: jalr $v0
    a2 = s0;                                                    // 0x006e063c: move $a2, $s0
    if (v0 == 0) goto label_0x6e0658;                           // 0x006e0640: beqz $v0, 0x6e0658
    v0 = s0;                                                    // 0x006e0644: move $v0, $s0
    func_006e0178();  // 6e0178                                 // 0x006e0648: jal 0x6e0178
    a0 = s0;                                                    // 0x006e064c: move $a0, $s0
    s0 = 0;                                                     // 0x006e0650: move $s0, $zero
label_0x6e0654:
    v0 = s0;                                                    // 0x006e0654: move $v0, $s0
label_0x6e0658:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0658: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e065c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e0660: ld $s0, 0($sp)
    return;                                                     // 0x006e0664: jr $ra
    sp = sp + 0x30;                                             // 0x006e0668: addiu $sp, $sp, 0x30
}