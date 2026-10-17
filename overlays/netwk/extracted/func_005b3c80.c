void func_005b3c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b3c80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b3c84: sd $ra, 0($sp)
    func_005b3ce0();  // 5b3ce0                                 // 0x005b3c88: jal 0x5b3ce0
    a0 = 1;                                                     // 0x005b3c8c: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x5b3cc4;                           // 0x005b3c90: beqz $v0, 0x5b3cc4
    v1 = -2;                                                    // 0x005b3c94: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5b3cbc;                          // 0x005b3c98: beq $v0, $v1, 0x5b3cbc
    /* nop */                                                   // 0x005b3c9c: nop 
    v1 = -1;                                                    // 0x005b3ca0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b3cb4;                          // 0x005b3ca4: beq $v0, $v1, 0x5b3cb4
    /* nop */                                                   // 0x005b3ca8: nop 
    goto label_0x5b3cc8;                                        // 0x005b3cac: b 0x5b3cc8
    v0 = v1;                                                    // 0x005b3cb0: move $v0, $v1
label_0x5b3cb4:
    goto label_0x5b3cc8;                                        // 0x005b3cb4: b 0x5b3cc8
    v0 = v1;                                                    // 0x005b3cb8: move $v0, $v1
label_0x5b3cbc:
    goto label_0x5b3cc8;                                        // 0x005b3cbc: b 0x5b3cc8
    v0 = 0;                                                     // 0x005b3cc0: move $v0, $zero
label_0x5b3cc4:
    v0 = 1;                                                     // 0x005b3cc4: addiu $v0, $zero, 1
label_0x5b3cc8:
    ra = *(int64_t*)(sp);                                       // 0x005b3cc8: ld $ra, 0($sp)
    return;                                                     // 0x005b3ccc: jr $ra
    sp = sp + 0x10;                                             // 0x005b3cd0: addiu $sp, $sp, 0x10
}