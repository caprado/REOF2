void func_006a4b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x006a4b00: sb $zero, 0xfef($a0)
    a1 = 1;                                                     // 0x006a4b04: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x006a4b08: sb $zero, 0xfee($a0)
    v1 = 0x800 << 16;                                           // 0x006a4b0c: lui $v1, 0x800
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x006a4b10: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x006a4b14: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a4b18: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a4b1c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a4b20: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a4b24: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a4b28: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a4b2c: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x006a4b30: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a4b34: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006a4b38: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a4b70;                           // 0x006a4b3c: bnez $v1, 0x6a4b70
    /* nop */                                                   // 0x006a4b40: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a4b44: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6a4b64;                           // 0x006a4b48: beqz $v1, 0x6a4b64
    /* nop */                                                   // 0x006a4b4c: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a4b50: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a4b54: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a4b58: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a4b5c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a4b60: sb $zero, 0xfd4($a0)
label_0x6a4b64:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a4b64: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006a4b68: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a4b6c: sb $v1, 1($a0)
label_0x6a4b70:
    return;                                                     // 0x006a4b70: jr $ra
}