void func_006c9160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c9160: addiu $sp, $sp, -0x10
    at = 0x77 << 16;                                            // 0x006c9164: lui $at, 0x77
    *(uint64_t*)(sp) = ra;                                      // 0x006c9168: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x006c916c: addiu $v1, $zero, 1
    a0 = g_0076a605;  // Global at 0x0076a605                   // 0x006c9170: lbu $a0, -0x59fb($at)
    if (a0 != v1) goto label_0x6c918c;                          // 0x006c9174: bne $a0, $v1, 0x6c918c
    a0 = 0x6d << 16;                                            // 0x006c9178: lui $a0, 0x6d
    at = 0x77 << 16;                                            // 0x006c917c: lui $at, 0x77
    a0 = 0x006c8fa0;  // a0 + -0x7060                           // 0x006c9180: addiu $a0, $a0, -0x7060
    func_001af2f0();  // 1af2f0                                 // 0x006c9184: jal 0x1af2f0
    g_0076a605 = 0;  // Global at 0x0076a605                    // 0x006c9188: sb $zero, -0x59fb($at)
label_0x6c918c:
    ra = *(int64_t*)(sp);                                       // 0x006c918c: ld $ra, 0($sp)
    return;                                                     // 0x006c9190: jr $ra
    sp = sp + 0x10;                                             // 0x006c9194: addiu $sp, $sp, 0x10
}