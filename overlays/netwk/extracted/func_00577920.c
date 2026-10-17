void func_00577920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    g_0024b378 = 0;  // Global at 0x0024b378 (gp-0x5d78)        // 0x00577920: sw $zero, -0x5d78($gp)
    a1 = 0x7f;                                                  // 0x00577924: addiu $a1, $zero, 0x7f
    g_0024b374 = 0;  // Global at 0x0024b374 (gp-0x5d7c)        // 0x00577928: sw $zero, -0x5d7c($gp)
    a0 = 0x67 << 16;                                            // 0x0057792c: lui $a0, 0x67
    a0 = 0x00671a50;  // a0 + 0x1a50                            // 0x00577930: addiu $a0, $a0, 0x1a50
label_0x577934:
    v1 = a1 << 2;                                               // 0x00577934: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x00577938: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x0057793c: addiu $a1, $a1, -1
    *(uint32_t*)(v1) = 0;                                       // 0x00577940: sw $zero, 0($v1)
    /* nop */                                                   // 0x00577944: nop 
    if (a1 >= 0) goto label_0x577934;                           // 0x00577948: bgez $a1, 0x577934
    /* nop */                                                   // 0x0057794c: nop 
    return;                                                     // 0x00577950: jr $ra
}