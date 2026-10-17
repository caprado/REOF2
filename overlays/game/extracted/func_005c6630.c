void func_005c6630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005c6630: lbu $a3, 0xbb0($a0)
    v1 = 6;                                                     // 0x005c6634: addiu $v1, $zero, 6
    if (a3 != v1) goto label_0x5c6668;                          // 0x005c6638: bne $a3, $v1, 0x5c6668
    v0 = 0;                                                     // 0x005c663c: move $v0, $zero
    a2 = 0;                                                     // 0x005c6640: move $a2, $zero
    v1 = a0 + a2;                                               // 0x005c6644: addu $v1, $a0, $a2
label_0x5c6648:
    v1 = *(uint8_t*)((v1) + 0xc99);                             // 0x005c6648: lbu $v1, 0xc99($v1)
    if (v1 != 0) goto label_0x5c6658;                           // 0x005c664c: bnez $v1, 0x5c6658
    /* nop */                                                   // 0x005c6650: nop 
    v0 = v0 + 1;                                                // 0x005c6654: addiu $v0, $v0, 1
label_0x5c6658:
    a2 = a2 + 1;                                                // 0x005c6658: addiu $a2, $a2, 1
    v1 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x005c665c: sltiu $v1, $a2, 4
    if (v1 != 0) goto label_0x5c6648;                           // 0x005c6660: bnez $v1, 0x5c6648
    v1 = a0 + a2;                                               // 0x005c6664: addu $v1, $a0, $a2
label_0x5c6668:
    a2 = a1 << 4;                                               // 0x005c6668: sll $a2, $a1, 4
    v1 = 0x39 << 16;                                            // 0x005c666c: lui $v1, 0x39
    a1 = a2 - a1;                                               // 0x005c6670: subu $a1, $a2, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005c6674: addiu $v1, $v1, 0x7b40
    a2 = a1 << 2;                                               // 0x005c6678: sll $a2, $a1, 2
    v1 = v1 + a2;                                               // 0x005c667c: addu $v1, $v1, $a2
    v1 = *(int8_t*)(v1);                                        // 0x005c6680: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5c6694;                           // 0x005c6684: bnez $v1, 0x5c6694
    /* nop */                                                   // 0x005c6688: nop 
    goto label_0x5c6770;                                        // 0x005c668c: b 0x5c6770
    /* nop */                                                   // 0x005c6690: nop 
label_0x5c6694:
    a1 = 0x39 << 16;                                            // 0x005c6694: lui $a1, 0x39
    v1 = 7;                                                     // 0x005c6698: addiu $v1, $zero, 7
    a1 = 0x00397b46;  // a1 + 0x7b46                            // 0x005c669c: addiu $a1, $a1, 0x7b46
    a1 = a1 + a2;                                               // 0x005c66a0: addu $a1, $a1, $a2
    if (a3 != v1) goto label_0x5c6770;                          // 0x005c66a4: bne $a3, $v1, 0x5c6770
    a1 = *(uint16_t*)(a1);                                      // 0x005c66a8: lhu $a1, 0($a1)
    a1 = a1 & 0xffff;                                           // 0x005c66ac: andi $a1, $a1, 0xffff
    v1 = (a1 < 0x12c) ? 1 : 0;                                  // 0x005c66b0: slti $v1, $a1, 0x12c
    if (v1 != 0) goto label_0x5c6770;                           // 0x005c66b4: bnez $v1, 0x5c6770
    at = (a1 < 0x12f) ? 1 : 0;                                  // 0x005c66b8: slti $at, $a1, 0x12f
    if (at == 0) goto label_0x5c6770;                           // 0x005c66bc: beqz $at, 0x5c6770
    v1 = 0x12e;                                                 // 0x005c66c0: addiu $v1, $zero, 0x12e
    if (a1 == v1) goto label_0x5c6748;                          // 0x005c66c4: beq $a1, $v1, 0x5c6748
    /* nop */                                                   // 0x005c66c8: nop 
    v1 = 0x12d;                                                 // 0x005c66cc: addiu $v1, $zero, 0x12d
    if (a1 == v1) goto label_0x5c6718;                          // 0x005c66d0: beq $a1, $v1, 0x5c6718
    v1 = 0x12c;                                                 // 0x005c66d4: addiu $v1, $zero, 0x12c
    if (a1 == v1) goto label_0x5c66e8;                          // 0x005c66d8: beq $a1, $v1, 0x5c66e8
    /* nop */                                                   // 0x005c66dc: nop 
    goto label_0x5c6770;                                        // 0x005c66e0: b 0x5c6770
    /* nop */                                                   // 0x005c66e4: nop 
label_0x5c66e8:
    a1 = 0;                                                     // 0x005c66e8: move $a1, $zero
    v1 = a0 + a1;                                               // 0x005c66ec: addu $v1, $a0, $a1
label_0x5c66f0:
    v1 = *(uint8_t*)((v1) + 0xc99);                             // 0x005c66f0: lbu $v1, 0xc99($v1)
    if (v1 != 0) goto label_0x5c6700;                           // 0x005c66f4: bnez $v1, 0x5c6700
    /* nop */                                                   // 0x005c66f8: nop 
    v0 = v0 + 1;                                                // 0x005c66fc: addiu $v0, $v0, 1
label_0x5c6700:
    a1 = a1 + 1;                                                // 0x005c6700: addiu $a1, $a1, 1
    v1 = ((unsigned)a1 < (unsigned)3) ? 1 : 0;                  // 0x005c6704: sltiu $v1, $a1, 3
    if (v1 != 0) goto label_0x5c66f0;                           // 0x005c6708: bnez $v1, 0x5c66f0
    v1 = a0 + a1;                                               // 0x005c670c: addu $v1, $a0, $a1
    goto label_0x5c6770;                                        // 0x005c6710: b 0x5c6770
    /* nop */                                                   // 0x005c6714: nop 
label_0x5c6718:
    a1 = 0;                                                     // 0x005c6718: move $a1, $zero
    v1 = a0 + a1;                                               // 0x005c671c: addu $v1, $a0, $a1
label_0x5c6720:
    v1 = *(uint8_t*)((v1) + 0xca2);                             // 0x005c6720: lbu $v1, 0xca2($v1)
    if (v1 != 0) goto label_0x5c6730;                           // 0x005c6724: bnez $v1, 0x5c6730
    /* nop */                                                   // 0x005c6728: nop 
    v0 = v0 + 1;                                                // 0x005c672c: addiu $v0, $v0, 1
label_0x5c6730:
    a1 = a1 + 1;                                                // 0x005c6730: addiu $a1, $a1, 1
    v1 = ((unsigned)a1 < (unsigned)3) ? 1 : 0;                  // 0x005c6734: sltiu $v1, $a1, 3
    if (v1 != 0) goto label_0x5c6720;                           // 0x005c6738: bnez $v1, 0x5c6720
    v1 = a0 + a1;                                               // 0x005c673c: addu $v1, $a0, $a1
    goto label_0x5c6770;                                        // 0x005c6740: b 0x5c6770
    /* nop */                                                   // 0x005c6744: nop 
label_0x5c6748:
    a1 = 0;                                                     // 0x005c6748: move $a1, $zero
    v1 = a0 + a1;                                               // 0x005c674c: addu $v1, $a0, $a1
label_0x5c6750:
    v1 = *(uint8_t*)((v1) + 0xcab);                             // 0x005c6750: lbu $v1, 0xcab($v1)
    if (v1 != 0) goto label_0x5c6760;                           // 0x005c6754: bnez $v1, 0x5c6760
    /* nop */                                                   // 0x005c6758: nop 
    v0 = v0 + 1;                                                // 0x005c675c: addiu $v0, $v0, 1
label_0x5c6760:
    a1 = a1 + 1;                                                // 0x005c6760: addiu $a1, $a1, 1
    v1 = ((unsigned)a1 < (unsigned)3) ? 1 : 0;                  // 0x005c6764: sltiu $v1, $a1, 3
    if (v1 != 0) goto label_0x5c6750;                           // 0x005c6768: bnez $v1, 0x5c6750
    v1 = a0 + a1;                                               // 0x005c676c: addu $v1, $a0, $a1
label_0x5c6770:
    return;                                                     // 0x005c6770: jr $ra
}