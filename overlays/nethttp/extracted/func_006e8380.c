void func_006e8380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8380: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8384: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8388: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e838c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8390: sd $s2, 0x20($sp)
    if (a1 == 0) goto label_0x6e83ac;                           // 0x006e8394: beqz $a1, 0x6e83ac
    *(uint64_t*)(sp) = s0;                                      // 0x006e8398: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e839c: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((s1) + 0x7c);                              // 0x006e83a0: lw $s2, 0x7c($s1)
    goto label_0x6e83b8;                                        // 0x006e83a4: b 0x6e83b8
    s0 = *(uint32_t*)((v0) + 0x4c);                             // 0x006e83a8: lwu $s0, 0x4c($v0)
label_0x6e83ac:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e83ac: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((s1) + 0x70);                              // 0x006e83b0: lw $s2, 0x70($s1)
    s0 = *(uint32_t*)((v0) + 0x44);                             // 0x006e83b4: lwu $s0, 0x44($v0)
label_0x6e83b8:
    if (s2 == 0) goto label_0x6e8410;                           // 0x006e83b8: beqz $s2, 0x6e8410
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e83bc: ld $ra, 0x30($sp)
    func_006d4530();  // 6d4530                                 // 0x006e83c0: jal 0x6d4530
    a0 = s2;                                                    // 0x006e83c4: move $a0, $s2
    v1 = 8;                                                     // 0x006e83c8: addiu $v1, $zero, 8
    if (v0 != v1) { v0 = *(int32_t*)((s1) + 0x50); goto label_0x6e83e4; }  // 0x006e83cc: bnel $v0, $v1, 0x6e83e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e83d0: lw $v0, 0x50($s1)
    v0 = s0 + 7;                                                // 0x006e83d4: daddiu $v0, $s0, 7
    v0 = (unsigned)v0 >> 3;  // 64-bit                          // 0x006e83d8: dsrl $v0, $v0, 3
    s0 = v0 << 3;  // 64-bit                                    // 0x006e83dc: dsll $s0, $v0, 3
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e83e0: lw $v0, 0x50($s1)
label_0x6e83e4:
    a0 = s2;                                                    // 0x006e83e4: move $a0, $s2
    a3 = (int64_t)s0 << 0x20;                                   // 0x006e83e8: dsll32 $a3, $s0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006e83ec: dsra32 $a3, $a3, 0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e83f0: ld $ra, 0x30($sp)
    a1 = *(int32_t*)((v0) + 0x5c);                              // 0x006e83f4: lw $a1, 0x5c($v0)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e83f8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e83fc: ld $s1, 0x10($sp)
    a2 = a1;                                                    // 0x006e8400: move $a2, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006e8404: ld $s0, 0($sp)
    return func_006d39d8();  // Tail call                       // 0x006e8408: j 0x6d39d8
    sp = sp + 0x40;                                             // 0x006e840c: addiu $sp, $sp, 0x40
label_0x6e8410:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8410: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8414: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8418: ld $s0, 0($sp)
    return;                                                     // 0x006e841c: jr $ra
    sp = sp + 0x40;                                             // 0x006e8420: addiu $sp, $sp, 0x40
}