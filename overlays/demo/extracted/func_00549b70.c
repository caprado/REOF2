void func_00549b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549b70: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00549b74: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x549b90;                          // 0x00549b78: bne $a2, $v0, 0x549b90
    *(uint64_t*)(sp) = ra;                                      // 0x00549b7c: sd $ra, 0($sp)
    func_00549a70();  // 549a70                                 // 0x00549b80: jal 0x549a70
    /* nop */                                                   // 0x00549b84: nop 
    goto label_0x549b9c;                                        // 0x00549b88: b 0x549b9c
    ra = *(int64_t*)(sp);                                       // 0x00549b8c: ld $ra, 0($sp)
label_0x549b90:
    func_00549ac0();  // 549ac0                                 // 0x00549b90: jal 0x549ac0
    /* nop */                                                   // 0x00549b94: nop 
    ra = *(int64_t*)(sp);                                       // 0x00549b98: ld $ra, 0($sp)
label_0x549b9c:
    return;                                                     // 0x00549b9c: jr $ra
    sp = sp + 0x10;                                             // 0x00549ba0: addiu $sp, $sp, 0x10
}