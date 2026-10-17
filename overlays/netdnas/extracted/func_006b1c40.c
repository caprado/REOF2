void func_006b1c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x73 << 16;                                            // 0x006b1c40: lui $v0, 0x73
    a2 = a0;                                                    // 0x006b1c44: move $a2, $a0
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1c48: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1c4c: addiu $v0, $zero, -8
    if (v1 == 0) goto label_0x6b1c8c;                           // 0x006b1c50: beqz $v1, 0x6b1c8c
    t0 = *(int32_t*)((a2) + 0xc);                               // 0x006b1c54: lw $t0, 0xc($a2)
    v0 = 0x74 << 16;                                            // 0x006b1c58: lui $v0, 0x74
    a1 = 0;                                                     // 0x006b1c5c: move $a1, $zero
    a3 = 0x00740630;  // v0 + 0x630                             // 0x006b1c60: addiu $a3, $v0, 0x630
    /* nop */                                                   // 0x006b1c64: nop 
label_0x6b1c68:
    v0 = a3 + a1;                                               // 0x006b1c68: addu $v0, $a3, $a1
    a0 = a2 + a1;                                               // 0x006b1c6c: addu $a0, $a2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006b1c70: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006b1c74: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)0x10) ? 1 : 0;               // 0x006b1c78: sltiu $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6b1c68;                           // 0x006b1c7c: bnez $v0, 0x6b1c68
    *(uint8_t*)(a0) = v1;                                       // 0x006b1c80: sb $v1, 0($a0)
    *(uint32_t*)((a2) + 0xc) = t0;                              // 0x006b1c84: sw $t0, 0xc($a2)
    v0 = 0;                                                     // 0x006b1c88: move $v0, $zero
label_0x6b1c8c:
    return;                                                     // 0x006b1c8c: jr $ra
}