void func_006f9780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f9780: addiu $sp, $sp, -0x20
    v0 = 0x800 << 16;                                           // 0x006f9784: lui $v0, 0x800
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f9788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f978c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9790: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006f9794: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f97c4;                           // 0x006f9798: beqz $v0, 0x6f97c4
    s0 = a0;                                                    // 0x006f979c: move $s0, $a0
    v1 = *(uint16_t*)((s0) + 0xc76);                            // 0x006f97a0: lhu $v1, 0xc76($s0)
    v0 = *(uint8_t*)((s0) + 0x103e);                            // 0x006f97a4: lbu $v0, 0x103e($s0)
    v1 = v1 + 1;                                                // 0x006f97a8: addiu $v1, $v1, 1
    if (v0 != v1) goto label_0x6f97bc;                          // 0x006f97ac: bne $v0, $v1, 0x6f97bc
    /* nop */                                                   // 0x006f97b0: nop 
    goto label_0x6f98ac;                                        // 0x006f97b4: b 0x6f98ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f97b8: ld $ra, 0x10($sp)
label_0x6f97bc:
    goto label_0x6f98a4;                                        // 0x006f97bc: b 0x6f98a4
    *(uint8_t*)((s0) + 0x103e) = v1;                            // 0x006f97c0: sb $v1, 0x103e($s0)
label_0x6f97c4:
    v0 = *(uint8_t*)((s0) + 0x103e);                            // 0x006f97c4: lbu $v0, 0x103e($s0)
    if (v0 != 0) goto label_0x6f9828;                           // 0x006f97c8: bnez $v0, 0x6f9828
    a1 = v0 & 0xff;                                             // 0x006f97cc: andi $a1, $v0, 0xff
    func_006f9ce0();  // 6f9ce0                                 // 0x006f97d0: jal 0x6f9ce0
    /* nop */                                                   // 0x006f97d4: nop 
    if (v0 != 0) goto label_0x6f98a4;                           // 0x006f97d8: bnez $v0, 0x6f98a4
    /* nop */                                                   // 0x006f97dc: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f97e0: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006f97e4: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f97e8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9820;                           // 0x006f97ec: bnez $v0, 0x6f9820
    /* nop */                                                   // 0x006f97f0: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f97f4: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x6f9814;                           // 0x006f97f8: beqz $v0, 0x6f9814
    /* nop */                                                   // 0x006f97fc: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f9800: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f9804: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f9808: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f980c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f9810: sb $zero, 0xfd4($s0)
label_0x6f9814:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006f9814: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x006f9818: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f981c: sb $v0, 1($s0)
label_0x6f9820:
    goto label_0x6f98a4;                                        // 0x006f9820: b 0x6f98a4
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x006f9824: sb $zero, 0x103e($s0)
label_0x6f9828:
    v1 = a1 << 4;                                               // 0x006f9828: sll $v1, $a1, 4
    v0 = 0x48 << 16;                                            // 0x006f982c: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x006f9830: addu $v1, $v1, $a1
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x006f9834: addiu $v0, $v0, -0x4818
    v1 = v1 << 8;                                               // 0x006f9838: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006f983c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f9840: lw $v0, 0($v0)
    v0 = v0 & 0x1e0;                                            // 0x006f9844: andi $v0, $v0, 0x1e0
    if (v0 == 0) goto label_0x6f98a4;                           // 0x006f9848: beqz $v0, 0x6f98a4
    /* nop */                                                   // 0x006f984c: nop 
    func_006f9ce0();  // 6f9ce0                                 // 0x006f9850: jal 0x6f9ce0
    /* nop */                                                   // 0x006f9854: nop 
    if (v0 != 0) goto label_0x6f98a4;                           // 0x006f9858: bnez $v0, 0x6f98a4
    /* nop */                                                   // 0x006f985c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f9860: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006f9864: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9868: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f98a0;                           // 0x006f986c: bnez $v0, 0x6f98a0
    /* nop */                                                   // 0x006f9870: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f9874: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x6f9894;                           // 0x006f9878: beqz $v0, 0x6f9894
    /* nop */                                                   // 0x006f987c: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f9880: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f9884: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f9888: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f988c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f9890: sb $zero, 0xfd4($s0)
label_0x6f9894:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006f9894: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x006f9898: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f989c: sb $v0, 1($s0)
label_0x6f98a0:
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x006f98a0: sb $zero, 0x103e($s0)
label_0x6f98a4:
    v0 = *(uint8_t*)((s0) + 0x103e);                            // 0x006f98a4: lbu $v0, 0x103e($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f98a8: ld $ra, 0x10($sp)
label_0x6f98ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006f98ac: lq $s0, 0($sp)
    return;                                                     // 0x006f98b0: jr $ra
    sp = sp + 0x20;                                             // 0x006f98b4: addiu $sp, $sp, 0x20
}