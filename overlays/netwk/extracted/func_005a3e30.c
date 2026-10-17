void func_005a3e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a3e30: addiu $sp, $sp, -0x10
    v0 = 0x81;                                                  // 0x005a3e34: addiu $v0, $zero, 0x81
    *(uint64_t*)(sp) = ra;                                      // 0x005a3e38: sd $ra, 0($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x005a3e3c: lbu $v1, 0($a0)
    if (v1 != v0) goto label_0x5a3e68;                          // 0x005a3e40: bne $v1, $v0, 0x5a3e68
    a2 = a1;                                                    // 0x005a3e44: move $a2, $a1
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005a3e48: lbu $v1, 1($a0)
    v0 = 0x40;                                                  // 0x005a3e4c: addiu $v0, $zero, 0x40
    if (v1 != v0) goto label_0x5a3e68;                          // 0x005a3e50: bne $v1, $v0, 0x5a3e68
    a1 = 0;                                                     // 0x005a3e54: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a3e58: jal 0x107c70
    /* nop */                                                   // 0x005a3e5c: nop 
    goto label_0x5a3e74;                                        // 0x005a3e60: b 0x5a3e74
    ra = *(int64_t*)(sp);                                       // 0x005a3e64: ld $ra, 0($sp)
label_0x5a3e68:
    func_005a3c50();  // 5a3c50                                 // 0x005a3e68: jal 0x5a3c50
    /* nop */                                                   // 0x005a3e6c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005a3e70: ld $ra, 0($sp)
label_0x5a3e74:
    return;                                                     // 0x005a3e74: jr $ra
    sp = sp + 0x10;                                             // 0x005a3e78: addiu $sp, $sp, 0x10
}