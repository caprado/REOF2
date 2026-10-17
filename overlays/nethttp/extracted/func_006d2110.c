void func_006d2110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2110: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d2114: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2118: sd $ra, 0x10($sp)
    func_006cd050();  // 6cd050                                 // 0x006d211c: jal 0x6cd050
    s0 = a0;                                                    // 0x006d2120: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x006d2124: lw $v0, 0x24($v0)
    if (v0 != 0) goto label_0x6d2150;                           // 0x006d2128: bnez $v0, 0x6d2150
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d212c: ld $ra, 0x10($sp)
    a0 = 0xa;                                                   // 0x006d2130: addiu $a0, $zero, 0xa
    s0 = *(int64_t*)(sp);                                       // 0x006d2134: ld $s0, 0($sp)
    a1 = 0x67;                                                  // 0x006d2138: addiu $a1, $zero, 0x67
    a2 = 0xe;                                                   // 0x006d213c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d2140: move $a3, $zero
    t0 = 0;                                                     // 0x006d2144: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006d2148: j 0x6d3230
    sp = sp + 0x20;                                             // 0x006d214c: addiu $sp, $sp, 0x20
label_0x6d2150:
    /* call function at address in v0 */                        // 0x006d2150: jalr $v0
    a0 = s0;                                                    // 0x006d2154: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2158: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d215c: ld $s0, 0($sp)
    return;                                                     // 0x006d2160: jr $ra
    sp = sp + 0x20;                                             // 0x006d2164: addiu $sp, $sp, 0x20
}