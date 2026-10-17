void func_005f0380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 4;                                                     // 0x005f0380: addiu $t0, $zero, 4
    a3 = 1;                                                     // 0x005f0384: addiu $a3, $zero, 1
    *(uint8_t*)((a0) + 8) = t0;                                 // 0x005f0388: sb $t0, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f038c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f0390: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x005f0394: lbu $v1, 0xbbb($a0)
    if (v1 != a3) goto label_0x5f03ec;                          // 0x005f0398: bne $v1, $a3, 0x5f03ec
    /* nop */                                                   // 0x005f039c: nop 
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005f03a0: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5f03e4;                            // 0x005f03a4: bgtz $v1, 0x5f03e4
    v1 = 3;                                                     // 0x005f03a8: addiu $v1, $zero, 3
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005f03ac: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x005f03b0: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005f03b4: addiu $v1, $v1, 0x674
    a1 = a2 << 1;                                               // 0x005f03b8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005f03bc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005f03c0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005f03c4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005f03c8: lbu $v1, 0($v1)
    if (v1 != a3) goto label_0x5f03dc;                          // 0x005f03cc: bne $v1, $a3, 0x5f03dc
    v1 = 2;                                                     // 0x005f03d0: addiu $v1, $zero, 2
    goto label_0x5f0434;                                        // 0x005f03d4: b 0x5f0434
    *(uint8_t*)((a0) + 9) = t0;                                 // 0x005f03d8: sb $t0, 9($a0)
label_0x5f03dc:
    goto label_0x5f0434;                                        // 0x005f03dc: b 0x5f0434
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f03e0: sb $v1, 9($a0)
label_0x5f03e4:
    goto label_0x5f0434;                                        // 0x005f03e4: b 0x5f0434
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005f03e8: sb $v1, 9($a0)
label_0x5f03ec:
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005f03ec: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5f0430;                            // 0x005f03f0: bgtz $v1, 0x5f0430
    /* nop */                                                   // 0x005f03f4: nop 
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005f03f8: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x005f03fc: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005f0400: addiu $v1, $v1, 0x674
    a1 = a2 << 1;                                               // 0x005f0404: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005f0408: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005f040c: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005f0410: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005f0414: lbu $v1, 0($v1)
    if (v1 != a3) goto label_0x5f0428;                          // 0x005f0418: bne $v1, $a3, 0x5f0428
    /* nop */                                                   // 0x005f041c: nop 
    goto label_0x5f0434;                                        // 0x005f0420: b 0x5f0434
    *(uint8_t*)((a0) + 9) = t0;                                 // 0x005f0424: sb $t0, 9($a0)
label_0x5f0428:
    goto label_0x5f0434;                                        // 0x005f0428: b 0x5f0434
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005f042c: sb $zero, 9($a0)
label_0x5f0430:
    *(uint8_t*)((a0) + 9) = a3;                                 // 0x005f0430: sb $a3, 9($a0)
label_0x5f0434:
    return;                                                     // 0x005f0434: jr $ra
}