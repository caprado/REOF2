void func_006b2d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006b2d08: move $a3, $a0
    t0 = 0;                                                     // 0x006b2d0c: move $t0, $zero
    if (a1 == 0) goto label_0x6b2d48;                           // 0x006b2d10: beqz $a1, 0x6b2d48
    a2 = a1 + -1;                                               // 0x006b2d14: addiu $a2, $a1, -1
    a1 = 0x70 << 16;                                            // 0x006b2d18: lui $a1, 0x70
    /* nop */                                                   // 0x006b2d1c: nop 
label_0x6b2d20:
    v0 = *(uint8_t*)(a3);                                       // 0x006b2d20: lbu $v0, 0($a3)
    v1 = a1 + 0x4000;                                           // 0x006b2d24: addiu $v1, $a1, 0x4000
    a0 = 0xffff << 16;                                          // 0x006b2d28: lui $a0, 0xffff
    a3 = a3 + 1;                                                // 0x006b2d2c: addiu $a3, $a3, 1
    v0 = v0 + v1;                                               // 0x006b2d30: addu $v0, $v0, $v1
    a2 = a2 + -1;                                               // 0x006b2d34: addiu $a2, $a2, -1
    v1 = *(int8_t*)(v0);                                        // 0x006b2d38: lb $v1, 0($v0)
    a0 = 0xffffffff;  // a0 | 0xffff                            // 0x006b2d3c: ori $a0, $a0, 0xffff
    if (a2 != a0) goto label_0x6b2d20;                          // 0x006b2d40: bne $a2, $a0, 0x6b2d20
    t0 = t0 + v1;                                               // 0x006b2d44: addu $t0, $t0, $v1
label_0x6b2d48:
    return;                                                     // 0x006b2d48: jr $ra
    v0 = t0;                                                    // 0x006b2d4c: move $v0, $t0
}