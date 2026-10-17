void func_00351260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xffff;                                           // 0x00351260: andi $v1, $a1, 0xffff
    v0 = v1 & 0xf000;                                           // 0x00351264: andi $v0, $v1, 0xf000
    v0 = v0 >> 0xc;                                             // 0x00351268: sra $v0, $v0, 0xc
    v1 = v1 & 0xfff;                                            // 0x0035126c: andi $v1, $v1, 0xfff
    if (v1 != 0) goto label_0x35129c;                           // 0x00351270: bnez $v1, 0x35129c
    a1 = v0 & 0xff;                                             // 0x00351274: andi $a1, $v0, 0xff
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x00351278: lhu $v0, 0xbc8($a0)
    if (v0 != 0) goto label_0x3512c0;                           // 0x0035127c: bnez $v0, 0x3512c0
    v0 = 0;                                                     // 0x00351280: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00351284: lbu $v1, 0xbb0($a0)
    v0 = a1 & 0xff;                                             // 0x00351288: andi $v0, $a1, 0xff
    if (v1 != v0) goto label_0x3512bc;                          // 0x0035128c: bne $v1, $v0, 0x3512bc
    v0 = 1;                                                     // 0x00351290: addiu $v0, $zero, 1
    goto label_0x3512c0;                                        // 0x00351294: b 0x3512c0
    /* nop */                                                   // 0x00351298: nop 
label_0x35129c:
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x0035129c: lhu $v0, 0xbc8($a0)
    if (v0 == 0) goto label_0x3512bc;                           // 0x003512a0: beqz $v0, 0x3512bc
    /* nop */                                                   // 0x003512a4: nop 
    v0 = v0 & 0xffff;                                           // 0x003512a8: andi $v0, $v0, 0xffff
    if (v0 != v1) goto label_0x3512bc;                          // 0x003512ac: bne $v0, $v1, 0x3512bc
    /* nop */                                                   // 0x003512b0: nop 
    goto label_0x3512c0;                                        // 0x003512b4: b 0x3512c0
    v0 = 1;                                                     // 0x003512b8: addiu $v0, $zero, 1
label_0x3512bc:
    v0 = 0;                                                     // 0x003512bc: move $v0, $zero
label_0x3512c0:
    return;                                                     // 0x003512c0: jr $ra
}