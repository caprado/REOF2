void func_00713bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x00713bb0: lbu $t0, 0xfd1($a0)
    a2 = 0x36 << 16;                                            // 0x00713bb4: lui $a2, 0x36
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x00713bb8: addiu $a2, $a2, 0x2c70
    a1 = 1;                                                     // 0x00713bbc: addiu $a1, $zero, 1
    v1 = 0x800 << 16;                                           // 0x00713bc0: lui $v1, 0x800
    a3 = t0 << 4;                                               // 0x00713bc4: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x00713bc8: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x00713bcc: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x00713bd0: addu $a3, $a2, $a3
    a2 = *(uint16_t*)((a3) + 0x22);                             // 0x00713bd4: lhu $a2, 0x22($a3)
    a2 = a2 | 9;                                                // 0x00713bd8: ori $a2, $a2, 9
    *(uint16_t*)((a3) + 0x22) = a2;                             // 0x00713bdc: sh $a2, 0x22($a3)
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x00713be0: sb $zero, 0xfef($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x00713be4: sb $zero, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x00713be8: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x00713bec: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00713bf0: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00713bf4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00713bf8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00713bfc: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00713c00: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x00713c04: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x00713c08: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00713c0c: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00713c10: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x713c48;                           // 0x00713c14: bnez $v1, 0x713c48
    /* nop */                                                   // 0x00713c18: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00713c1c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x713c3c;                           // 0x00713c20: beqz $v1, 0x713c3c
    /* nop */                                                   // 0x00713c24: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00713c28: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00713c2c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00713c30: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00713c34: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00713c38: sb $zero, 0xfd4($a0)
label_0x713c3c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x00713c3c: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x00713c40: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00713c44: sb $v1, 1($a0)
label_0x713c48:
    a1 = *(int32_t*)((a0) + 0x105c);                            // 0x00713c48: lw $a1, 0x105c($a0)
    v1 = 9;                                                     // 0x00713c4c: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x713c80;                          // 0x00713c50: beq $a1, $v1, 0x713c80
    v1 = 0x28;                                                  // 0x00713c54: addiu $v1, $zero, 0x28
    v1 = 6;                                                     // 0x00713c58: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x713c74;                          // 0x00713c5c: beq $a1, $v1, 0x713c74
    v1 = 0x14;                                                  // 0x00713c60: addiu $v1, $zero, 0x14
    v1 = 3;                                                     // 0x00713c64: addiu $v1, $zero, 3
    goto label_0x713c84;                                        // 0x00713c68: b 0x713c84
    *(uint32_t*)((a0) + 0x1168) = 0;                            // 0x00713c6c: sw $zero, 0x1168($a0)
    v1 = 0x14;                                                  // 0x00713c70: addiu $v1, $zero, 0x14
label_0x713c74:
    goto label_0x713c84;                                        // 0x00713c74: b 0x713c84
    *(uint32_t*)((a0) + 0x1168) = v1;                           // 0x00713c78: sw $v1, 0x1168($a0)
    v1 = 0x28;                                                  // 0x00713c7c: addiu $v1, $zero, 0x28
label_0x713c80:
    *(uint32_t*)((a0) + 0x1168) = v1;                           // 0x00713c80: sw $v1, 0x1168($a0)
label_0x713c84:
    return;                                                     // 0x00713c84: jr $ra
}