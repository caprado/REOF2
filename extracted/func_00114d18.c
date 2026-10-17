void func_00114d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00114d18: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00114d1c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00114d20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00114d24: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00114d28: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x00114d2c: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00114d30: sd $s0, 0($sp)
    s0 = COP0_REG12;  // Read system control register           // 0x00114d34: mfc0 $s0, $12
    v0 = 1 << 16;                                               // 0x00114d38: lui $v0, 1
    s0 = s0 & v0;                                               // 0x00114d3c: and $s0, $s0, $v0
    if (s0 == 0) goto label_0x114d50;                           // 0x00114d40: beqz $s0, 0x114d50
    /* nop */                                                   // 0x00114d44: nop 
    func_0011d320();  // 11d320                                 // 0x00114d48: jal 0x11d320
    /* nop */                                                   // 0x00114d4c: nop 
label_0x114d50:
    a0 = 0xffff << 16;                                          // 0x00114d50: lui $a0, 0xffff
    a0 = 0xffffffc0;  // a0 | 0xffc0                            // 0x00114d54: ori $a0, $a0, 0xffc0
    a1 = s1 & a0;                                               // 0x00114d58: and $a1, $s1, $a0
    func_00114c70();  // 114c70                                 // 0x00114d5c: jal 0x114c70
    a0 = s2 & a0;                                               // 0x00114d60: and $a0, $s2, $a0
    if (s0 == 0) goto label_0x114d80;                           // 0x00114d64: beqz $s0, 0x114d80
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00114d68: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00114d6c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00114d70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00114d74: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x00114d78: j 0x11d378
    sp = sp + 0x40;                                             // 0x00114d7c: addiu $sp, $sp, 0x40
label_0x114d80:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00114d80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00114d84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00114d88: ld $s0, 0($sp)
    return;                                                     // 0x00114d8c: jr $ra
    sp = sp + 0x40;                                             // 0x00114d90: addiu $sp, $sp, 0x40
}