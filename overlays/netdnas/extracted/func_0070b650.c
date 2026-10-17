void func_0070b650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070b650: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070b654: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0070b658: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070b65c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0070b660: move $s2, $a2
    a1 = sp;                                                    // 0x0070b664: move $a1, $sp
    a2 = 8;                                                     // 0x0070b668: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070b66c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070b670: sd $ra, 0x28($sp)
    func_0070b838();  // 70b838                                 // 0x0070b674: jal 0x70b838
    s0 = a0;                                                    // 0x0070b678: move $s0, $a0
    a1 = 0x74 << 16;                                            // 0x0070b67c: lui $a1, 0x74
    a0 = s0;                                                    // 0x0070b680: move $a0, $s0
    if (v0 != 0) goto label_0x70b6a4;                           // 0x0070b684: bnez $v0, 0x70b6a4
    a1 = 0x007467c0;  // a1 + 0x67c0                            // 0x0070b688: addiu $a1, $a1, 0x67c0
    v0 = *(int32_t*)(sp);                                       // 0x0070b68c: lw $v0, 0($sp)
    *(uint32_t*)(v0) = s1;                                      // 0x0070b690: sw $s1, 0($v0)
    v1 = *(int32_t*)(sp);                                       // 0x0070b694: lw $v1, 0($sp)
    *(uint32_t*)((v1) + 4) = s2;                                // 0x0070b698: sw $s2, 4($v1)
    func_0070b470();  // 70b470                                 // 0x0070b69c: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x0070b6a0: lw $a2, 0($sp)
label_0x70b6a4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070b6a4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070b6a8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070b6ac: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070b6b0: ld $ra, 0x28($sp)
    return;                                                     // 0x0070b6b4: jr $ra
    sp = sp + 0x30;                                             // 0x0070b6b8: addiu $sp, $sp, 0x30
}