void func_0017b6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017b6f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017b6fc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0017b700: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017b704: sd $s1, 0x18($sp)
    a1 = sp;                                                    // 0x0017b708: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0017b70c: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0017b710: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0017b714: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x0017b718: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0017b71c: sd $ra, 0x38($sp)
    a2 = sp + 4;                                                // 0x0017b720: addiu $a2, $sp, 4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0017b724: sd $s2, 0x20($sp)
    func_0017cf28();  // 17cf28                                 // 0x0017b728: jal 0x17cf28
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x0017b72c: lw $s2, 0x48($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017b730: lw $v0, 0x48($s0)
    a0 = s0;                                                    // 0x0017b734: move $a0, $s0
    s1 = (unsigned)s2 >> 0x1f;                                  // 0x0017b738: srl $s1, $s2, 0x1f
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017b73c: srl $v1, $v0, 0x1f
    s1 = s2 + s1;                                               // 0x0017b740: addu $s1, $s2, $s1
    v0 = v0 + v1;                                               // 0x0017b744: addu $v0, $v0, $v1
    s1 = s1 >> 1;                                               // 0x0017b748: sra $s1, $s1, 1
    v0 = v0 >> 1;                                               // 0x0017b74c: sra $v0, $v0, 1
    a1 = s1;                                                    // 0x0017b750: move $a1, $s1
    func_0017d1d8();  // 17d1d8                                 // 0x0017b754: jal 0x17d1d8
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x0017b758: sw $v0, 0x48($s0)
    a0 = s3;                                                    // 0x0017b75c: move $a0, $s3
    a2 = s4;                                                    // 0x0017b760: move $a2, $s4
    func_0017b830();  // 17b830                                 // 0x0017b764: jal 0x17b830
    a1 = s0;                                                    // 0x0017b768: move $a1, $s0
    a0 = s0;                                                    // 0x0017b76c: move $a0, $s0
    func_0017d1d8();  // 17d1d8                                 // 0x0017b770: jal 0x17d1d8
    a1 = s2;                                                    // 0x0017b774: move $a1, $s2
    a0 = s0;                                                    // 0x0017b778: move $a0, $s0
    func_0017d150();  // 17d150                                 // 0x0017b77c: jal 0x17d150
    a1 = s1;                                                    // 0x0017b780: move $a1, $s1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017b784: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017b788: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0017b78c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0017b790: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0017b794: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0017b798: ld $ra, 0x38($sp)
    return;                                                     // 0x0017b79c: jr $ra
    sp = sp + 0x40;                                             // 0x0017b7a0: addiu $sp, $sp, 0x40
}