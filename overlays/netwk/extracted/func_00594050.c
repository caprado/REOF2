void func_00594050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594050: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00594054: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00594058: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0059405c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x594088;                          // 0x00594060: beq $a1, $v1, 0x594088
    /* nop */                                                   // 0x00594064: nop 
    if (a1 == 0) goto label_0x594078;                           // 0x00594068: beqz $a1, 0x594078
    /* nop */                                                   // 0x0059406c: nop 
    goto label_0x594094;                                        // 0x00594070: b 0x594094
    ra = *(int64_t*)(sp);                                       // 0x00594074: ld $ra, 0($sp)
label_0x594078:
    func_005940a0();  // 5940a0                                 // 0x00594078: jal 0x5940a0
    /* nop */                                                   // 0x0059407c: nop 
    goto label_0x594090;                                        // 0x00594080: b 0x594090
    /* nop */                                                   // 0x00594084: nop 
label_0x594088:
    func_005941e0();  // 5941e0                                 // 0x00594088: jal 0x5941e0
    /* nop */                                                   // 0x0059408c: nop 
label_0x594090:
    ra = *(int64_t*)(sp);                                       // 0x00594090: ld $ra, 0($sp)
label_0x594094:
    return;                                                     // 0x00594094: jr $ra
    sp = sp + 0x10;                                             // 0x00594098: addiu $sp, $sp, 0x10
}