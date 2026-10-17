void func_005b7ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b7ef0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005b7ef4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005b7ef8: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0x8f8);                              // 0x005b7efc: lb $v1, 0x8f8($a0)
    if (v1 == v0) goto label_0x5b7f28;                          // 0x005b7f00: beq $v1, $v0, 0x5b7f28
    a1 = a0 + 0x8f8;                                            // 0x005b7f04: addiu $a1, $a0, 0x8f8
    if (v1 == 0) goto label_0x5b7f18;                           // 0x005b7f08: beqz $v1, 0x5b7f18
    /* nop */                                                   // 0x005b7f0c: nop 
    goto label_0x5b7f30;                                        // 0x005b7f10: b 0x5b7f30
    v0 = -1;                                                    // 0x005b7f14: addiu $v0, $zero, -1
label_0x5b7f18:
    func_005b7f40();  // 5b7f40                                 // 0x005b7f18: jal 0x5b7f40
    /* nop */                                                   // 0x005b7f1c: nop 
    goto label_0x5b7f34;                                        // 0x005b7f20: b 0x5b7f34
    ra = *(int64_t*)(sp);                                       // 0x005b7f24: ld $ra, 0($sp)
label_0x5b7f28:
    func_005b7fe0();  // 5b7fe0                                 // 0x005b7f28: jal 0x5b7fe0
    /* nop */                                                   // 0x005b7f2c: nop 
label_0x5b7f30:
    ra = *(int64_t*)(sp);                                       // 0x005b7f30: ld $ra, 0($sp)
label_0x5b7f34:
    return;                                                     // 0x005b7f34: jr $ra
    sp = sp + 0x10;                                             // 0x005b7f38: addiu $sp, $sp, 0x10
}