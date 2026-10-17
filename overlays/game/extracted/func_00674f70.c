void func_00674f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00674f70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00674f74: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00674f78: lbu $v1, 4($a0)
    if (v1 == 0) goto label_0x674f8c;                           // 0x00674f7c: beqz $v1, 0x674f8c
    v0 = 8;                                                     // 0x00674f80: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x674fac;                          // 0x00674f84: bne $v1, $v0, 0x674fac
    a1 = 0;                                                     // 0x00674f88: move $a1, $zero
label_0x674f8c:
    v0 = *(uint8_t*)((a0) + 0xbbf);                             // 0x00674f8c: lbu $v0, 0xbbf($a0)
    if (v0 == 0) goto label_0x674fa8;                           // 0x00674f90: beqz $v0, 0x674fa8
    a1 = 2;                                                     // 0x00674f94: addiu $a1, $zero, 2
    func_0057b7b0();  // 57b7b0                                 // 0x00674f98: jal 0x57b7b0
    /* nop */                                                   // 0x00674f9c: nop 
    goto label_0x674fb8;                                        // 0x00674fa0: b 0x674fb8
    ra = *(int64_t*)(sp);                                       // 0x00674fa4: ld $ra, 0($sp)
label_0x674fa8:
    a1 = 0;                                                     // 0x00674fa8: move $a1, $zero
label_0x674fac:
    func_0057b7b0();  // 57b7b0                                 // 0x00674fac: jal 0x57b7b0
    /* nop */                                                   // 0x00674fb0: nop 
    ra = *(int64_t*)(sp);                                       // 0x00674fb4: ld $ra, 0($sp)
label_0x674fb8:
    return;                                                     // 0x00674fb8: jr $ra
    sp = sp + 0x10;                                             // 0x00674fbc: addiu $sp, $sp, 0x10
}