void func_0017c6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017c6e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017c6ec: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0017c6f0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017c6f4: sd $s1, 0x18($sp)
    a1 = sp;                                                    // 0x0017c6f8: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0017c6fc: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0017c700: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0017c704: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x0017c708: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0017c70c: sd $ra, 0x38($sp)
    a2 = sp + 4;                                                // 0x0017c710: addiu $a2, $sp, 4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017c714: sd $s2, 0x20($sp)
    func_0017cf28();  // 17cf28                                 // 0x0017c718: jal 0x17cf28
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x0017c71c: lw $s2, 0x48($s0)
    a1 = *(int32_t*)(sp);                                       // 0x0017c720: lw $a1, 0($sp)
    a0 = s3;                                                    // 0x0017c724: move $a0, $s3
    a2 = s2;                                                    // 0x0017c728: move $a2, $s2
    s1 = (unsigned)s2 >> 0x1f;                                  // 0x0017c72c: srl $s1, $s2, 0x1f
    a1 = a1 << 1;                                               // 0x0017c730: sll $a1, $a1, 1
    func_0017cf18();  // 17cf18                                 // 0x0017c734: jal 0x17cf18
    s1 = s2 + s1;                                               // 0x0017c738: addu $s1, $s2, $s1
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017c73c: lw $v0, 0x48($s0)
    s1 = s1 >> 1;                                               // 0x0017c740: sra $s1, $s1, 1
    a0 = s0;                                                    // 0x0017c744: move $a0, $s0
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017c748: srl $v1, $v0, 0x1f
    a1 = s1;                                                    // 0x0017c74c: move $a1, $s1
    v0 = v0 + v1;                                               // 0x0017c750: addu $v0, $v0, $v1
    v0 = v0 >> 1;                                               // 0x0017c754: sra $v0, $v0, 1
    func_0017d1d8();  // 17d1d8                                 // 0x0017c758: jal 0x17d1d8
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x0017c75c: sw $v0, 0x48($s0)
    a0 = s3;                                                    // 0x0017c760: move $a0, $s3
    a1 = s0;                                                    // 0x0017c764: move $a1, $s0
    func_0017c7d0();  // 17c7d0                                 // 0x0017c768: jal 0x17c7d0
    a2 = s4;                                                    // 0x0017c76c: move $a2, $s4
    a0 = s3;                                                    // 0x0017c770: move $a0, $s3
    a1 = *(int32_t*)(sp);                                       // 0x0017c774: lw $a1, 0($sp)
    a2 = s2;                                                    // 0x0017c778: move $a2, $s2
    func_0017cf18();  // 17cf18                                 // 0x0017c77c: jal 0x17cf18
    a1 = a1 << 1;                                               // 0x0017c780: sll $a1, $a1, 1
    a0 = s0;                                                    // 0x0017c784: move $a0, $s0
    func_0017d1d8();  // 17d1d8                                 // 0x0017c788: jal 0x17d1d8
    a1 = s2;                                                    // 0x0017c78c: move $a1, $s2
    a0 = s0;                                                    // 0x0017c790: move $a0, $s0
    func_0017d150();  // 17d150                                 // 0x0017c794: jal 0x17d150
    a1 = s1;                                                    // 0x0017c798: move $a1, $s1
    a0 = s3;                                                    // 0x0017c79c: move $a0, $s3
    a2 = *(int32_t*)(sp);                                       // 0x0017c7a0: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x0017c7a4: move $a1, $s0
    func_0017c7d0();  // 17c7d0                                 // 0x0017c7a8: jal 0x17c7d0
    a2 = s4 + a2;                                               // 0x0017c7ac: addu $a2, $s4, $a2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017c7b0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017c7b4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017c7b8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0017c7bc: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0017c7c0: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0017c7c4: ld $ra, 0x38($sp)
    return;                                                     // 0x0017c7c8: jr $ra
    sp = sp + 0x40;                                             // 0x0017c7cc: addiu $sp, $sp, 0x40
}