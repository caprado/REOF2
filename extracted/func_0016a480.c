void func_0016a480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016a480: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016a484: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0016a488: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016a48c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0016a490: move $s3, $a2
    a1 = t0;                                                    // 0x0016a494: move $a1, $t0
    a2 = t1;                                                    // 0x0016a498: move $a2, $t1
    *(uint64_t*)(sp) = s0;                                      // 0x0016a49c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016a4a0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016a4a4: sd $ra, 0x20($sp)
    func_0016aa40();  // 16aa40                                 // 0x0016a4a8: jal 0x16aa40
    s1 = a3;                                                    // 0x0016a4ac: move $s1, $a3
    s0 = v0;                                                    // 0x0016a4b0: move $s0, $v0
    v0 = 1;                                                     // 0x0016a4b4: addiu $v0, $zero, 1
    if (s0 != v0) { v0 = s0; goto label_0x16a4d4; }             // 0x0016a4b8: bnel $s0, $v0, 0x16a4d4
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a4bc: move $v0, $s0
    if (s2 == 0) goto label_0x16a4d0;                           // 0x0016a4c0: beqz $s2, 0x16a4d0
    a0 = s3;                                                    // 0x0016a4c4: move $a0, $s3
    /* call function at address in s2 */                        // 0x0016a4c8: jalr $s2
    a1 = s1;                                                    // 0x0016a4cc: move $a1, $s1
label_0x16a4d0:
    v0 = s0;                                                    // 0x0016a4d0: move $v0, $s0
label_0x16a4d4:
    s0 = *(int64_t*)(sp);                                       // 0x0016a4d4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016a4d8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016a4dc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016a4e0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016a4e4: ld $ra, 0x20($sp)
    return;                                                     // 0x0016a4e8: jr $ra
    sp = sp + 0x30;                                             // 0x0016a4ec: addiu $sp, $sp, 0x30
}