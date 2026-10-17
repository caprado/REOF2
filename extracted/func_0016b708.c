void func_0016b708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016b708: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016b70c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016b710: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016b714: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016b718: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016b71c: sd $ra, 0x20($sp)
    func_0016b858();  // 16b858                                 // 0x0016b720: jal 0x16b858
    s1 = a0;                                                    // 0x0016b724: move $s1, $a0
    s0 = v0;                                                    // 0x0016b728: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x16b794; } // 0x0016b72c: beqzl $s0, 0x16b794
    /* (delay slot executed only when the branch above is taken) */  // 0x0016b730: ld $s0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0016b734: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x16b790;                           // 0x0016b738: beqz $v1, 0x16b790
    v0 = 0;                                                     // 0x0016b73c: move $v0, $zero
    s2 = *(int32_t*)((s1) + 0x1aec);                            // 0x0016b740: lw $s2, 0x1aec($s1)
    func_00168f38();  // 168f38                                 // 0x0016b744: jal 0x168f38
    a0 = s1;                                                    // 0x0016b748: move $a0, $s1
    func_0016b7b0();  // 16b7b0                                 // 0x0016b74c: jal 0x16b7b0
    a0 = s1;                                                    // 0x0016b750: move $a0, $s1
    a0 = s1;                                                    // 0x0016b754: move $a0, $s1
    a1 = s2;                                                    // 0x0016b758: move $a1, $s2
    a2 = s0;                                                    // 0x0016b75c: move $a2, $s0
    func_0016b7b8();  // 16b7b8                                 // 0x0016b760: jal 0x16b7b8
    s3 = s1 + 0xcc0;                                            // 0x0016b764: addiu $s3, $s1, 0xcc0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x16b794; } // 0x0016b768: bnezl $v0, 0x16b794
    /* (delay slot executed only when the branch above is taken) */  // 0x0016b76c: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0016b770: lw $v1, 0x1c($s0)
    *(uint32_t*)((s2) + 0x20) = v1;                             // 0x0016b774: sw $v1, 0x20($s2)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0016b778: lw $a0, 0x20($s0)
    *(uint32_t*)((s2) + 0x24) = a0;                             // 0x0016b77c: sw $a0, 0x24($s2)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0016b780: lw $v1, 0x14($s0)
    *(uint32_t*)((s3) + 0x114) = v1;                            // 0x0016b784: sw $v1, 0x114($s3)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0016b788: lw $a0, 0x18($s0)
    *(uint32_t*)((s2) + 0xc) = a0;                              // 0x0016b78c: sw $a0, 0xc($s2)
label_0x16b790:
    s0 = *(int64_t*)(sp);                                       // 0x0016b790: ld $s0, 0($sp)
label_0x16b794:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016b794: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016b798: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016b79c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016b7a0: ld $ra, 0x20($sp)
    return;                                                     // 0x0016b7a4: jr $ra
    sp = sp + 0x30;                                             // 0x0016b7a8: addiu $sp, $sp, 0x30
}