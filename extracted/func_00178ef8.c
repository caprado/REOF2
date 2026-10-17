void func_00178ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00178ef8: addiu $sp, $sp, -0x20
    v0 = a0;                                                    // 0x00178efc: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00178f00: sd $s0, 0($sp)
    a0 = a1;                                                    // 0x00178f04: move $a0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00178f08: sd $s1, 8($sp)
    if (v0 <= 0) goto label_0x178f34;                           // 0x00178f0c: blez $v0, 0x178f34
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00178f10: sd $ra, 0x10($sp)
    s1 = a0;                                                    // 0x00178f14: move $s1, $a0
    s0 = v0;                                                    // 0x00178f18: move $s0, $v0
    a0 = s1;                                                    // 0x00178f1c: move $a0, $s1
label_0x178f20:
    s1 = s1 + 0x10;                                             // 0x00178f20: addiu $s1, $s1, 0x10
    func_00178ec8();  // 178ec8                                 // 0x00178f24: jal 0x178ec8
    s0 = s0 + -1;                                               // 0x00178f28: addiu $s0, $s0, -1
    if (s0 != 0) goto label_0x178f20;                           // 0x00178f2c: bnez $s0, 0x178f20
    a0 = s1;                                                    // 0x00178f30: move $a0, $s1
label_0x178f34:
    s0 = *(int64_t*)(sp);                                       // 0x00178f34: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178f38: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00178f3c: ld $ra, 0x10($sp)
    return;                                                     // 0x00178f40: jr $ra
    sp = sp + 0x20;                                             // 0x00178f44: addiu $sp, $sp, 0x20
}