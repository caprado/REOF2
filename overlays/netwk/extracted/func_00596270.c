void func_00596270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x5e << 16;                                            // 0x00596270: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x00596274: lui $a1, 0x5e
    a2 = 0x005e5cd0;  // a2 + 0x5cd0                            // 0x00596278: addiu $a2, $a2, 0x5cd0
    a1 = 0x005e5ce0;  // a1 + 0x5ce0                            // 0x0059627c: addiu $a1, $a1, 0x5ce0
    goto label_0x5962d0;                                        // 0x00596280: b 0x5962d0
    v1 = a0 & 0xff;                                             // 0x00596284: andi $v1, $a0, 0xff
label_0x596288:
    v0 = v0 & 0xff;                                             // 0x00596288: andi $v0, $v0, 0xff
    if (v0 != v1) goto label_0x5962c8;                          // 0x0059628c: bne $v0, $v1, 0x5962c8
    /* nop */                                                   // 0x00596290: nop 
    v0 = *(uint16_t*)(a1);                                      // 0x00596294: lhu $v0, 0($a1)
    v1 = 0x2500;                                                // 0x00596298: addiu $v1, $zero, 0x2500
    a1 = v0 & 0xff00;                                           // 0x0059629c: andi $a1, $v0, 0xff00
    if (a1 != v1) goto label_0x5962e0;                          // 0x005962a0: bne $a1, $v1, 0x5962e0
    /* nop */                                                   // 0x005962a4: nop 
    v1 = a0 & 0xffff;                                           // 0x005962a8: andi $v1, $a0, 0xffff
    v1 = v1 & 0x100;                                            // 0x005962ac: andi $v1, $v1, 0x100
    if (v1 != 0) goto label_0x5962e0;                           // 0x005962b0: bnez $v1, 0x5962e0
    /* nop */                                                   // 0x005962b4: nop 
    v0 = v0 & 0xff;                                             // 0x005962b8: andi $v0, $v0, 0xff
    v0 = v0 | 0x2400;                                           // 0x005962bc: ori $v0, $v0, 0x2400
    goto label_0x5962e0;                                        // 0x005962c0: b 0x5962e0
    v0 = v0 & 0xffff;                                           // 0x005962c4: andi $v0, $v0, 0xffff
label_0x5962c8:
    a2 = a2 + 1;                                                // 0x005962c8: addiu $a2, $a2, 1
    a1 = a1 + 2;                                                // 0x005962cc: addiu $a1, $a1, 2
label_0x5962d0:
    v0 = *(uint8_t*)(a2);                                       // 0x005962d0: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x596288;                           // 0x005962d4: bnez $v0, 0x596288
    /* nop */                                                   // 0x005962d8: nop 
    v0 = 0;                                                     // 0x005962dc: move $v0, $zero
label_0x5962e0:
    return;                                                     // 0x005962e0: jr $ra
}