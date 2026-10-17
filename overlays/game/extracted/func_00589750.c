void func_00589750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00589750: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00589754: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00589758: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058975c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00589760: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00589764: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00589768: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x0058976c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x589780;                           // 0x00589770: bnez $v0, 0x589780
    v0 = 0;                                                     // 0x00589774: move $v0, $zero
    goto label_0x5897b4;                                        // 0x00589778: b 0x5897b4
    /* nop */                                                   // 0x0058977c: nop 
label_0x589780:
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x00589780: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x00589784: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x589798;                          // 0x00589788: bne $a0, $v0, 0x589798
    v0 = 0;                                                     // 0x0058978c: move $v0, $zero
    goto label_0x5897b4;                                        // 0x00589790: b 0x5897b4
    /* nop */                                                   // 0x00589794: nop 
label_0x589798:
    v1 = a0 << 1;                                               // 0x00589798: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x0058979c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x005897a0: addu $v1, $v1, $a0
    v0 = 0x0075d108;  // v0 + -0x2ef8                           // 0x005897a4: addiu $v0, $v0, -0x2ef8
    v1 = v1 << 3;                                               // 0x005897a8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005897ac: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005897b0: lh $v0, 0($v0)
label_0x5897b4:
    return;                                                     // 0x005897b4: jr $ra
}