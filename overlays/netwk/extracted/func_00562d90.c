void func_00562d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562d90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562d94: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562d98: jal 0x563140
    /* nop */                                                   // 0x00562d9c: nop 
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562da0: lw $a1, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562da4: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a1) + 0x2e);                              // 0x00562da8: lbu $a0, 0x2e($a1)
    if (a0 == v1) goto label_0x562dd4;                          // 0x00562dac: beq $a0, $v1, 0x562dd4
    v1 = 8;                                                     // 0x00562db0: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562dc4;                          // 0x00562db4: beq $a0, $v1, 0x562dc4
    /* nop */                                                   // 0x00562db8: nop 
    goto label_0x562e10;                                        // 0x00562dbc: b 0x562e10
    ra = *(int64_t*)(sp);                                       // 0x00562dc0: ld $ra, 0($sp)
label_0x562dc4:
    func_00565640();  // 565640                                 // 0x00562dc4: jal 0x565640
    /* nop */                                                   // 0x00562dc8: nop 
    goto label_0x562e0c;                                        // 0x00562dcc: b 0x562e0c
    /* nop */                                                   // 0x00562dd0: nop 
label_0x562dd4:
    a0 = *(uint8_t*)((a1) + 0x2c);                              // 0x00562dd4: lbu $a0, 0x2c($a1)
    v1 = 2;                                                     // 0x00562dd8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x562e04;                          // 0x00562ddc: beq $a0, $v1, 0x562e04
    v1 = 1;                                                     // 0x00562de0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x562df4;                          // 0x00562de4: beq $a0, $v1, 0x562df4
    /* nop */                                                   // 0x00562de8: nop 
    goto label_0x562e0c;                                        // 0x00562dec: b 0x562e0c
    /* nop */                                                   // 0x00562df0: nop 
label_0x562df4:
    func_00568fd0();  // 568fd0                                 // 0x00562df4: jal 0x568fd0
    /* nop */                                                   // 0x00562df8: nop 
    goto label_0x562e0c;                                        // 0x00562dfc: b 0x562e0c
    /* nop */                                                   // 0x00562e00: nop 
label_0x562e04:
    func_00568f60();  // 568f60                                 // 0x00562e04: jal 0x568f60
    /* nop */                                                   // 0x00562e08: nop 
label_0x562e0c:
    ra = *(int64_t*)(sp);                                       // 0x00562e0c: ld $ra, 0($sp)
label_0x562e10:
    return;                                                     // 0x00562e10: jr $ra
    sp = sp + 0x10;                                             // 0x00562e14: addiu $sp, $sp, 0x10
}