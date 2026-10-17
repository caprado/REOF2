void func_00347e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00347e30: andi $v1, $a0, 0xff
    v0 = 0xff;                                                  // 0x00347e34: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x347e44;                          // 0x00347e38: bne $v1, $v0, 0x347e44
    /* nop */                                                   // 0x00347e3c: nop 
    a0 = g_0024afec;  // Global at 0x0024afec (gp-0x6104)       // 0x00347e40: lbu $a0, -0x6104($gp)
label_0x347e44:
    v1 = a0 & 0xff;                                             // 0x00347e44: andi $v1, $a0, 0xff
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x00347e48: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x347e5c;                           // 0x00347e4c: bnez $v0, 0x347e5c
    at = 0x31 << 16;                                            // 0x00347e50: lui $at, 0x31
    goto label_0x347e74;                                        // 0x00347e54: b 0x347e74
    v0 = 0;                                                     // 0x00347e58: move $v0, $zero
label_0x347e5c:
    v0 = v1 << 0xd;                                             // 0x00347e5c: sll $v0, $v1, 0xd
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x00347e60: lw $a0, 0x37fc($at)
    v1 = 0x2b << 16;                                            // 0x00347e64: lui $v1, 0x2b
    v1 = 0x002bf000;  // v1 | 0xf000                            // 0x00347e68: ori $v1, $v1, 0xf000
    v1 = a0 + v1;                                               // 0x00347e6c: addu $v1, $a0, $v1
    v0 = v1 + v0;                                               // 0x00347e70: addu $v0, $v1, $v0
label_0x347e74:
    return;                                                     // 0x00347e74: jr $ra
}