void func_005f01b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 3;                                                     // 0x005f01b0: addiu $a1, $zero, 3
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005f01b4: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f01b8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f01bc: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005f01c0: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5f01ec;                           // 0x005f01c4: beqz $v1, 0x5f01ec
    v0 = 0;                                                     // 0x005f01c8: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x005f01cc: lbu $v1, 0x140($a0)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x005f01d0: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x5f01e4;                           // 0x005f01d4: bnez $v1, 0x5f01e4
    v1 = 7;                                                     // 0x005f01d8: addiu $v1, $zero, 7
    goto label_0x5f0248;                                        // 0x005f01dc: b 0x5f0248
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f01e0: sb $v1, 9($a0)
label_0x5f01e4:
    goto label_0x5f0248;                                        // 0x005f01e4: b 0x5f0248
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x005f01e8: sb $a1, 9($a0)
label_0x5f01ec:
    a1 = *(uint8_t*)((a0) + 0x140);                             // 0x005f01ec: lbu $a1, 0x140($a0)
    v1 = 2;                                                     // 0x005f01f0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5f0228;                          // 0x005f01f4: beq $a1, $v1, 0x5f0228
    /* nop */                                                   // 0x005f01f8: nop 
    v1 = 1;                                                     // 0x005f01fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f0220;                          // 0x005f0200: beq $a1, $v1, 0x5f0220
    /* nop */                                                   // 0x005f0204: nop 
    if (a1 == 0) goto label_0x5f0218;                           // 0x005f0208: beqz $a1, 0x5f0218
    /* nop */                                                   // 0x005f020c: nop 
    goto label_0x5f0248;                                        // 0x005f0210: b 0x5f0248
    /* nop */                                                   // 0x005f0214: nop 
label_0x5f0218:
    goto label_0x5f0248;                                        // 0x005f0218: b 0x5f0248
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005f021c: sb $zero, 9($a0)
label_0x5f0220:
    goto label_0x5f0248;                                        // 0x005f0220: b 0x5f0248
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f0224: sb $v1, 9($a0)
label_0x5f0228:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f0228: sb $v1, 9($a0)
    v0 = *(uint8_t*)((a0) + 0xb37);                             // 0x005f022c: lbu $v0, 0xb37($a0)
    if (v0 != 0) goto label_0x5f0240;                           // 0x005f0230: bnez $v0, 0x5f0240
    v0 = 1;                                                     // 0x005f0234: addiu $v0, $zero, 1
    goto label_0x5f0244;                                        // 0x005f0238: b 0x5f0244
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x005f023c: sb $v1, 0xbbb($a0)
label_0x5f0240:
    *(uint8_t*)((a0) + 0xbbb) = v0;                             // 0x005f0240: sb $v0, 0xbbb($a0)
label_0x5f0244:
    v0 = 1;                                                     // 0x005f0244: addiu $v0, $zero, 1
label_0x5f0248:
    return;                                                     // 0x005f0248: jr $ra
}