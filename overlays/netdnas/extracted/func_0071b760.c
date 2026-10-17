void func_0071b760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b760: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b764: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x0071b768: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b76c: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0071b770: move $s2, $a0
    t0 = sp;                                                    // 0x0071b774: move $t0, $sp
    a0 = a1;                                                    // 0x0071b778: move $a0, $a1
    a1 = a2;                                                    // 0x0071b77c: move $a1, $a2
    a2 = a3;                                                    // 0x0071b780: move $a2, $a3
    a3 = t1;                                                    // 0x0071b784: move $a3, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b788: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b78c: sd $ra, 0x28($sp)
    func_0071b0e8();  // 71b0e8                                 // 0x0071b790: jal 0x71b0e8
    s0 = t2;                                                    // 0x0071b794: move $s0, $t2
    a1 = s2;                                                    // 0x0071b798: move $a1, $s2
    a2 = s1;                                                    // 0x0071b79c: move $a2, $s1
    if (v0 != 0) goto label_0x71b7b8;                           // 0x0071b7a0: bnez $v0, 0x71b7b8
    a3 = s0;                                                    // 0x0071b7a4: move $a3, $s0
    func_0071b2f8();  // 71b2f8                                 // 0x0071b7a8: jal 0x71b2f8
    a0 = *(int32_t*)(sp);                                       // 0x0071b7ac: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b7c0;                           // 0x0071b7b0: beqz $v0, 0x71b7c0
    /* nop */                                                   // 0x0071b7b4: nop 
label_0x71b7b8:
    goto label_0x71b7d4;                                        // 0x0071b7b8: b 0x71b7d4
    v0 = -1;                                                    // 0x0071b7bc: addiu $v0, $zero, -1
label_0x71b7c0:
    func_0071b378();  // 71b378                                 // 0x0071b7c0: jal 0x71b378
    a0 = *(int32_t*)(sp);                                       // 0x0071b7c4: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b7c8: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b7cc: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b7d0: move $v0, $v1
label_0x71b7d4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b7d4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b7d8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b7dc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b7e0: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b7e4: jr $ra
    sp = sp + 0x30;                                             // 0x0071b7e8: addiu $sp, $sp, 0x30
}