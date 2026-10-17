void func_0013c4a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1;                                                    // 0x0013c4a8: move $v1, $a1
    a1 = a0;                                                    // 0x0013c4ac: move $a1, $a0
    sp = sp + -0x10;                                            // 0x0013c4b0: addiu $sp, $sp, -0x10
    v0 = 0x20 << 16;                                            // 0x0013c4b4: lui $v0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0013c4b8: sd $ra, 0($sp)
    a3 = 0x00204490;  // v0 + 0x4490                            // 0x0013c4bc: addiu $a3, $v0, 0x4490
    *(uint32_t*)(v1) = 0;                                       // 0x0013c4c0: sw $zero, 0($v1)
    a0 = v1;                                                    // 0x0013c4c4: move $a0, $v1
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0013c4c8: sw $zero, 4($v1)
    v0 = g_00204490;  // Global at 0x00204490                   // 0x0013c4cc: lw $v0, 0($a3)
    if (v0 == 0) goto label_0x13c4e8;                           // 0x0013c4d0: beqz $v0, 0x13c4e8
    a2 = v0;                                                    // 0x0013c4d4: move $a2, $v0
    a3 = *(int32_t*)((a3) + 4);                                 // 0x0013c4d8: lw $a3, 4($a3)
    ra = *(int64_t*)(sp);                                       // 0x0013c4dc: ld $ra, 0($sp)
    return func_0013c3b8();  // Tail call                       // 0x0013c4e0: j 0x13c3b8
    sp = sp + 0x10;                                             // 0x0013c4e4: addiu $sp, $sp, 0x10
label_0x13c4e8:
    ra = *(int64_t*)(sp);                                       // 0x0013c4e8: ld $ra, 0($sp)
    return;                                                     // 0x0013c4ec: jr $ra
    sp = sp + 0x10;                                             // 0x0013c4f0: addiu $sp, $sp, 0x10
}