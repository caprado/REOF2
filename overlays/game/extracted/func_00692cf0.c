void func_00692cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x76 << 16;                                            // 0x00692cf0: lui $a0, 0x76
    a2 = 0;                                                     // 0x00692cf4: move $a2, $zero
    goto label_0x692d6c;                                        // 0x00692cf8: b 0x692d6c
    a0 = 0x0075f140;  // a0 + -0xec0                            // 0x00692cfc: addiu $a0, $a0, -0xec0
label_0x692d00:
    v0 = v0 + a2;                                               // 0x00692d00: addu $v0, $v0, $a2
    v0 = v0 << 1;                                               // 0x00692d04: sll $v0, $v0, 1
    v0 = v0 + a2;                                               // 0x00692d08: addu $v0, $v0, $a2
    a1 = v0 << 3;                                               // 0x00692d0c: sll $a1, $v0, 3
    v0 = a0 + a1;                                               // 0x00692d10: addu $v0, $a0, $a1
    v1 = *(int16_t*)(v0);                                       // 0x00692d14: lh $v1, 0($v0)
    if (v1 != 0) goto label_0x692d68;                           // 0x00692d18: bnez $v1, 0x692d68
    v1 = 0x76 << 16;                                            // 0x00692d1c: lui $v1, 0x76
    a0 = 1;                                                     // 0x00692d20: addiu $a0, $zero, 1
    v1 = 0x0075f148;  // v1 + -0xeb8                            // 0x00692d24: addiu $v1, $v1, -0xeb8
    *(uint16_t*)(v0) = a0;                                      // 0x00692d28: sh $a0, 0($v0)
    v1 = v1 + a1;                                               // 0x00692d2c: addu $v1, $v1, $a1
    *(uint16_t*)(v1) = 0;                                       // 0x00692d30: sh $zero, 0($v1)
    v1 = 0x76 << 16;                                            // 0x00692d34: lui $v1, 0x76
    v1 = 0x0075f142;  // v1 + -0xebe                            // 0x00692d38: addiu $v1, $v1, -0xebe
    a0 = v1 + a1;                                               // 0x00692d3c: addu $a0, $v1, $a1
    v1 = 0x76 << 16;                                            // 0x00692d40: lui $v1, 0x76
    *(uint16_t*)(a0) = 0;                                       // 0x00692d44: sh $zero, 0($a0)
    v1 = 0x0075f14d;  // v1 + -0xeb3                            // 0x00692d48: addiu $v1, $v1, -0xeb3
    v1 = v1 + a1;                                               // 0x00692d4c: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = 0;                                        // 0x00692d50: sb $zero, 0($v1)
    v1 = 0x76 << 16;                                            // 0x00692d54: lui $v1, 0x76
    v1 = 0x0075f1a0;  // v1 + -0xe60                            // 0x00692d58: addiu $v1, $v1, -0xe60
    v1 = v1 + a1;                                               // 0x00692d5c: addu $v1, $v1, $a1
    goto label_0x692d7c;                                        // 0x00692d60: b 0x692d7c
    *(uint16_t*)(v1) = 0;                                       // 0x00692d64: sh $zero, 0($v1)
label_0x692d68:
    a2 = a2 + 1;                                                // 0x00692d68: addiu $a2, $a2, 1
label_0x692d6c:
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x00692d6c: slti $v0, $a2, 0x10
    if (v0 != 0) goto label_0x692d00;                           // 0x00692d70: bnez $v0, 0x692d00
    v0 = a2 << 3;                                               // 0x00692d74: sll $v0, $a2, 3
    v0 = 0;                                                     // 0x00692d78: move $v0, $zero
label_0x692d7c:
    return;                                                     // 0x00692d7c: jr $ra
}