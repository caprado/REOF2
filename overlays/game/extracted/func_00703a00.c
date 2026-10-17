void func_00703a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703a00: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x00703a04: lui $v1, 0x800
    a1 = a1 | 0x4000;                                           // 0x00703a08: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x00703a0c: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703a10: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00703a14: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x703a4c;                           // 0x00703a18: bnez $v1, 0x703a4c
    /* nop */                                                   // 0x00703a1c: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00703a20: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x703a40;                           // 0x00703a24: beqz $v1, 0x703a40
    /* nop */                                                   // 0x00703a28: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00703a2c: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00703a30: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00703a34: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00703a38: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00703a3c: sb $zero, 0xfd4($a0)
label_0x703a40:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x00703a40: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x00703a44: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00703a48: sb $v1, 1($a0)
label_0x703a4c:
    return;                                                     // 0x00703a4c: jr $ra
}