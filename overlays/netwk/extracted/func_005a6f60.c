void func_005a6f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a6f60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a6f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6f68: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005a6f6c: jal 0x545bb0
    s0 = a0;                                                    // 0x005a6f70: move $s0, $a0
    if (v0 != 0) goto label_0x5a7030;                           // 0x005a6f74: bnez $v0, 0x5a7030
    /* nop */                                                   // 0x005a6f78: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005a6f7c: lb $a0, 1($s0)
    v1 = 9;                                                     // 0x005a6f80: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5a7028;                          // 0x005a6f84: beq $a0, $v1, 0x5a7028
    v1 = 3;                                                     // 0x005a6f88: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a6ff8;                          // 0x005a6f8c: beq $a0, $v1, 0x5a6ff8
    /* nop */                                                   // 0x005a6f90: nop 
    v1 = 2;                                                     // 0x005a6f94: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a6fd8;                          // 0x005a6f98: beq $a0, $v1, 0x5a6fd8
    v1 = 1;                                                     // 0x005a6f9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a6fc8;                          // 0x005a6fa0: beq $a0, $v1, 0x5a6fc8
    /* nop */                                                   // 0x005a6fa4: nop 
    if (a0 == 0) goto label_0x5a6fb8;                           // 0x005a6fa8: beqz $a0, 0x5a6fb8
    /* nop */                                                   // 0x005a6fac: nop 
    goto label_0x5a7034;                                        // 0x005a6fb0: b 0x5a7034
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6fb4: ld $ra, 0x10($sp)
label_0x5a6fb8:
    func_005a7040();  // 5a7040                                 // 0x005a6fb8: jal 0x5a7040
    a0 = s0;                                                    // 0x005a6fbc: move $a0, $s0
    goto label_0x5a7030;                                        // 0x005a6fc0: b 0x5a7030
    /* nop */                                                   // 0x005a6fc4: nop 
label_0x5a6fc8:
    func_005b1b40();  // 5b1b40                                 // 0x005a6fc8: jal 0x5b1b40
    a0 = s0;                                                    // 0x005a6fcc: move $a0, $s0
    goto label_0x5a7030;                                        // 0x005a6fd0: b 0x5a7030
    /* nop */                                                   // 0x005a6fd4: nop 
label_0x5a6fd8:
    func_005cfb40();  // 5cfb40                                 // 0x005a6fd8: jal 0x5cfb40
    a0 = s0;                                                    // 0x005a6fdc: move $a0, $s0
    if (v0 == 0) goto label_0x5a7030;                           // 0x005a6fe0: beqz $v0, 0x5a7030
    a0 = s0;                                                    // 0x005a6fe4: move $a0, $s0
    func_005cfad0();  // 5cfad0                                 // 0x005a6fe8: jal 0x5cfad0
    a1 = 1;                                                     // 0x005a6fec: addiu $a1, $zero, 1
    goto label_0x5a7030;                                        // 0x005a6ff0: b 0x5a7030
    /* nop */                                                   // 0x005a6ff4: nop 
label_0x5a6ff8:
    func_005ccf50();  // 5ccf50                                 // 0x005a6ff8: jal 0x5ccf50
    a0 = s0;                                                    // 0x005a6ffc: move $a0, $s0
    v1 = 1;                                                     // 0x005a7000: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5a7018;                          // 0x005a7004: beq $v0, $v1, 0x5a7018
    a0 = s0;                                                    // 0x005a7008: move $a0, $s0
    v1 = -2;                                                    // 0x005a700c: addiu $v1, $zero, -2
    if (v0 != v1) goto label_0x5a7030;                          // 0x005a7010: bne $v0, $v1, 0x5a7030
    /* nop */                                                   // 0x005a7014: nop 
label_0x5a7018:
    func_005cd020();  // 5cd020                                 // 0x005a7018: jal 0x5cd020
    /* nop */                                                   // 0x005a701c: nop 
    goto label_0x5a7030;                                        // 0x005a7020: b 0x5a7030
    /* nop */                                                   // 0x005a7024: nop 
label_0x5a7028:
    func_005cbeb0();  // 5cbeb0                                 // 0x005a7028: jal 0x5cbeb0
    a0 = s0;                                                    // 0x005a702c: move $a0, $s0
label_0x5a7030:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7030: ld $ra, 0x10($sp)
label_0x5a7034:
    s0 = *(vec128_t*)(sp);                                      // 0x005a7034: lq $s0, 0($sp)
    return;                                                     // 0x005a7038: jr $ra
    sp = sp + 0x20;                                             // 0x005a703c: addiu $sp, $sp, 0x20
}