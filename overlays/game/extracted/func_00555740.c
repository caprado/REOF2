void func_00555740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00555740: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00555744: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00555748: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055574c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555750: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555774;                           // 0x00555754: bnez $v0, 0x555774
    s0 = a0;                                                    // 0x00555758: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x0055575c: jal 0x623e60
    /* nop */                                                   // 0x00555760: nop 
    if (v0 == 0) goto label_0x555774;                           // 0x00555764: beqz $v0, 0x555774
    /* nop */                                                   // 0x00555768: nop 
    goto label_0x5558ec;                                        // 0x0055576c: b 0x5558ec
    v0 = 1;                                                     // 0x00555770: addiu $v0, $zero, 1
label_0x555774:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555774: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00555778: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x0055577c: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00555780: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00555784: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555788: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055578c: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x00555790: lw $a2, 0($v0)
    v0 = a2 & 8;                                                // 0x00555794: andi $v0, $a2, 8
    if (v0 == 0) goto label_0x5558b0;                           // 0x00555798: beqz $v0, 0x5558b0
    /* nop */                                                   // 0x0055579c: nop 
    a1 = *(int32_t*)((s0) + 0xf90);                             // 0x005557a0: lw $a1, 0xf90($s0)
    v0 = a1 & 0x20;                                             // 0x005557a4: andi $v0, $a1, 0x20
    if (v0 != 0) goto label_0x5557d8;                           // 0x005557a8: bnez $v0, 0x5557d8
    v0 = a1 & 0x440;                                            // 0x005557ac: andi $v0, $a1, 0x440
    v1 = 2;                                                     // 0x005557b0: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x005557b4: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005557b8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005557bc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005557c0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005557c4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005557c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005557cc: sb $zero, 0xb($s0)
    goto label_0x5558ec;                                        // 0x005557d0: b 0x5558ec
    v0 = 1;                                                     // 0x005557d4: addiu $v0, $zero, 1
label_0x5557d8:
    if (v0 != 0) goto label_0x555804;                           // 0x005557d8: bnez $v0, 0x555804
    v1 = 2;                                                     // 0x005557dc: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x005557e0: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005557e4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005557e8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005557ec: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005557f0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005557f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005557f8: sb $zero, 0xb($s0)
    goto label_0x5558ec;                                        // 0x005557fc: b 0x5558ec
    v0 = 1;                                                     // 0x00555800: addiu $v0, $zero, 1
label_0x555804:
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00555804: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x00555808: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0055580c: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x00555810: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00555814: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555818: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055581c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00555820: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x555854;                           // 0x00555824: bnez $v0, 0x555854
    v0 = 0x20 << 16;                                            // 0x00555828: lui $v0, 0x20
    v1 = 2;                                                     // 0x0055582c: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x00555830: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555834: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555838: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055583c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555840: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555844: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555848: sb $zero, 0xb($s0)
    goto label_0x5558ec;                                        // 0x0055584c: b 0x5558ec
    v0 = 1;                                                     // 0x00555850: addiu $v0, $zero, 1
label_0x555854:
    v0 = a2 & v0;                                               // 0x00555854: and $v0, $a2, $v0
    if (v0 == 0) goto label_0x5558b0;                           // 0x00555858: beqz $v0, 0x5558b0
    /* nop */                                                   // 0x0055585c: nop 
    v0 = a1 & 0x800;                                            // 0x00555860: andi $v0, $a1, 0x800
    if (v0 == 0) goto label_0x5558b0;                           // 0x00555864: beqz $v0, 0x5558b0
    v0 = a1 & 0xf;                                              // 0x00555868: andi $v0, $a1, 0xf
    if (v0 == 0) goto label_0x5558b0;                           // 0x0055586c: beqz $v0, 0x5558b0
    /* nop */                                                   // 0x00555870: nop 
    s1 = *(uint8_t*)((s0) + 0xb);                               // 0x00555874: lbu $s1, 0xb($s0)
    a1 = 2;                                                     // 0x00555878: addiu $a1, $zero, 2
    v1 = 0x32;                                                  // 0x0055587c: addiu $v1, $zero, 0x32
    v0 = 0x14;                                                  // 0x00555880: addiu $v0, $zero, 0x14
    a0 = s0;                                                    // 0x00555884: move $a0, $s0
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00555888: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0055588c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00555890: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555894: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555898: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0055589c: move $a0, $s0
    func_00556720();  // 556720                                 // 0x005558a0: jal 0x556720
    *(uint8_t*)((s0) + 0xb) = s1;                               // 0x005558a4: sb $s1, 0xb($s0)
    goto label_0x5558ec;                                        // 0x005558a8: b 0x5558ec
    v0 = 1;                                                     // 0x005558ac: addiu $v0, $zero, 1
label_0x5558b0:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x005558b0: lbu $v0, 0xcea($s0)
    v0 = v0 & 0x80;                                             // 0x005558b4: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x5558ec;                           // 0x005558b8: beqz $v0, 0x5558ec
    v0 = 0;                                                     // 0x005558bc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005558c0: lw $v0, 0xf90($s0)
    v0 = v0 & 0xb3f;                                            // 0x005558c4: andi $v0, $v0, 0xb3f
    if (v0 == 0) goto label_0x5558e8;                           // 0x005558c8: beqz $v0, 0x5558e8
    a0 = s0;                                                    // 0x005558cc: move $a0, $s0
    func_005551a0();  // 5551a0                                 // 0x005558d0: jal 0x5551a0
    /* nop */                                                   // 0x005558d4: nop 
    if (v0 == 0) goto label_0x5558e8;                           // 0x005558d8: beqz $v0, 0x5558e8
    /* nop */                                                   // 0x005558dc: nop 
    goto label_0x5558ec;                                        // 0x005558e0: b 0x5558ec
    v0 = 1;                                                     // 0x005558e4: addiu $v0, $zero, 1
label_0x5558e8:
    v0 = 0;                                                     // 0x005558e8: move $v0, $zero
label_0x5558ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005558ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005558f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005558f4: lq $s0, 0($sp)
    return;                                                     // 0x005558f8: jr $ra
    sp = sp + 0x30;                                             // 0x005558fc: addiu $sp, $sp, 0x30
}