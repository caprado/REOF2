void func_005a39e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a39e0: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005a39e4: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005a39e8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005a39ec: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5a3a30;                          // 0x005a39f0: beq $a1, $v1, 0x5a3a30
    v1 = 1;                                                     // 0x005a39f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a3a08;                          // 0x005a39f8: beq $a1, $v1, 0x5a3a08
    /* nop */                                                   // 0x005a39fc: nop 
    goto label_0x5a3a54;                                        // 0x005a3a00: b 0x5a3a54
    ra = *(int64_t*)(sp);                                       // 0x005a3a04: ld $ra, 0($sp)
label_0x5a3a08:
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x005a3a08: lbu $a1, 9($a0)
    v1 = 0xba;                                                  // 0x005a3a0c: addiu $v1, $zero, 0xba
    if (a1 == v1) goto label_0x5a3a20;                          // 0x005a3a10: beq $a1, $v1, 0x5a3a20
    /* nop */                                                   // 0x005a3a14: nop 
    goto label_0x5a3a50;                                        // 0x005a3a18: b 0x5a3a50
    /* nop */                                                   // 0x005a3a1c: nop 
label_0x5a3a20:
    func_005a36d0();  // 5a36d0                                 // 0x005a3a20: jal 0x5a36d0
    /* nop */                                                   // 0x005a3a24: nop 
    goto label_0x5a3a50;                                        // 0x005a3a28: b 0x5a3a50
    /* nop */                                                   // 0x005a3a2c: nop 
label_0x5a3a30:
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x005a3a30: lbu $a1, 9($a0)
    v1 = 9;                                                     // 0x005a3a34: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x5a3a48;                          // 0x005a3a38: beq $a1, $v1, 0x5a3a48
    /* nop */                                                   // 0x005a3a3c: nop 
    goto label_0x5a3a50;                                        // 0x005a3a40: b 0x5a3a50
    /* nop */                                                   // 0x005a3a44: nop 
label_0x5a3a48:
    func_005a36d0();  // 5a36d0                                 // 0x005a3a48: jal 0x5a36d0
    /* nop */                                                   // 0x005a3a4c: nop 
label_0x5a3a50:
    ra = *(int64_t*)(sp);                                       // 0x005a3a50: ld $ra, 0($sp)
label_0x5a3a54:
    return;                                                     // 0x005a3a54: jr $ra
    sp = sp + 0x10;                                             // 0x005a3a58: addiu $sp, $sp, 0x10
}