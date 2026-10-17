void func_006ca7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca7a0: addiu $sp, $sp, -0x30
    a3 = 0x74 << 16;                                            // 0x006ca7a4: lui $a3, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca7a8: sd $ra, 0x10($sp)
    v1 = 0x36 << 16;                                            // 0x006ca7ac: lui $v1, 0x36
    *(vec128_t*)(sp) = s0;                                      // 0x006ca7b0: sq $s0, 0($sp)
    a3 = 0x00740cc0;  // a3 + 0xcc0                             // 0x006ca7b4: addiu $a3, $a3, 0xcc0
    a2 = g_00740cc0;  // Global at 0x00740cc0                   // 0x006ca7b8: ld $a2, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006ca7bc: lwc1 $f0, 8($a3)
    a1 = sp + 0x20;                                             // 0x006ca7c0: addiu $a1, $sp, 0x20
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x006ca7c4: addiu $v1, $v1, 0x2c70
    t0 = 4;                                                     // 0x006ca7c8: addiu $t0, $zero, 4
    s0 = a0;                                                    // 0x006ca7cc: move $s0, $a0
    *(uint64_t*)(a1) = a2;                                      // 0x006ca7d0: sd $a2, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006ca7d4: swc1 $f0, 8($a1)
    a3 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006ca7d8: lbu $a3, 0xfd1($a0)
    t1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006ca7dc: lbu $t1, 0xfee($a0)
    a2 = a3 << 4;                                               // 0x006ca7e0: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x006ca7e4: subu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x006ca7e8: sll $a2, $a2, 3
    if (t1 == t0) goto label_0x6caa48;                          // 0x006ca7ec: beq $t1, $t0, 0x6caa48
    v1 = v1 + a2;                                               // 0x006ca7f0: addu $v1, $v1, $a2
    a2 = 3;                                                     // 0x006ca7f4: addiu $a2, $zero, 3
    if (t1 == a2) goto label_0x6ca9fc;                          // 0x006ca7f8: beq $t1, $a2, 0x6ca9fc
    a2 = 2;                                                     // 0x006ca7fc: addiu $a2, $zero, 2
    if (t1 == a2) goto label_0x6ca940;                          // 0x006ca800: beq $t1, $a2, 0x6ca940
    a3 = 1;                                                     // 0x006ca804: addiu $a3, $zero, 1
    if (t1 == a3) goto label_0x6ca878;                          // 0x006ca808: beq $t1, $a3, 0x6ca878
    /* nop */                                                   // 0x006ca80c: nop 
    if (t1 == 0) goto label_0x6ca820;                           // 0x006ca810: beqz $t1, 0x6ca820
    /* nop */                                                   // 0x006ca814: nop 
    goto label_0x6caa5c;                                        // 0x006ca818: b 0x6caa5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca81c: ld $ra, 0x10($sp)
label_0x6ca820:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006ca820: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006ca824: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006ca828: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6ca860;                           // 0x006ca82c: bnez $v1, 0x6ca860
    /* nop */                                                   // 0x006ca830: nop 
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006ca834: lbu $v1, 0xfd3($s0)
    if (v1 == 0) goto label_0x6ca854;                           // 0x006ca838: beqz $v1, 0x6ca854
    /* nop */                                                   // 0x006ca83c: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006ca840: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ca844: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ca848: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ca84c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006ca850: sb $zero, 0xfd4($s0)
label_0x6ca854:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006ca854: sb $zero, 0xfd3($s0)
    v1 = 1;                                                     // 0x006ca858: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006ca85c: sb $v1, 1($s0)
label_0x6ca860:
    a0 = *(uint8_t*)((s0) + 0xfee);                             // 0x006ca860: lbu $a0, 0xfee($s0)
    v1 = 1;                                                     // 0x006ca864: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x006ca868: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfee) = a0;                             // 0x006ca86c: sb $a0, 0xfee($s0)
    goto label_0x6caa58;                                        // 0x006ca870: b 0x6caa58
    *(uint8_t*)((s0) + 0x1177) = v1;                            // 0x006ca874: sb $v1, 0x1177($s0)
label_0x6ca878:
    a1 = *(uint8_t*)((s0) + 5);                                 // 0x006ca878: lbu $a1, 5($s0)
    a0 = 0x49 << 16;                                            // 0x006ca87c: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x006ca880: addiu $a0, $a0, -0x190
    a1 = a1 + 0x1a;                                             // 0x006ca884: addiu $a1, $a1, 0x1a
    a2 = a1 & 0x1f;                                             // 0x006ca888: andi $a2, $a1, 0x1f
    a1 = a1 >> 5;                                               // 0x006ca88c: sra $a1, $a1, 5
    a2 = a3 << a2;                                              // 0x006ca890: sllv $a2, $a3, $a2
    a1 = a1 << 2;                                               // 0x006ca894: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x006ca898: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006ca89c: lw $a0, 0($a0)
    a0 = a2 & a0;                                               // 0x006ca8a0: and $a0, $a2, $a0
    if (a0 == 0) goto label_0x6caa58;                           // 0x006ca8a4: beqz $a0, 0x6caa58
    /* nop */                                                   // 0x006ca8a8: nop 
    *(uint8_t*)((s0) + 0x1177) = 0;                             // 0x006ca8ac: sb $zero, 0x1177($s0)
    a0 = 0x65;                                                  // 0x006ca8b0: addiu $a0, $zero, 0x65
    a1 = *(uint16_t*)((s0) + 0xbc8);                            // 0x006ca8b4: lhu $a1, 0xbc8($s0)
    if (a1 != a0) goto label_0x6ca8d0;                          // 0x006ca8b8: bne $a1, $a0, 0x6ca8d0
    /* nop */                                                   // 0x006ca8bc: nop 
    v1 = *(uint8_t*)((s0) + 0xfee);                             // 0x006ca8c0: lbu $v1, 0xfee($s0)
    v1 = v1 + 1;                                                // 0x006ca8c4: addiu $v1, $v1, 1
    goto label_0x6caa58;                                        // 0x006ca8c8: b 0x6caa58
    *(uint8_t*)((s0) + 0xfee) = v1;                             // 0x006ca8cc: sb $v1, 0xfee($s0)
label_0x6ca8d0:
    *(uint8_t*)((s0) + 0xfee) = t0;                             // 0x006ca8d0: sb $t0, 0xfee($s0)
    a1 = 0xff;                                                  // 0x006ca8d4: addiu $a1, $zero, 0xff
    a2 = *(uint16_t*)((v1) + 0x54);                             // 0x006ca8d8: lhu $a2, 0x54($v1)
    a0 = 0x800 << 16;                                           // 0x006ca8dc: lui $a0, 0x800
    *(uint16_t*)((s0) + 0xff0) = a2;                            // 0x006ca8e0: sh $a2, 0xff0($s0)
    v1 = *(uint16_t*)((v1) + 0x56);                             // 0x006ca8e4: lhu $v1, 0x56($v1)
    *(uint16_t*)((s0) + 0xff2) = v1;                            // 0x006ca8e8: sh $v1, 0xff2($s0)
    *(uint16_t*)((s0) + 0xff2) = 0;                             // 0x006ca8ec: sh $zero, 0xff2($s0)
    *(uint8_t*)((s0) + 0x1167) = a3;                            // 0x006ca8f0: sb $a3, 0x1167($s0)
    *(uint8_t*)((s0) + 0xfe8) = a3;                             // 0x006ca8f4: sb $a3, 0xfe8($s0)
    *(uint8_t*)((s0) + 0xfd3) = a1;                             // 0x006ca8f8: sb $a1, 0xfd3($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006ca8fc: lw $v1, 0xbb8($s0)
    v1 = v1 & a0;                                               // 0x006ca900: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6caa58;                           // 0x006ca904: bnez $v1, 0x6caa58
    /* nop */                                                   // 0x006ca908: nop 
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006ca90c: lbu $a0, 0xfd3($s0)
    v1 = 8;                                                     // 0x006ca910: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x6ca930;                          // 0x006ca914: beq $a0, $v1, 0x6ca930
    a0 = 8;                                                     // 0x006ca918: addiu $a0, $zero, 8
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006ca91c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ca920: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ca924: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ca928: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006ca92c: sb $zero, 0xfd4($s0)
label_0x6ca930:
    v1 = 1;                                                     // 0x006ca930: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = a0;                             // 0x006ca934: sb $a0, 0xfd3($s0)
    goto label_0x6caa58;                                        // 0x006ca938: b 0x6caa58
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006ca93c: sb $v1, 1($s0)
label_0x6ca940:
    func_006f9670();  // 6f9670                                 // 0x006ca940: jal 0x6f9670
    /* nop */                                                   // 0x006ca944: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006ca948: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006ca94c: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006ca950: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6ca98c;                           // 0x006ca954: bnez $v0, 0x6ca98c
    a0 = s0;                                                    // 0x006ca958: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006ca95c: lbu $v1, 0xfd3($s0)
    v0 = 1;                                                     // 0x006ca960: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6ca980;                          // 0x006ca964: beq $v1, $v0, 0x6ca980
    v0 = 1;                                                     // 0x006ca968: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006ca96c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ca970: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ca974: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ca978: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006ca97c: sb $zero, 0xfd4($s0)
label_0x6ca980:
    *(uint8_t*)((s0) + 0xfd3) = v0;                             // 0x006ca980: sb $v0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006ca984: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x006ca988: move $a0, $s0
label_0x6ca98c:
    func_00639af0();  // 639af0                                 // 0x006ca98c: jal 0x639af0
    a1 = sp + 0x20;                                             // 0x006ca990: addiu $a1, $sp, 0x20
    v1 = 0x41a0 << 16;                                          // 0x006ca994: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ca998: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ca99c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ca9a0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6caa58;                         // 0x006ca9a4: bc1f 0x6caa58
    /* nop */                                                   // 0x006ca9a8: nop 
    a0 = *(uint8_t*)((s0) + 0xfee);                             // 0x006ca9ac: lbu $a0, 0xfee($s0)
    v1 = 0x800 << 16;                                           // 0x006ca9b0: lui $v1, 0x800
    a0 = a0 + 1;                                                // 0x006ca9b4: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfee) = a0;                             // 0x006ca9b8: sb $a0, 0xfee($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006ca9bc: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x006ca9c0: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6caa58;                           // 0x006ca9c4: bnez $v1, 0x6caa58
    /* nop */                                                   // 0x006ca9c8: nop 
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006ca9cc: lbu $v1, 0xfd3($s0)
    if (v1 == 0) goto label_0x6ca9ec;                           // 0x006ca9d0: beqz $v1, 0x6ca9ec
    /* nop */                                                   // 0x006ca9d4: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006ca9d8: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ca9dc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ca9e0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ca9e4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006ca9e8: sb $zero, 0xfd4($s0)
label_0x6ca9ec:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006ca9ec: sb $zero, 0xfd3($s0)
    v1 = 1;                                                     // 0x006ca9f0: addiu $v1, $zero, 1
    goto label_0x6caa58;                                        // 0x006ca9f4: b 0x6caa58
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006ca9f8: sb $v1, 1($s0)
label_0x6ca9fc:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006ca9fc: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006caa00: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006caa04: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6caa40;                           // 0x006caa08: bnez $v1, 0x6caa40
    v1 = 1;                                                     // 0x006caa0c: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006caa10: lbu $v1, 0xfd3($s0)
    if (v1 == 0) goto label_0x6caa30;                           // 0x006caa14: beqz $v1, 0x6caa30
    /* nop */                                                   // 0x006caa18: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006caa1c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006caa20: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006caa24: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006caa28: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006caa2c: sb $zero, 0xfd4($s0)
label_0x6caa30:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006caa30: sb $zero, 0xfd3($s0)
    v1 = 1;                                                     // 0x006caa34: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006caa38: sb $v1, 1($s0)
    v1 = 1;                                                     // 0x006caa3c: addiu $v1, $zero, 1
label_0x6caa40:
    goto label_0x6caa58;                                        // 0x006caa40: b 0x6caa58
    *(uint8_t*)((s0) + 0x1177) = v1;                            // 0x006caa44: sb $v1, 0x1177($s0)
label_0x6caa48:
    v1 = *(int8_t*)((s0) + 0xfe8);                              // 0x006caa48: lb $v1, 0xfe8($s0)
    if (v1 != 0) goto label_0x6caa58;                           // 0x006caa4c: bnez $v1, 0x6caa58
    v1 = 3;                                                     // 0x006caa50: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xfee) = v1;                             // 0x006caa54: sb $v1, 0xfee($s0)
label_0x6caa58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006caa58: ld $ra, 0x10($sp)
label_0x6caa5c:
    s0 = *(vec128_t*)(sp);                                      // 0x006caa5c: lq $s0, 0($sp)
    return;                                                     // 0x006caa60: jr $ra
    sp = sp + 0x30;                                             // 0x006caa64: addiu $sp, $sp, 0x30
}