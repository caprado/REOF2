void func_005b7e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b7e00: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x005b7e04: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005b7e08: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005b7e0c: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5b7e38;                          // 0x005b7e10: beq $a1, $v1, 0x5b7e38
    /* nop */                                                   // 0x005b7e14: nop 
    if (a1 == 0) goto label_0x5b7e28;                           // 0x005b7e18: beqz $a1, 0x5b7e28
    /* nop */                                                   // 0x005b7e1c: nop 
    goto label_0x5b7e44;                                        // 0x005b7e20: b 0x5b7e44
    ra = *(int64_t*)(sp);                                       // 0x005b7e24: ld $ra, 0($sp)
label_0x5b7e28:
    func_005b7e50();  // 5b7e50                                 // 0x005b7e28: jal 0x5b7e50
    /* nop */                                                   // 0x005b7e2c: nop 
    goto label_0x5b7e40;                                        // 0x005b7e30: b 0x5b7e40
    /* nop */                                                   // 0x005b7e34: nop 
label_0x5b7e38:
    func_005b7ea0();  // 5b7ea0                                 // 0x005b7e38: jal 0x5b7ea0
    /* nop */                                                   // 0x005b7e3c: nop 
label_0x5b7e40:
    ra = *(int64_t*)(sp);                                       // 0x005b7e40: ld $ra, 0($sp)
label_0x5b7e44:
    return;                                                     // 0x005b7e44: jr $ra
    sp = sp + 0x10;                                             // 0x005b7e48: addiu $sp, $sp, 0x10
}