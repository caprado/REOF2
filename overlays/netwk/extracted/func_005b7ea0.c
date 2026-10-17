void func_005b7ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b7ea0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005b7ea4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005b7ea8: sd $ra, 0($sp)
    func_005b7ef0();  // 5b7ef0                                 // 0x005b7eac: jal 0x5b7ef0
    *(uint8_t*)((a0) + 0x45a) = v0;                             // 0x005b7eb0: sb $v0, 0x45a($a0)
    v1 = -2;                                                    // 0x005b7eb4: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5b7edc;                          // 0x005b7eb8: beq $v0, $v1, 0x5b7edc
    v1 = -1;                                                    // 0x005b7ebc: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b7ee4;                          // 0x005b7ec0: beq $v0, $v1, 0x5b7ee4
    /* nop */                                                   // 0x005b7ec4: nop 
    v1 = 1;                                                     // 0x005b7ec8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b7ee4;                          // 0x005b7ecc: beq $v0, $v1, 0x5b7ee4
    /* nop */                                                   // 0x005b7ed0: nop 
    goto label_0x5b7ee8;                                        // 0x005b7ed4: b 0x5b7ee8
    ra = *(int64_t*)(sp);                                       // 0x005b7ed8: ld $ra, 0($sp)
label_0x5b7edc:
    func_005a58e0();  // 5a58e0                                 // 0x005b7edc: jal 0x5a58e0
    /* nop */                                                   // 0x005b7ee0: nop 
label_0x5b7ee4:
    ra = *(int64_t*)(sp);                                       // 0x005b7ee4: ld $ra, 0($sp)
label_0x5b7ee8:
    return;                                                     // 0x005b7ee8: jr $ra
    sp = sp + 0x10;                                             // 0x005b7eec: addiu $sp, $sp, 0x10
}