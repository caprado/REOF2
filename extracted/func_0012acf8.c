void func_0012acf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012acf8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0012acfc: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0012ad00: move $s0, $a0
    if (s0 == 0) goto label_0x12ad38;                           // 0x0012ad04: beqz $s0, 0x12ad38
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012ad08: sd $ra, 0x38($sp)
    func_001141f0();  // 1141f0                                 // 0x0012ad0c: jal 0x1141f0
    a1 = sp;                                                    // 0x0012ad10: move $a1, $sp
    a0 = s0;                                                    // 0x0012ad14: move $a0, $s0
    v1 = *(int32_t*)(sp);                                       // 0x0012ad18: lw $v1, 0($sp)
    v0 = 4;                                                     // 0x0012ad1c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x12ad30;                          // 0x0012ad20: beq $v1, $v0, 0x12ad30
    a1 = 0xc;                                                   // 0x0012ad24: addiu $a1, $zero, 0xc
    if (v1 != a1) goto label_0x12ad3c;                          // 0x0012ad28: bne $v1, $a1, 0x12ad3c
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012ad2c: ld $s0, 0x30($sp)
label_0x12ad30:
    func_00115190();  // 115190                                 // 0x0012ad30: jal 0x115190
    /* nop */                                                   // 0x0012ad34: nop 
label_0x12ad38:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012ad38: ld $s0, 0x30($sp)
label_0x12ad3c:
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012ad3c: ld $ra, 0x38($sp)
    return;                                                     // 0x0012ad40: jr $ra
    sp = sp + 0x40;                                             // 0x0012ad44: addiu $sp, $sp, 0x40
}