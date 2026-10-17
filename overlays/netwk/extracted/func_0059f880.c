void func_0059f880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 + -1;                                               // 0x0059f880: addiu $v1, $a0, -1
    if (v1 < 0) goto label_0x59f89c;                            // 0x0059f884: bltz $v1, 0x59f89c
    v0 = -1;                                                    // 0x0059f888: addiu $v0, $zero, -1
    v0 = (v1 < 0x1e) ? 1 : 0;                                   // 0x0059f88c: slti $v0, $v1, 0x1e
    if (v0 != 0) goto label_0x59f8a4;                           // 0x0059f890: bnez $v0, 0x59f8a4
    v0 = 0x5e << 16;                                            // 0x0059f894: lui $v0, 0x5e
    v0 = -1;                                                    // 0x0059f898: addiu $v0, $zero, -1
label_0x59f89c:
    goto label_0x59f8b0;                                        // 0x0059f89c: b 0x59f8b0
    /* nop */                                                   // 0x0059f8a0: nop 
label_0x59f8a4:
    v0 = 0x005e6f70;  // v0 + 0x6f70                            // 0x0059f8a4: addiu $v0, $v0, 0x6f70
    v0 = v0 + v1;                                               // 0x0059f8a8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0059f8ac: lbu $v0, 0($v0)
label_0x59f8b0:
    return;                                                     // 0x0059f8b0: jr $ra
}