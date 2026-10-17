void func_006d57e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xcda);                             // 0x006d57e0: lbu $a1, 0xcda($a0)
    v0 = 1;                                                     // 0x006d57e4: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6d57f8;                          // 0x006d57e8: bne $a1, $v0, 0x6d57f8
    /* nop */                                                   // 0x006d57ec: nop 
    goto label_0x6d5850;                                        // 0x006d57f0: b 0x6d5850
    /* nop */                                                   // 0x006d57f4: nop 
label_0x6d57f8:
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006d57f8: lhu $v1, 0xbd2($a0)
    if (v1 == 0) goto label_0x6d5828;                           // 0x006d57fc: beqz $v1, 0x6d5828
    v1 = 6;                                                     // 0x006d5800: addiu $v1, $zero, 6
    v1 = 6;                                                     // 0x006d5804: addiu $v1, $zero, 6
    if (a1 != v1) goto label_0x6d5818;                          // 0x006d5808: bne $a1, $v1, 0x6d5818
    v1 = 5;                                                     // 0x006d580c: addiu $v1, $zero, 5
    goto label_0x6d5850;                                        // 0x006d5810: b 0x6d5850
    /* nop */                                                   // 0x006d5814: nop 
label_0x6d5818:
    if (a1 != v1) goto label_0x6d584c;                          // 0x006d5818: bne $a1, $v1, 0x6d584c
    /* nop */                                                   // 0x006d581c: nop 
    goto label_0x6d5850;                                        // 0x006d5820: b 0x6d5850
    /* nop */                                                   // 0x006d5824: nop 
label_0x6d5828:
    if (a1 != v1) goto label_0x6d5838;                          // 0x006d5828: bne $a1, $v1, 0x6d5838
    /* nop */                                                   // 0x006d582c: nop 
    goto label_0x6d5850;                                        // 0x006d5830: b 0x6d5850
    /* nop */                                                   // 0x006d5834: nop 
label_0x6d5838:
    v1 = 5;                                                     // 0x006d5838: addiu $v1, $zero, 5
    if (a1 != v1) goto label_0x6d584c;                          // 0x006d583c: bne $a1, $v1, 0x6d584c
    /* nop */                                                   // 0x006d5840: nop 
    goto label_0x6d5850;                                        // 0x006d5844: b 0x6d5850
    /* nop */                                                   // 0x006d5848: nop 
label_0x6d584c:
    v0 = 0;                                                     // 0x006d584c: move $v0, $zero
label_0x6d5850:
    return;                                                     // 0x006d5850: jr $ra
}