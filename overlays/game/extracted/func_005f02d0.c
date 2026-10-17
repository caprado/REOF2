void func_005f02d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x005f02d0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005f02d4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f02d8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f02dc: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005f02e0: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5f02fc;                           // 0x005f02e4: beqz $v1, 0x5f02fc
    a1 = 7;                                                     // 0x005f02e8: addiu $a1, $zero, 7
    v1 = 1;                                                     // 0x005f02ec: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x005f02f0: sb $a1, 9($a0)
    goto label_0x5f0374;                                        // 0x005f02f4: b 0x5f0374
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x005f02f8: sb $v1, 0xbbb($a0)
label_0x5f02fc:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x005f02fc: lbu $v1, 0x140($a0)
    a2 = 2;                                                     // 0x005f0300: addiu $a2, $zero, 2
    if (v1 == a2) goto label_0x5f0358;                          // 0x005f0304: beq $v1, $a2, 0x5f0358
    a1 = 1;                                                     // 0x005f0308: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5f0334;                          // 0x005f030c: beq $v1, $a1, 0x5f0334
    /* nop */                                                   // 0x005f0310: nop 
    if (v1 == 0) goto label_0x5f0324;                           // 0x005f0314: beqz $v1, 0x5f0324
    /* nop */                                                   // 0x005f0318: nop 
    goto label_0x5f0374;                                        // 0x005f031c: b 0x5f0374
    /* nop */                                                   // 0x005f0320: nop 
label_0x5f0324:
    v1 = 5;                                                     // 0x005f0324: addiu $v1, $zero, 5
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f0328: sb $v1, 9($a0)
    goto label_0x5f0374;                                        // 0x005f032c: b 0x5f0374
    *(uint8_t*)((a0) + 0xbbb) = a1;                             // 0x005f0330: sb $a1, 0xbbb($a0)
label_0x5f0334:
    v1 = 6;                                                     // 0x005f0334: addiu $v1, $zero, 6
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f0338: sb $v1, 9($a0)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x005f033c: lbu $v1, 0xb37($a0)
    if (v1 != 0) goto label_0x5f0350;                           // 0x005f0340: bnez $v1, 0x5f0350
    /* nop */                                                   // 0x005f0344: nop 
    goto label_0x5f0374;                                        // 0x005f0348: b 0x5f0374
    *(uint8_t*)((a0) + 0xbbb) = a2;                             // 0x005f034c: sb $a2, 0xbbb($a0)
label_0x5f0350:
    goto label_0x5f0374;                                        // 0x005f0350: b 0x5f0374
    *(uint8_t*)((a0) + 0xbbb) = a1;                             // 0x005f0354: sb $a1, 0xbbb($a0)
label_0x5f0358:
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005f0358: sb $a2, 9($a0)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x005f035c: lbu $v1, 0xb37($a0)
    if (v1 != 0) goto label_0x5f0370;                           // 0x005f0360: bnez $v1, 0x5f0370
    v1 = 1;                                                     // 0x005f0364: addiu $v1, $zero, 1
    goto label_0x5f0374;                                        // 0x005f0368: b 0x5f0374
    *(uint8_t*)((a0) + 0xbbb) = a2;                             // 0x005f036c: sb $a2, 0xbbb($a0)
label_0x5f0370:
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x005f0370: sb $v1, 0xbbb($a0)
label_0x5f0374:
    return;                                                     // 0x005f0374: jr $ra
}