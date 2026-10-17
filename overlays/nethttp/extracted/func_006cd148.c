void func_006cd148() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd148: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x006cd14c: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd150: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd154: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006cd158: lw $v1, 0x14($a0)
    if (v1 != v0) goto label_0x6cd178;                          // 0x006cd15c: bne $v1, $v0, 0x6cd178
    s0 = 0;                                                     // 0x006cd160: move $s0, $zero
    func_006d58e8();  // 6d58e8                                 // 0x006cd164: jal 0x6d58e8
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd168: lw $a0, 0x1c($a0)
    v1 = 0x2711;                                                // 0x006cd16c: addiu $v1, $zero, 0x2711
    goto label_0x6cd184;                                        // 0x006cd170: b 0x6cd184
    if (v0 == 0) s0 = v1;                                       // 0x006cd174: movz $s0, $v1, $v0
label_0x6cd178:
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd178: lw $v0, 0x1c($a0)
    func_006d1e30();  // 6d1e30                                 // 0x006cd17c: jal 0x6d1e30
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006cd180: lw $a0, 4($v0)
label_0x6cd184:
    v0 = s0;                                                    // 0x006cd184: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd188: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd18c: ld $s0, 0($sp)
    return;                                                     // 0x006cd190: jr $ra
    sp = sp + 0x20;                                             // 0x006cd194: addiu $sp, $sp, 0x20
}