void func_00712e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x00712e00: lbu $t0, 0xfd1($a0)
    a2 = 0x36 << 16;                                            // 0x00712e04: lui $a2, 0x36
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x00712e08: addiu $a2, $a2, 0x2c70
    a1 = 1;                                                     // 0x00712e0c: addiu $a1, $zero, 1
    v1 = 0x800 << 16;                                           // 0x00712e10: lui $v1, 0x800
    a3 = t0 << 4;                                               // 0x00712e14: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x00712e18: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x00712e1c: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x00712e20: addu $a3, $a2, $a3
    a2 = *(uint16_t*)((a3) + 0x22);                             // 0x00712e24: lhu $a2, 0x22($a3)
    a2 = a2 | 1;                                                // 0x00712e28: ori $a2, $a2, 1
    *(uint16_t*)((a3) + 0x22) = a2;                             // 0x00712e2c: sh $a2, 0x22($a3)
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x00712e30: sb $zero, 0xfef($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x00712e34: sb $zero, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x00712e38: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x00712e3c: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00712e40: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00712e44: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00712e48: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00712e4c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00712e50: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x00712e54: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x00712e58: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00712e5c: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00712e60: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x712e98;                           // 0x00712e64: bnez $v1, 0x712e98
    /* nop */                                                   // 0x00712e68: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00712e6c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x712e8c;                           // 0x00712e70: beqz $v1, 0x712e8c
    /* nop */                                                   // 0x00712e74: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00712e78: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00712e7c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00712e80: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00712e84: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00712e88: sb $zero, 0xfd4($a0)
label_0x712e8c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x00712e8c: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x00712e90: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00712e94: sb $v1, 1($a0)
label_0x712e98:
    *(uint8_t*)((a0) + 0x103e) = 0;                             // 0x00712e98: sb $zero, 0x103e($a0)
    return;                                                     // 0x00712e9c: jr $ra
    *(uint32_t*)((a0) + 0x1168) = 0;                            // 0x00712ea0: sw $zero, 0x1168($a0)
}