void func_006f7e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7e78: addiu $sp, $sp, -0x30
    v0 = a1;                                                    // 0x006f7e7c: move $v0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7e80: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7e84: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006f7e88: move $s1, $a0
    if (s1 == 0) goto label_0x6f7eb0;                           // 0x006f7e8c: beqz $s1, 0x6f7eb0
    *(uint64_t*)(sp) = s0;                                      // 0x006f7e90: sd $s0, 0($sp)
    if (v0 != 0) goto label_0x6f7ea8;                           // 0x006f7e94: bnez $v0, 0x6f7ea8
    s0 = v0;                                                    // 0x006f7e98: move $s0, $v0
    func_006cc010();  // 6cc010                                 // 0x006f7e9c: jal 0x6cc010
    a0 = s1;                                                    // 0x006f7ea0: move $a0, $s1
    s0 = v0;                                                    // 0x006f7ea4: move $s0, $v0
label_0x6f7ea8:
    if (s0 != 0) goto label_0x6f7eb8;                           // 0x006f7ea8: bnez $s0, 0x6f7eb8
    /* nop */                                                   // 0x006f7eac: nop 
label_0x6f7eb0:
    goto label_0x6f7ecc;                                        // 0x006f7eb0: b 0x6f7ecc
    v0 = 0;                                                     // 0x006f7eb4: move $v0, $zero
label_0x6f7eb8:
    func_006cbef0();  // 6cbef0                                 // 0x006f7eb8: jal 0x6cbef0
    a0 = s1;                                                    // 0x006f7ebc: move $a0, $s1
    a0 = v0;                                                    // 0x006f7ec0: move $a0, $v0
    func_006f7db0();  // 6f7db0                                 // 0x006f7ec4: jal 0x6f7db0
    a1 = s0;                                                    // 0x006f7ec8: move $a1, $s0
label_0x6f7ecc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7ecc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7ed0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7ed4: ld $s0, 0($sp)
    return;                                                     // 0x006f7ed8: jr $ra
    sp = sp + 0x30;                                             // 0x006f7edc: addiu $sp, $sp, 0x30
}