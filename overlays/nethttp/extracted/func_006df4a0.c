void func_006df4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df4a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006df4a4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006df4a8: move $s0, $a0
    if (s0 == 0) goto label_0x6df4e0;                           // 0x006df4ac: beqz $s0, 0x6df4e0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df4b0: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006df4b4: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6df4c8;                           // 0x006df4b8: beqz $v0, 0x6df4c8
    a1 = 2;                                                     // 0x006df4bc: addiu $a1, $zero, 2
    /* call function at address in v0 */                        // 0x006df4c0: jalr $v0
    a2 = s0;                                                    // 0x006df4c4: move $a2, $s0
label_0x6df4c8:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006df4c8: lw $v0, 0x10($s0)
    v0 = v0 & 1;                                                // 0x006df4cc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6df4e4;                           // 0x006df4d0: beqz $v0, 0x6df4e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df4d4: ld $ra, 0x10($sp)
    func_006defa8();  // 6defa8                                 // 0x006df4d8: jal 0x6defa8
    a0 = s0;                                                    // 0x006df4dc: move $a0, $s0
label_0x6df4e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df4e0: ld $ra, 0x10($sp)
label_0x6df4e4:
    s0 = *(int64_t*)(sp);                                       // 0x006df4e4: ld $s0, 0($sp)
    return;                                                     // 0x006df4e8: jr $ra
    sp = sp + 0x20;                                             // 0x006df4ec: addiu $sp, $sp, 0x20
}