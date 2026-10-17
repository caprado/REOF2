void func_00560010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560010: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00560014: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x00560018: lbu $a1, 1($a0)
    if (a1 == 0) goto label_0x560060;                           // 0x0056001c: beqz $a1, 0x560060
    v1 = 2;                                                     // 0x00560020: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x560050;                          // 0x00560024: beq $a1, $v1, 0x560050
    /* nop */                                                   // 0x00560028: nop 
    v1 = 1;                                                     // 0x0056002c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x560040;                          // 0x00560030: beq $a1, $v1, 0x560040
    /* nop */                                                   // 0x00560034: nop 
    goto label_0x56006c;                                        // 0x00560038: b 0x56006c
    ra = *(int64_t*)(sp);                                       // 0x0056003c: ld $ra, 0($sp)
label_0x560040:
    func_00560080();  // 560080                                 // 0x00560040: jal 0x560080
    /* nop */                                                   // 0x00560044: nop 
    goto label_0x560068;                                        // 0x00560048: b 0x560068
    /* nop */                                                   // 0x0056004c: nop 
label_0x560050:
    func_005601f0();  // 5601f0                                 // 0x00560050: jal 0x5601f0
    /* nop */                                                   // 0x00560054: nop 
    goto label_0x560068;                                        // 0x00560058: b 0x560068
    /* nop */                                                   // 0x0056005c: nop 
label_0x560060:
    func_007ede80();  // 7ede80                                 // 0x00560060: jal 0x7ede80
    /* nop */                                                   // 0x00560064: nop 
label_0x560068:
    ra = *(int64_t*)(sp);                                       // 0x00560068: ld $ra, 0($sp)
label_0x56006c:
    return;                                                     // 0x0056006c: jr $ra
    sp = sp + 0x10;                                             // 0x00560070: addiu $sp, $sp, 0x10
}