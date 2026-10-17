void func_0016b070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016b070: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016b074: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016b078: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016b07c: sd $s1, 8($sp)
    s1 = s0 + 0x1ae4;                                           // 0x0016b080: addiu $s1, $s0, 0x1ae4
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016b084: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0016b088: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016b08c: sd $ra, 0x18($sp)
    a2 = s2;                                                    // 0x0016b090: move $a2, $s2
    func_00167960();  // 167960                                 // 0x0016b094: jal 0x167960
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0016b098: lw $a1, 0x18($s1)
    a0 = s0;                                                    // 0x0016b09c: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x0016b0a0: lw $a1, 0x14($s1)
    func_00167960();  // 167960                                 // 0x0016b0a4: jal 0x167960
    a2 = s2;                                                    // 0x0016b0a8: move $a2, $s2
    a0 = s0;                                                    // 0x0016b0ac: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x0016b0b0: lw $a1, 0x1c($s1)
    a2 = s2;                                                    // 0x0016b0b4: move $a2, $s2
    s0 = *(int64_t*)(sp);                                       // 0x0016b0b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016b0bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016b0c0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016b0c4: ld $ra, 0x18($sp)
    return func_00167960();  // Tail call                       // 0x0016b0c8: j 0x167960
    sp = sp + 0x20;                                             // 0x0016b0cc: addiu $sp, $sp, 0x20
}