void func_006df878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006df878: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006df87c: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006df880: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006df884: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006df888: sd $s0, 0x10($sp)
    s2 = a1;                                                    // 0x006df88c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006df890: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006df894: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006df898: sd $s1, 0x20($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006df89c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6df8e0;                           // 0x006df8a0: beqz $v0, 0x6df8e0
    *(uint32_t*)(sp) = 0;                                       // 0x006df8a4: sw $zero, 0($sp)
    s1 = sp + 4;                                                // 0x006df8a8: addiu $s1, $sp, 4
    a2 = *(int32_t*)(s0);                                       // 0x006df8ac: lw $a2, 0($s0)
label_0x6df8b0:
    a0 = s3;                                                    // 0x006df8b0: move $a0, $s3
    a1 = s2;                                                    // 0x006df8b4: move $a1, $s2
    a3 = sp;                                                    // 0x006df8b8: move $a3, $sp
    t0 = s1;                                                    // 0x006df8bc: move $t0, $s1
    func_006df780();  // 6df780                                 // 0x006df8c0: jal 0x6df780
    t1 = 4;                                                     // 0x006df8c4: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6df8e8;                           // 0x006df8c8: bnez $v0, 0x6df8e8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006df8cc: ld $ra, 0x50($sp)
    s0 = s0 + 4;                                                // 0x006df8d0: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006df8d4: lw $v0, 0($s0)
    if (v0 != 0) { a2 = *(int32_t*)(s0); goto label_0x6df8b0; } // 0x006df8d8: bnezl $v0, 0x6df8b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006df8dc: lw $a2, 0($s0)
label_0x6df8e0:
    v0 = 0;                                                     // 0x006df8e0: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006df8e4: ld $ra, 0x50($sp)
label_0x6df8e8:
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006df8e8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006df8ec: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006df8f0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006df8f4: ld $s0, 0x10($sp)
    return;                                                     // 0x006df8f8: jr $ra
    sp = sp + 0x60;                                             // 0x006df8fc: addiu $sp, $sp, 0x60
}