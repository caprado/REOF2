void func_00114ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00114ef8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00114efc: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00114f00: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x00114f04: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00114f08: sd $s0, 0($sp)
    s0 = COP0_REG12;  // Read system control register           // 0x00114f0c: mfc0 $s0, $12
    v0 = 1 << 16;                                               // 0x00114f10: lui $v0, 1
    s0 = s0 & v0;                                               // 0x00114f14: and $s0, $s0, $v0
    if (s0 == 0) goto label_0x114f28;                           // 0x00114f18: beqz $s0, 0x114f28
    /* nop */                                                   // 0x00114f1c: nop 
    func_0011d320();  // 11d320                                 // 0x00114f20: jal 0x11d320
    /* nop */                                                   // 0x00114f24: nop 
label_0x114f28:
    func_00114040();  // 114040                                 // 0x00114f28: jal 0x114040
    a0 = s1;                                                    // 0x00114f2c: move $a0, $s1
    s1 = v0;                                                    // 0x00114f30: move $s1, $v0
    /* memory sync */                                           // 0x00114f34: sync 
    if (s0 == 0) goto label_0x114f4c;                           // 0x00114f38: beqz $s0, 0x114f4c
    v0 = s1;                                                    // 0x00114f3c: move $v0, $s1
    func_0011d378();  // 11d378                                 // 0x00114f40: jal 0x11d378
    /* nop */                                                   // 0x00114f44: nop 
    v0 = s1;                                                    // 0x00114f48: move $v0, $s1
label_0x114f4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00114f4c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00114f50: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00114f54: ld $s0, 0($sp)
    return;                                                     // 0x00114f58: jr $ra
    sp = sp + 0x30;                                             // 0x00114f5c: addiu $sp, $sp, 0x30
}