void func_006d77f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d77f8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d77fc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d7800: sd $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006d7804: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7808: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006d780c: move $s1, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d7810: sd $ra, 0x60($sp)
    s0 = a1;                                                    // 0x006d7814: move $s0, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d7818: sd $s4, 0x50($sp)
    if (s2 == 0) goto label_0x6d7844;                           // 0x006d781c: beqz $s2, 0x6d7844
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d7820: sd $s3, 0x40($sp)
    s3 = 0x70 << 16;                                            // 0x006d7824: lui $s3, 0x70
    v0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7828: lw $v0, 0x5fc0($s3)
    if (v0 != 0) goto label_0x6d784c;                           // 0x006d782c: bnez $v0, 0x6d784c
    /* nop */                                                   // 0x006d7830: nop 
    func_006d7538();  // 6d7538                                 // 0x006d7834: jal 0x6d7538
    /* nop */                                                   // 0x006d7838: nop 
    if (v0 != 0) goto label_0x6d784c;                           // 0x006d783c: bnez $v0, 0x6d784c
    /* nop */                                                   // 0x006d7840: nop 
label_0x6d7844:
    goto label_0x6d78b0;                                        // 0x006d7844: b 0x6d78b0
    v0 = 0;                                                     // 0x006d7848: move $v0, $zero
label_0x6d784c:
    v0 = 0xffff << 16;                                          // 0x006d784c: lui $v0, 0xffff
    s4 = s0 & 0x8000;                                           // 0x006d7850: andi $s4, $s0, 0x8000
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d7854: ori $v0, $v0, 0x7fff
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006d7858: sw $s2, 8($sp)
    s0 = s0 & v0;                                               // 0x006d785c: and $s0, $s0, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006d7860: sw $s0, 0($sp)
    /* nop */                                                   // 0x006d7864: nop 
label_0x6d7868:
    a0 = *(int32_t*)((s3) + 0x5fc0);                            // 0x006d7868: lw $a0, 0x5fc0($s3)
    func_006d6228();  // 6d6228                                 // 0x006d786c: jal 0x6d6228
    a1 = sp;                                                    // 0x006d7870: move $a1, $sp
    v1 = v0;                                                    // 0x006d7874: move $v1, $v0
    if (v1 == 0) goto label_0x6d78b0;                           // 0x006d7878: beqz $v1, 0x6d78b0
    v0 = 0;                                                     // 0x006d787c: move $v0, $zero
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7880: lw $v0, 4($v1)
    if (v0 == 0) { v0 = *(int32_t*)((v1) + 0xc); goto label_0x6d78b0; }  // 0x006d7884: beqzl $v0, 0x6d78b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7888: lw $v0, 0xc($v1)
    if (s4 != 0) { v0 = *(int32_t*)((v1) + 0xc); goto label_0x6d78b0; }  // 0x006d788c: bnezl $s4, 0x6d78b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7890: lw $v0, 0xc($v1)
    s1 = s1 + 1;                                                // 0x006d7894: addiu $s1, $s1, 1
    v0 = (s1 < 0xb) ? 1 : 0;                                    // 0x006d7898: slti $v0, $s1, 0xb
    if (v0 == 0) { v0 = 0; goto label_0x6d78b0; }               // 0x006d789c: beqzl $v0, 0x6d78b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d78a0: move $v0, $zero
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006d78a4: lw $v0, 0xc($v1)
    goto label_0x6d7868;                                        // 0x006d78a8: b 0x6d7868
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006d78ac: sw $v0, 8($sp)
label_0x6d78b0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d78b0: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d78b4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d78b8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d78bc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d78c0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d78c4: ld $s0, 0x10($sp)
    return;                                                     // 0x006d78c8: jr $ra
    sp = sp + 0x70;                                             // 0x006d78cc: addiu $sp, $sp, 0x70
}