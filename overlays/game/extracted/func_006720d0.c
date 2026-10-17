void func_006720d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 3;                                                     // 0x006720d0: addiu $a0, $zero, 3
    v1 = 0x49 << 16;                                            // 0x006720d4: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006720d8: addiu $v1, $v1, -0x190
label_0x6720dc:
    v0 = v1 + a0;                                               // 0x006720dc: addu $v0, $v1, $a0
    a0 = a0 + -1;                                               // 0x006720e0: addiu $a0, $a0, -1
    *(uint8_t*)((v0) + 0x29c) = 0;                              // 0x006720e4: sb $zero, 0x29c($v0)
    /* nop */                                                   // 0x006720e8: nop 
    /* nop */                                                   // 0x006720ec: nop 
    if (a0 >= 0) goto label_0x6720dc;                           // 0x006720f0: bgez $a0, 0x6720dc
    /* nop */                                                   // 0x006720f4: nop 
    return;                                                     // 0x006720f8: jr $ra
    v0 = 0;                                                     // 0x006720fc: move $v0, $zero
}