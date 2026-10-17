void func_006c9110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c9110: addiu $sp, $sp, -0x10
    at = 0x77 << 16;                                            // 0x006c9114: lui $at, 0x77
    *(uint64_t*)(sp) = ra;                                      // 0x006c9118: sd $ra, 0($sp)
    v1 = g_0076a605;  // Global at 0x0076a605                   // 0x006c911c: lbu $v1, -0x59fb($at)
    if (v1 != 0) goto label_0x6c9148;                           // 0x006c9120: bnez $v1, 0x6c9148
    a0 = 1;                                                     // 0x006c9124: addiu $a0, $zero, 1
    func_006b53b0();  // 6b53b0                                 // 0x006c9128: jal 0x6b53b0
    /* nop */                                                   // 0x006c912c: nop 
    a0 = 0x6d << 16;                                            // 0x006c9130: lui $a0, 0x6d
    v0 = 1;                                                     // 0x006c9134: addiu $v0, $zero, 1
    at = 0x77 << 16;                                            // 0x006c9138: lui $at, 0x77
    a0 = 0x006c8fa0;  // a0 + -0x7060                           // 0x006c913c: addiu $a0, $a0, -0x7060
    func_001af280();  // 1af280                                 // 0x006c9140: jal 0x1af280
    g_0076a605 = v0;  // Global at 0x0076a605                   // 0x006c9144: sb $v0, -0x59fb($at)
label_0x6c9148:
    ra = *(int64_t*)(sp);                                       // 0x006c9148: ld $ra, 0($sp)
    return;                                                     // 0x006c914c: jr $ra
    sp = sp + 0x10;                                             // 0x006c9150: addiu $sp, $sp, 0x10
}