void func_005cfb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cfb40: addiu $sp, $sp, -0x10
    a1 = 0x60 << 16;                                            // 0x005cfb44: lui $a1, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005cfb48: sd $ra, 0($sp)
    a1 = 0x005fe688;  // a1 + -0x1978                           // 0x005cfb4c: addiu $a1, $a1, -0x1978
    a2 = g_005fe688;  // Global at 0x005fe688                   // 0x005cfb50: lbu $a2, 0($a1)
    v1 = 4;                                                     // 0x005cfb54: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x5cfbd0;                          // 0x005cfb58: beq $a2, $v1, 0x5cfbd0
    v0 = 0;                                                     // 0x005cfb5c: move $v0, $zero
    v1 = 3;                                                     // 0x005cfb60: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5cfbc0;                          // 0x005cfb64: beq $a2, $v1, 0x5cfbc0
    v1 = 2;                                                     // 0x005cfb68: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5cfbb0;                          // 0x005cfb6c: beq $a2, $v1, 0x5cfbb0
    /* nop */                                                   // 0x005cfb70: nop 
    v1 = 1;                                                     // 0x005cfb74: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5cfba0;                          // 0x005cfb78: beq $a2, $v1, 0x5cfba0
    /* nop */                                                   // 0x005cfb7c: nop 
    if (a2 == 0) goto label_0x5cfb90;                           // 0x005cfb80: beqz $a2, 0x5cfb90
    /* nop */                                                   // 0x005cfb84: nop 
    goto label_0x5cfbdc;                                        // 0x005cfb88: b 0x5cfbdc
    ra = *(int64_t*)(sp);                                       // 0x005cfb8c: ld $ra, 0($sp)
label_0x5cfb90:
    func_005cfbf0();  // 5cfbf0                                 // 0x005cfb90: jal 0x5cfbf0
    /* nop */                                                   // 0x005cfb94: nop 
    goto label_0x5cfbd8;                                        // 0x005cfb98: b 0x5cfbd8
    /* nop */                                                   // 0x005cfb9c: nop 
label_0x5cfba0:
    func_005cfc90();  // 5cfc90                                 // 0x005cfba0: jal 0x5cfc90
    /* nop */                                                   // 0x005cfba4: nop 
    goto label_0x5cfbd8;                                        // 0x005cfba8: b 0x5cfbd8
    /* nop */                                                   // 0x005cfbac: nop 
label_0x5cfbb0:
    func_005cff50();  // 5cff50                                 // 0x005cfbb0: jal 0x5cff50
    /* nop */                                                   // 0x005cfbb4: nop 
    goto label_0x5cfbd8;                                        // 0x005cfbb8: b 0x5cfbd8
    /* nop */                                                   // 0x005cfbbc: nop 
label_0x5cfbc0:
    func_005d0380();  // 5d0380                                 // 0x005cfbc0: jal 0x5d0380
    /* nop */                                                   // 0x005cfbc4: nop 
    goto label_0x5cfbd8;                                        // 0x005cfbc8: b 0x5cfbd8
    /* nop */                                                   // 0x005cfbcc: nop 
label_0x5cfbd0:
    func_005d0540();  // 5d0540                                 // 0x005cfbd0: jal 0x5d0540
    /* nop */                                                   // 0x005cfbd4: nop 
label_0x5cfbd8:
    ra = *(int64_t*)(sp);                                       // 0x005cfbd8: ld $ra, 0($sp)
label_0x5cfbdc:
    return;                                                     // 0x005cfbdc: jr $ra
    sp = sp + 0x10;                                             // 0x005cfbe0: addiu $sp, $sp, 0x10
}