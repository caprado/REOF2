void func_0015f998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f998: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f99c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015f9a0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f9a4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f9a8: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f9ac: jal 0x15fc80
    s1 = a0;                                                    // 0x0015f9b0: move $s1, $a0
    a0 = 0x22 << 16;                                            // 0x0015f9b4: lui $a0, 0x22
    a1 = s0;                                                    // 0x0015f9b8: move $a1, $s0
    if (v0 != 0) goto label_0x15f9d8;                           // 0x0015f9bc: bnez $v0, 0x15f9d8
    a0 = 0x00227c50;  // a0 + 0x7c50                            // 0x0015f9c0: addiu $a0, $a0, 0x7c50
    s0 = *(int64_t*)(sp);                                       // 0x0015f9c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f9c8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f9cc: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015f9d0: j 0x163410
    sp = sp + 0x20;                                             // 0x0015f9d4: addiu $sp, $sp, 0x20
label_0x15f9d8:
    func_00172000();  // 172000                                 // 0x0015f9d8: jal 0x172000
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0015f9dc: lw $a0, 0x40($s1)
    a0 = 0x22 << 16;                                            // 0x0015f9e0: lui $a0, 0x22
    if (v0 == 0) goto label_0x15fa00;                           // 0x0015f9e4: beqz $v0, 0x15fa00
    a0 = 0x00227c80;  // a0 + 0x7c80                            // 0x0015f9e8: addiu $a0, $a0, 0x7c80
    s0 = *(int64_t*)(sp);                                       // 0x0015f9ec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f9f0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f9f4: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015f9f8: j 0x163410
    sp = sp + 0x20;                                             // 0x0015f9fc: addiu $sp, $sp, 0x20
label_0x15fa00:
    s0 = *(int64_t*)(sp);                                       // 0x0015fa00: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fa04: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fa08: ld $ra, 0x10($sp)
    return;                                                     // 0x0015fa0c: jr $ra
    sp = sp + 0x20;                                             // 0x0015fa10: addiu $sp, $sp, 0x20
}