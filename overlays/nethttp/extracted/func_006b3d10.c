void func_006b3d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006b3d10: move $a2, $a0
    t1 = a1;                                                    // 0x006b3d14: move $t1, $a1
    if (a2 == 0) goto label_0x6b3d80;                           // 0x006b3d18: beqz $a2, 0x6b3d80
    a3 = 0;                                                     // 0x006b3d1c: move $a3, $zero
    v0 = 0x22 << 16;                                            // 0x006b3d20: lui $v0, 0x22
    v1 = *(int8_t*)(a2);                                        // 0x006b3d24: lb $v1, 0($a2)
    a1 = 0x0021ffe9;  // v0 + -0x17                             // 0x006b3d28: addiu $a1, $v0, -0x17
    v1 = v1 + a1;                                               // 0x006b3d2c: addu $v1, $v1, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006b3d30: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b3d34: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b3d80;                           // 0x006b3d38: beqz $v0, 0x6b3d80
    a0 = *(uint8_t*)(a2);                                       // 0x006b3d3c: lbu $a0, 0($a2)
    t0 = a1;                                                    // 0x006b3d40: move $t0, $a1
    /* nop */                                                   // 0x006b3d44: nop 
label_0x6b3d48:
    a2 = a2 + 1;                                                // 0x006b3d48: addiu $a2, $a2, 1
    a0 = a0 << 0x18;                                            // 0x006b3d4c: sll $a0, $a0, 0x18
    a1 = *(int8_t*)(a2);                                        // 0x006b3d50: lb $a1, 0($a2)
    v0 = a3 << 2;  // 64-bit                                    // 0x006b3d54: dsll $v0, $a3, 2
    v0 = v0 + a3;  // 64-bit                                    // 0x006b3d58: daddu $v0, $v0, $a3
    a0 = a0 >> 0x18;                                            // 0x006b3d5c: sra $a0, $a0, 0x18
    a1 = a1 + t0;                                               // 0x006b3d60: addu $a1, $a1, $t0
    a0 = a0 + -0x30;                                            // 0x006b3d64: addiu $a0, $a0, -0x30
    v0 = v0 << 1;  // 64-bit                                    // 0x006b3d68: dsll $v0, $v0, 1
    v1 = *(uint8_t*)(a1);                                       // 0x006b3d6c: lbu $v1, 0($a1)
    a3 = v0 + a0;  // 64-bit                                    // 0x006b3d70: daddu $a3, $v0, $a0
    v1 = v1 & 4;                                                // 0x006b3d74: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6b3d48;                           // 0x006b3d78: bnez $v1, 0x6b3d48
    a0 = *(uint8_t*)(a2);                                       // 0x006b3d7c: lbu $a0, 0($a2)
label_0x6b3d80:
    *(uint32_t*)(t1) = a2;                                      // 0x006b3d80: sw $a2, 0($t1)
    return;                                                     // 0x006b3d84: jr $ra
    v0 = a3;                                                    // 0x006b3d88: move $v0, $a3
}