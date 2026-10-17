void func_00703650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x00703650: sb $zero, 0xfef($a0)
    a1 = 1;                                                     // 0x00703654: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x00703658: sb $zero, 0xfee($a0)
    v1 = 0x800 << 16;                                           // 0x0070365c: lui $v1, 0x800
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x00703660: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x00703664: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00703668: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x0070366c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00703670: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00703674: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x00703678: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x0070367c: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x00703680: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703684: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00703688: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x7036c0;                           // 0x0070368c: bnez $v1, 0x7036c0
    /* nop */                                                   // 0x00703690: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00703694: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x7036b4;                           // 0x00703698: beqz $v1, 0x7036b4
    /* nop */                                                   // 0x0070369c: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x007036a0: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x007036a4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x007036a8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x007036ac: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x007036b0: sb $zero, 0xfd4($a0)
label_0x7036b4:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x007036b4: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x007036b8: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x007036bc: sb $v1, 1($a0)
label_0x7036c0:
    return;                                                     // 0x007036c0: jr $ra
}