void func_0054ab80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ab80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0054ab84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054ab88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ab8c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054ab90: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x0054ab94: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x54abb0;                          // 0x0054ab98: beq $a0, $v1, 0x54abb0
    /* nop */                                                   // 0x0054ab9c: nop 
    if (a0 == 0) goto label_0x54ac04;                           // 0x0054aba0: beqz $a0, 0x54ac04
    /* nop */                                                   // 0x0054aba4: nop 
    goto label_0x54ac08;                                        // 0x0054aba8: b 0x54ac08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054abac: ld $ra, 0x10($sp)
label_0x54abb0:
    func_00549240();  // 549240                                 // 0x0054abb0: jal 0x549240
    /* nop */                                                   // 0x0054abb4: nop 
    func_00551b40();  // 551b40                                 // 0x0054abb8: jal 0x551b40
    /* nop */                                                   // 0x0054abbc: nop 
    func_005b4910();  // 5b4910                                 // 0x0054abc0: jal 0x5b4910
    /* nop */                                                   // 0x0054abc4: nop 
    at = 0x87 << 16;                                            // 0x0054abc8: lui $at, 0x87
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054abcc: lbu $v1, -0x42ab($at)
    if (v1 != 0) goto label_0x54abfc;                           // 0x0054abd0: bnez $v1, 0x54abfc
    v1 = 6;                                                     // 0x0054abd4: addiu $v1, $zero, 6
    v1 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x0054abd8: lbu $v1, -0x5ba4($gp)
    a0 = 1;                                                     // 0x0054abdc: addiu $a0, $zero, 1
    at = 0x87 << 16;                                            // 0x0054abe0: lui $at, 0x87
    if (v1 == a0) goto label_0x54ac04;                          // 0x0054abe4: beq $v1, $a0, 0x54ac04
    g_0086bd55 = a0;  // Global at 0x0086bd55                   // 0x0054abe8: sb $a0, -0x42ab($at)
    func_005a4c80();  // 5a4c80                                 // 0x0054abec: jal 0x5a4c80
    a0 = 0;                                                     // 0x0054abf0: move $a0, $zero
    goto label_0x54ac04;                                        // 0x0054abf4: b 0x54ac04
    /* nop */                                                   // 0x0054abf8: nop 
label_0x54abfc:
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x0054abfc: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x0054ac00: sb $zero, 0xf($s0)
label_0x54ac04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ac04: ld $ra, 0x10($sp)
label_0x54ac08:
    s0 = *(vec128_t*)(sp);                                      // 0x0054ac08: lq $s0, 0($sp)
    return;                                                     // 0x0054ac0c: jr $ra
    sp = sp + 0x20;                                             // 0x0054ac10: addiu $sp, $sp, 0x20
}