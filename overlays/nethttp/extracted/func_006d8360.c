void func_006d8360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d8360: addiu $sp, $sp, -0x50
    v0 = 0x70 << 16;                                            // 0x006d8364: lui $v0, 0x70
    *(uint32_t*)(sp) = a0;                                      // 0x006d8368: sw $a0, 0($sp)
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d836c: lw $a0, 0x74a0($v0)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d8370: sd $ra, 0x40($sp)
    if (a0 == 0) goto label_0x6d83a0;                           // 0x006d8374: beqz $a0, 0x6d83a0
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006d8378: sw $sp, 0x30($sp)
    v0 = 1;                                                     // 0x006d837c: addiu $v0, $zero, 1
    a1 = sp + 0x20;                                             // 0x006d8380: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d8384: sw $v0, 0x20($sp)
    func_006d6228();  // 6d6228                                 // 0x006d8388: jal 0x6d6228
    *(uint32_t*)((sp) + 0x24) = sp;                             // 0x006d838c: sw $sp, 0x24($sp)
    if (v0 == 0) goto label_0x6d83a4;                           // 0x006d8390: beqz $v0, 0x6d83a4
    a1 = 0x70 << 16;                                            // 0x006d8394: lui $a1, 0x70
    goto label_0x6d83d0;                                        // 0x006d8398: b 0x6d83d0
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d839c: lw $v1, 4($v0)
label_0x6d83a0:
    a1 = 0x70 << 16;                                            // 0x006d83a0: lui $a1, 0x70
label_0x6d83a4:
    t0 = 0x6e << 16;                                            // 0x006d83a4: lui $t0, 0x6e
    a1 = 0x00706f78;  // a1 + 0x6f78                            // 0x006d83a8: addiu $a1, $a1, 0x6f78
    t0 = 0x006d8828;  // t0 + -0x77d8                           // 0x006d83ac: addiu $t0, $t0, -0x77d8
    a0 = sp + 0x30;                                             // 0x006d83b0: addiu $a0, $sp, 0x30
    a2 = 0x64;                                                  // 0x006d83b4: addiu $a2, $zero, 0x64
    func_006d8420();  // 6d8420                                 // 0x006d83b8: jal 0x6d8420
    a3 = 4;                                                     // 0x006d83bc: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d83d0; } // 0x006d83c0: bnezl $v0, 0x6d83d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d83c4: lw $v1, 0($v0)
    goto label_0x6d83d4;                                        // 0x006d83c8: b 0x6d83d4
    v0 = 0;                                                     // 0x006d83cc: move $v0, $zero
label_0x6d83d0:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d83d0: lw $v0, 8($v1)
label_0x6d83d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d83d4: ld $ra, 0x40($sp)
    return;                                                     // 0x006d83d8: jr $ra
    sp = sp + 0x50;                                             // 0x006d83dc: addiu $sp, $sp, 0x50
}