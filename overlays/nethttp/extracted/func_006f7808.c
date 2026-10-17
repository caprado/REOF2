void func_006f7808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f7808: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f780c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f7810: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006f7814: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7818: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f781c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f7820: sd $ra, 0x40($sp)
    func_006df748();  // 6df748                                 // 0x006f7824: jal 0x6df748
    s2 = a0;                                                    // 0x006f7828: move $s2, $a0
    s0 = v0;                                                    // 0x006f782c: move $s0, $v0
    a2 = *(int32_t*)((s2) + 0xa0);                              // 0x006f7830: lw $a2, 0xa0($s2)
    a1 = *(int32_t*)((s2) + 0xa8);                              // 0x006f7834: lw $a1, 0xa8($s2)
    a3 = 0;                                                     // 0x006f7838: move $a3, $zero
    func_006df7b0();  // 6df7b0                                 // 0x006f783c: jal 0x6df7b0
    a0 = s0;                                                    // 0x006f7840: move $a0, $s0
    a1 = *(int32_t*)((s3) + 4);                                 // 0x006f7844: lw $a1, 4($s3)
    func_006df8b8();  // 6df8b8                                 // 0x006f7848: jal 0x6df8b8
    a0 = s0;                                                    // 0x006f784c: move $a0, $s0
    s1 = v0;                                                    // 0x006f7850: move $s1, $v0
    func_006df7a8();  // 6df7a8                                 // 0x006f7854: jal 0x6df7a8
    a0 = s0;                                                    // 0x006f7858: move $a0, $s0
    if (s1 > 0) goto label_0x6f78a8;                            // 0x006f785c: bgtz $s1, 0x6f78a8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f7860: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006f7864: lw $a0, 8($s3)
    func_006d6170();  // 6d6170                                 // 0x006f7868: jal 0x6d6170
    a1 = s2;                                                    // 0x006f786c: move $a1, $s2
    a0 = *(int32_t*)(s3);                                       // 0x006f7870: lw $a0, 0($s3)
    func_006f7a38();  // 6f7a38                                 // 0x006f7874: jal 0x6f7a38
    a1 = s2;                                                    // 0x006f7878: move $a1, $s2
    v0 = 1;                                                     // 0x006f787c: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0x8c) = v0;                             // 0x006f7880: sw $v0, 0x8c($s2)
    a0 = *(int32_t*)(s3);                                       // 0x006f7884: lw $a0, 0($s3)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x006f7888: lw $v0, 0x44($a0)
    if (v0 == 0) goto label_0x6f789c;                           // 0x006f788c: beqz $v0, 0x6f789c
    /* nop */                                                   // 0x006f7890: nop 
    /* call function at address in v0 */                        // 0x006f7894: jalr $v0
    a1 = s2;                                                    // 0x006f7898: move $a1, $s2
label_0x6f789c:
    func_006f7498();  // 6f7498                                 // 0x006f789c: jal 0x6f7498
    a0 = s2;                                                    // 0x006f78a0: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f78a4: ld $ra, 0x40($sp)
label_0x6f78a8:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f78a8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f78ac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f78b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f78b4: ld $s0, 0($sp)
    return;                                                     // 0x006f78b8: jr $ra
    sp = sp + 0x50;                                             // 0x006f78bc: addiu $sp, $sp, 0x50
}