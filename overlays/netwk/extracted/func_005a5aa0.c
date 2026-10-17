void func_005a5aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a5aa0: addiu $sp, $sp, -0x10
    a2 = 1;                                                     // 0x005a5aa4: addiu $a2, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005a5aa8: sd $ra, 0($sp)
    v1 = 4;                                                     // 0x005a5aac: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 0x45a) = a2;                             // 0x005a5ab0: sb $a2, 0x45a($a0)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005a5ab4: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5a5b2c;                          // 0x005a5ab8: beq $a1, $v1, 0x5a5b2c
    v1 = 3;                                                     // 0x005a5abc: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5a5b1c;                          // 0x005a5ac0: beq $a1, $v1, 0x5a5b1c
    /* nop */                                                   // 0x005a5ac4: nop 
    v1 = 2;                                                     // 0x005a5ac8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a5b0c;                          // 0x005a5acc: beq $a1, $v1, 0x5a5b0c
    /* nop */                                                   // 0x005a5ad0: nop 
    if (a1 == a2) goto label_0x5a5afc;                          // 0x005a5ad4: beq $a1, $a2, 0x5a5afc
    /* nop */                                                   // 0x005a5ad8: nop 
    if (a1 == 0) goto label_0x5a5aec;                           // 0x005a5adc: beqz $a1, 0x5a5aec
    /* nop */                                                   // 0x005a5ae0: nop 
    goto label_0x5a5b38;                                        // 0x005a5ae4: b 0x5a5b38
    ra = *(int64_t*)(sp);                                       // 0x005a5ae8: ld $ra, 0($sp)
label_0x5a5aec:
    func_005a5b40();  // 5a5b40                                 // 0x005a5aec: jal 0x5a5b40
    /* nop */                                                   // 0x005a5af0: nop 
    goto label_0x5a5b34;                                        // 0x005a5af4: b 0x5a5b34
    /* nop */                                                   // 0x005a5af8: nop 
label_0x5a5afc:
    func_005a5ec0();  // 5a5ec0                                 // 0x005a5afc: jal 0x5a5ec0
    /* nop */                                                   // 0x005a5b00: nop 
    goto label_0x5a5b34;                                        // 0x005a5b04: b 0x5a5b34
    /* nop */                                                   // 0x005a5b08: nop 
label_0x5a5b0c:
    func_005a6170();  // 5a6170                                 // 0x005a5b0c: jal 0x5a6170
    /* nop */                                                   // 0x005a5b10: nop 
    goto label_0x5a5b34;                                        // 0x005a5b14: b 0x5a5b34
    /* nop */                                                   // 0x005a5b18: nop 
label_0x5a5b1c:
    func_005a6280();  // 5a6280                                 // 0x005a5b1c: jal 0x5a6280
    /* nop */                                                   // 0x005a5b20: nop 
    goto label_0x5a5b34;                                        // 0x005a5b24: b 0x5a5b34
    /* nop */                                                   // 0x005a5b28: nop 
label_0x5a5b2c:
    func_005a6460();  // 5a6460                                 // 0x005a5b2c: jal 0x5a6460
    /* nop */                                                   // 0x005a5b30: nop 
label_0x5a5b34:
    ra = *(int64_t*)(sp);                                       // 0x005a5b34: ld $ra, 0($sp)
label_0x5a5b38:
    return;                                                     // 0x005a5b38: jr $ra
    sp = sp + 0x10;                                             // 0x005a5b3c: addiu $sp, $sp, 0x10
}