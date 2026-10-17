void func_006c8e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8e30: addiu $sp, $sp, -0x10
    at = 0x77 << 16;                                            // 0x006c8e34: lui $at, 0x77
    *(uint64_t*)(sp) = ra;                                      // 0x006c8e38: sd $ra, 0($sp)
    v0 = 2;                                                     // 0x006c8e3c: addiu $v0, $zero, 2
    v1 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006c8e40: lbu $v1, -0x59f2($at)
    if (v1 == v0) goto label_0x6c8e84;                          // 0x006c8e44: beq $v1, $v0, 0x6c8e84
    v0 = 1;                                                     // 0x006c8e48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6c8e74;                          // 0x006c8e4c: beq $v1, $v0, 0x6c8e74
    /* nop */                                                   // 0x006c8e50: nop 
    if (v1 == 0) goto label_0x6c8e64;                           // 0x006c8e54: beqz $v1, 0x6c8e64
    /* nop */                                                   // 0x006c8e58: nop 
    goto label_0x6c8e8c;                                        // 0x006c8e5c: b 0x6c8e8c
    /* nop */                                                   // 0x006c8e60: nop 
label_0x6c8e64:
    func_006c5cc0();  // 6c5cc0                                 // 0x006c8e64: jal 0x6c5cc0
    /* nop */                                                   // 0x006c8e68: nop 
    goto label_0x6c8e8c;                                        // 0x006c8e6c: b 0x6c8e8c
    /* nop */                                                   // 0x006c8e70: nop 
label_0x6c8e74:
    func_006c81e0();  // 6c81e0                                 // 0x006c8e74: jal 0x6c81e0
    /* nop */                                                   // 0x006c8e78: nop 
    goto label_0x6c8e8c;                                        // 0x006c8e7c: b 0x6c8e8c
    /* nop */                                                   // 0x006c8e80: nop 
label_0x6c8e84:
    func_006c6240();  // 6c6240                                 // 0x006c8e84: jal 0x6c6240
    /* nop */                                                   // 0x006c8e88: nop 
label_0x6c8e8c:
    func_006c55e0();  // 6c55e0                                 // 0x006c8e8c: jal 0x6c55e0
    /* nop */                                                   // 0x006c8e90: nop 
    a0 = 0x6c;                                                  // 0x006c8e94: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8e98: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8e9c: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c8ea0: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c8ea4: jal 0x1aea70
    a1 = 5;                                                     // 0x006c8ea8: addiu $a1, $zero, 5
    ra = *(int64_t*)(sp);                                       // 0x006c8eac: ld $ra, 0($sp)
    return;                                                     // 0x006c8eb0: jr $ra
    sp = sp + 0x10;                                             // 0x006c8eb4: addiu $sp, $sp, 0x10
}