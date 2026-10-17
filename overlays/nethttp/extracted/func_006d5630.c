void func_006d5630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d5630: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5634: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5638: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d563c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5640: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d5644: move $s0, $a0
    v0 = *(int32_t*)(s1);                                       // 0x006d5648: lw $v0, 0($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d564c: lw $a0, 4($s0)
    *(uint32_t*)(s0) = v0;                                      // 0x006d5650: sw $v0, 0($s0)
    func_006d47c8();  // 6d47c8                                 // 0x006d5654: jal 0x6d47c8
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006d5658: lw $a1, 4($s1)
    if (v0 == 0) goto label_0x6d5724;                           // 0x006d565c: beqz $v0, 0x6d5724
    v0 = 0;                                                     // 0x006d5660: move $v0, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d5664: lw $a0, 8($s0)
    func_006d47c8();  // 6d47c8                                 // 0x006d5668: jal 0x6d47c8
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006d566c: lw $a1, 8($s1)
    if (v0 == 0) goto label_0x6d5724;                           // 0x006d5670: beqz $v0, 0x6d5724
    v0 = 0;                                                     // 0x006d5674: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5678: lw $a0, 0xc($s0)
    func_006d47c8();  // 6d47c8                                 // 0x006d567c: jal 0x6d47c8
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006d5680: lw $a1, 0xc($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6d5694; }  // 0x006d5684: bnezl $v0, 0x6d5694
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5688: lw $a0, 0x10($s1)
    goto label_0x6d5724;                                        // 0x006d568c: b 0x6d5724
    v0 = 0;                                                     // 0x006d5690: move $v0, $zero
label_0x6d5694:
    v0 = 1;                                                     // 0x006d5694: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006d5698: sw $a0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x006d569c: lw $v1, 0x14($s1)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006d56a0: sw $v1, 0x14($s0)
    /* ldl $v1, 0x1f($s1) */                                    // 0x006d56a4: ldl $v1, 0x1f($s1)
    /* ldr $v1, 0x18($s1) */                                    // 0x006d56a8: ldr $v1, 0x18($s1)
    /* ldl $a0, 0x27($s1) */                                    // 0x006d56ac: ldl $a0, 0x27($s1)
    /* ldr $a0, 0x20($s1) */                                    // 0x006d56b0: ldr $a0, 0x20($s1)
    /* ldl $a1, 0x2f($s1) */                                    // 0x006d56b4: ldl $a1, 0x2f($s1)
    /* ldr $a1, 0x28($s1) */                                    // 0x006d56b8: ldr $a1, 0x28($s1)
    /* ldl $a2, 0x37($s1) */                                    // 0x006d56bc: ldl $a2, 0x37($s1)
    /* ldr $a2, 0x30($s1) */                                    // 0x006d56c0: ldr $a2, 0x30($s1)
    /* sdl $v1, 0x1f($s0) */                                    // 0x006d56c4: sdl $v1, 0x1f($s0)
    /* sdr $v1, 0x18($s0) */                                    // 0x006d56c8: sdr $v1, 0x18($s0)
    /* sdl $a0, 0x27($s0) */                                    // 0x006d56cc: sdl $a0, 0x27($s0)
    /* sdr $a0, 0x20($s0) */                                    // 0x006d56d0: sdr $a0, 0x20($s0)
    /* sdl $a1, 0x2f($s0) */                                    // 0x006d56d4: sdl $a1, 0x2f($s0)
    /* sdr $a1, 0x28($s0) */                                    // 0x006d56d8: sdr $a1, 0x28($s0)
    /* sdl $a2, 0x37($s0) */                                    // 0x006d56dc: sdl $a2, 0x37($s0)
    /* sdr $a2, 0x30($s0) */                                    // 0x006d56e0: sdr $a2, 0x30($s0)
    /* ldl $v1, 0x3f($s1) */                                    // 0x006d56e4: ldl $v1, 0x3f($s1)
    /* ldr $v1, 0x38($s1) */                                    // 0x006d56e8: ldr $v1, 0x38($s1)
    /* ldl $a0, 0x47($s1) */                                    // 0x006d56ec: ldl $a0, 0x47($s1)
    /* ldr $a0, 0x40($s1) */                                    // 0x006d56f0: ldr $a0, 0x40($s1)
    /* ldl $a1, 0x4f($s1) */                                    // 0x006d56f4: ldl $a1, 0x4f($s1)
    /* ldr $a1, 0x48($s1) */                                    // 0x006d56f8: ldr $a1, 0x48($s1)
    /* ldl $a2, 0x57($s1) */                                    // 0x006d56fc: ldl $a2, 0x57($s1)
    /* ldr $a2, 0x50($s1) */                                    // 0x006d5700: ldr $a2, 0x50($s1)
    /* sdl $v1, 0x3f($s0) */                                    // 0x006d5704: sdl $v1, 0x3f($s0)
    /* sdr $v1, 0x38($s0) */                                    // 0x006d5708: sdr $v1, 0x38($s0)
    /* sdl $a0, 0x47($s0) */                                    // 0x006d570c: sdl $a0, 0x47($s0)
    /* sdr $a0, 0x40($s0) */                                    // 0x006d5710: sdr $a0, 0x40($s0)
    /* sdl $a1, 0x4f($s0) */                                    // 0x006d5714: sdl $a1, 0x4f($s0)
    /* sdr $a1, 0x48($s0) */                                    // 0x006d5718: sdr $a1, 0x48($s0)
    /* sdl $a2, 0x57($s0) */                                    // 0x006d571c: sdl $a2, 0x57($s0)
    /* sdr $a2, 0x50($s0) */                                    // 0x006d5720: sdr $a2, 0x50($s0)
label_0x6d5724:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5724: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5728: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d572c: ld $s0, 0($sp)
    return;                                                     // 0x006d5730: jr $ra
    sp = sp + 0x30;                                             // 0x006d5734: addiu $sp, $sp, 0x30
}