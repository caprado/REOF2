void func_006c9128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9128: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c912c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9130: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9134: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9138: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c913c: sd $ra, 0x30($sp)
    func_006c9190();  // 6c9190                                 // 0x006c9140: jal 0x6c9190
    s1 = a1;                                                    // 0x006c9144: move $s1, $a1
    func_006c2888();  // 6c2888                                 // 0x006c9148: jal 0x6c2888
    a0 = v0;                                                    // 0x006c914c: move $a0, $v0
    s0 = v0;                                                    // 0x006c9150: move $s0, $v0
    if (s0 != 0) goto label_0x6c9164;                           // 0x006c9154: bnez $s0, 0x6c9164
    a2 = s1;                                                    // 0x006c9158: move $a2, $s1
    goto label_0x6c9178;                                        // 0x006c915c: b 0x6c9178
    v0 = 0;                                                     // 0x006c9160: move $v0, $zero
label_0x6c9164:
    a3 = s2;                                                    // 0x006c9164: move $a3, $s2
    a0 = s0;                                                    // 0x006c9168: move $a0, $s0
    func_006c2e70();  // 6c2e70                                 // 0x006c916c: jal 0x6c2e70
    a1 = 0x6a;                                                  // 0x006c9170: addiu $a1, $zero, 0x6a
    v0 = s0;                                                    // 0x006c9174: move $v0, $s0
label_0x6c9178:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9178: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c917c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9180: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9184: ld $s0, 0($sp)
    return;                                                     // 0x006c9188: jr $ra
    sp = sp + 0x40;                                             // 0x006c918c: addiu $sp, $sp, 0x40
}