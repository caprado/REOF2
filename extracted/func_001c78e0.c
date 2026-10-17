void func_001c78e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c78e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c78e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c78e8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c78ec: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001c78f0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c78f4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001c78f8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001c78fc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001c7900: move $s1, $a2
    func_001c7770();  // 1c7770                                 // 0x001c7904: jal 0x1c7770
    s0 = a3;                                                    // 0x001c7908: move $s0, $a3
    v0 = 0x31 << 16;                                            // 0x001c790c: lui $v0, 0x31
    a2 = (int64_t)s1 << 0x30;                                   // 0x001c7910: dsll32 $a2, $s1, 0x10
    v0 = 0x0031669c;  // v0 + 0x669c                            // 0x001c7914: addiu $v0, $v0, 0x669c
    a1 = s0;                                                    // 0x001c7918: move $a1, $s0
    g_0031669c = s3;  // Global at 0x0031669c                   // 0x001c791c: sh $s3, 0($v0)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x001c7920: dsra32 $a2, $a2, 0x10
    g_0031669e = s2;  // Global at 0x0031669e                   // 0x001c7924: sh $s2, 2($v0)
    a0 = 0x003166a2;  // v0 + 6                                 // 0x001c7928: addiu $a0, $v0, 6
    func_00107ab8();  // 107ab8                                 // 0x001c792c: jal 0x107ab8
    g_003166a0 = s1;  // Global at 0x003166a0                   // 0x001c7930: sh $s1, 4($v0)
    a0 = 3;                                                     // 0x001c7934: addiu $a0, $zero, 3
    a1 = 0x126;                                                 // 0x001c7938: addiu $a1, $zero, 0x126
    func_001c75b0();  // 1c75b0                                 // 0x001c793c: jal 0x1c75b0
    a2 = 0x20;                                                  // 0x001c7940: addiu $a2, $zero, 0x20
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c7944: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c7948: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c794c: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c7950: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c7954: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c7958: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c795c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c7960: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7964: lq $s0, 0($sp)
    return;                                                     // 0x001c7968: jr $ra
    sp = sp + 0x50;                                             // 0x001c796c: addiu $sp, $sp, 0x50
}