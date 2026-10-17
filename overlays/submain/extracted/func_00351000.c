void func_00351000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00351000: addiu $sp, $sp, -0xa0
    a1 = 0;                                                     // 0x00351004: move $a1, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00351008: sd $ra, 0x80($sp)
    a2 = 0x800;                                                 // 0x0035100c: addiu $a2, $zero, 0x800
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00351010: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00351014: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00351018: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0035101c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00351020: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00351024: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00351028: sq $s1, 0x10($sp)
    s1 = 0x86 << 16;                                            // 0x0035102c: lui $s1, 0x86
    *(vec128_t*)(sp) = s0;                                      // 0x00351030: sq $s0, 0($sp)
    s1 = 0x00866ec0;  // s1 + 0x6ec0                            // 0x00351034: addiu $s1, $s1, 0x6ec0
    func_00107c70();  // 107c70                                 // 0x00351038: jal 0x107c70
    a0 = s1;                                                    // 0x0035103c: move $a0, $s1
    a0 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x00351040: lh $a0, -0x608c($gp)
    v1 = 0x80;                                                  // 0x00351044: addiu $v1, $zero, 0x80
    g_0024b544 = 0;  // Global at 0x0024b544 (gp-0x5bac)        // 0x00351048: sw $zero, -0x5bac($gp)
    s5 = 0;                                                     // 0x0035104c: move $s5, $zero
    *(uint8_t*)((sp) + 0x9f) = 0;                               // 0x00351050: sb $zero, 0x9f($sp)
    s6 = 0;                                                     // 0x00351054: move $s6, $zero
    *(uint8_t*)((sp) + 0x9e) = 0;                               // 0x00351058: sb $zero, 0x9e($sp)
    *(uint8_t*)((sp) + 0x9d) = 0;                               // 0x0035105c: sb $zero, 0x9d($sp)
    if (a0 == v1) goto label_0x351230;                          // 0x00351060: beq $a0, $v1, 0x351230
    *(uint8_t*)((sp) + 0x9c) = 0;                               // 0x00351064: sb $zero, 0x9c($sp)
    goto label_0x35119c;                                        // 0x00351068: b 0x35119c
    s4 = g_0024b06c;  // Global at 0x0024b06c (gp-0x6084)       // 0x0035106c: lw $s4, -0x6084($gp)
label_0x351070:
    a1 = *(uint16_t*)((s4) + 0xc);                              // 0x00351070: lhu $a1, 0xc($s4)
    v1 = 0x26;                                                  // 0x00351074: addiu $v1, $zero, 0x26
    if (a1 != v1) goto label_0x3510a4;                          // 0x00351078: bne $a1, $v1, 0x3510a4
    v1 = 0xc;                                                   // 0x0035107c: addiu $v1, $zero, 0xc
    a0 = *(uint8_t*)((s4) + 0xe);                               // 0x00351080: lbu $a0, 0xe($s4)
    v1 = 2;                                                     // 0x00351084: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x3510a0;                          // 0x00351088: bne $a0, $v1, 0x3510a0
    /* nop */                                                   // 0x0035108c: nop 
    s3 = s4;                                                    // 0x00351090: move $s3, $s4
    s4 = *(int32_t*)(s4);                                       // 0x00351094: lw $s4, 0($s4)
    goto label_0x35119c;                                        // 0x00351098: b 0x35119c
    s5 = 1;                                                     // 0x0035109c: daddiu $s5, $zero, 1
label_0x3510a0:
    v1 = 0xc;                                                   // 0x003510a0: addiu $v1, $zero, 0xc
label_0x3510a4:
    if (a1 != v1) goto label_0x351128;                          // 0x003510a4: bne $a1, $v1, 0x351128
    s7 = 0;                                                     // 0x003510a8: move $s7, $zero
    goto label_0x35110c;                                        // 0x003510ac: b 0x35110c
    s0 = 0;                                                     // 0x003510b0: move $s0, $zero
label_0x3510b4:
    v1 = 0x48 << 16;                                            // 0x003510b4: lui $v1, 0x48
    a0 = a0 + s0;                                               // 0x003510b8: addu $a0, $a0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x003510bc: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x003510c0: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x003510c4: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x003510c8: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x351108;                           // 0x003510cc: beqz $v1, 0x351108
    /* nop */                                                   // 0x003510d0: nop 
    func_00351260();  // 351260                                 // 0x003510d4: jal 0x351260
    a1 = *(uint16_t*)((s4) + 0x12);                             // 0x003510d8: lhu $a1, 0x12($s4)
    if (v0 == 0) goto label_0x351108;                           // 0x003510dc: beqz $v0, 0x351108
    v1 = s0 + sp;                                               // 0x003510e0: addu $v1, $s0, $sp
    a0 = v1 + 0x9c;                                             // 0x003510e4: addiu $a0, $v1, 0x9c
    v1 = *(uint8_t*)(a0);                                       // 0x003510e8: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x3510fc;                           // 0x003510ec: beqz $v1, 0x3510fc
    /* nop */                                                   // 0x003510f0: nop 
    goto label_0x351118;                                        // 0x003510f4: b 0x351118
    s7 = 1;                                                     // 0x003510f8: daddiu $s7, $zero, 1
label_0x3510fc:
    v1 = 1;                                                     // 0x003510fc: addiu $v1, $zero, 1
    goto label_0x351118;                                        // 0x00351100: b 0x351118
    *(uint8_t*)(a0) = v1;                                       // 0x00351104: sb $v1, 0($a0)
label_0x351108:
    s0 = s0 + 1;                                                // 0x00351108: addiu $s0, $s0, 1
label_0x35110c:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x0035110c: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x3510b4;                           // 0x00351110: bnez $v1, 0x3510b4
    a0 = s0 << 4;                                               // 0x00351114: sll $a0, $s0, 4
label_0x351118:
    if (s7 == 0) goto label_0x351128;                           // 0x00351118: beqz $s7, 0x351128
    /* nop */                                                   // 0x0035111c: nop 
    goto label_0x35119c;                                        // 0x00351120: b 0x35119c
    s4 = *(int32_t*)(s4);                                       // 0x00351124: lw $s4, 0($s4)
label_0x351128:
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x00351128: lhu $a0, 0xc($s4)
    v1 = 0xd;                                                   // 0x0035112c: addiu $v1, $zero, 0xd
    if (a0 != v1) goto label_0x351158;                          // 0x00351130: bne $a0, $v1, 0x351158
    /* nop */                                                   // 0x00351134: nop 
    a0 = *(uint8_t*)((s4) + 0xe);                               // 0x00351138: lbu $a0, 0xe($s4)
    v1 = 2;                                                     // 0x0035113c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x351158;                          // 0x00351140: bne $a0, $v1, 0x351158
    /* nop */                                                   // 0x00351144: nop 
    s2 = s4;                                                    // 0x00351148: move $s2, $s4
    s4 = *(int32_t*)(s4);                                       // 0x0035114c: lw $s4, 0($s4)
    goto label_0x35119c;                                        // 0x00351150: b 0x35119c
    s6 = 1;                                                     // 0x00351154: daddiu $s6, $zero, 1
label_0x351158:
    v1 = *(int32_t*)((s4) + 8);                                 // 0x00351158: lw $v1, 8($s4)
    *(uint32_t*)(s1) = v1;                                      // 0x0035115c: sw $v1, 0($s1)
    v1 = *(uint16_t*)((s4) + 0xc);                              // 0x00351160: lhu $v1, 0xc($s4)
    *(uint16_t*)((s1) + 4) = v1;                                // 0x00351164: sh $v1, 4($s1)
    v1 = *(uint8_t*)((s4) + 0xe);                               // 0x00351168: lbu $v1, 0xe($s4)
    *(uint8_t*)((s1) + 6) = v1;                                 // 0x0035116c: sb $v1, 6($s1)
    v1 = *(uint16_t*)((s4) + 0x10);                             // 0x00351170: lhu $v1, 0x10($s4)
    *(uint16_t*)((s1) + 0xa) = v1;                              // 0x00351174: sh $v1, 0xa($s1)
    v1 = *(uint16_t*)((s4) + 0x12);                             // 0x00351178: lhu $v1, 0x12($s4)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0035117c: sh $v1, 0xc($s1)
    v1 = *(uint16_t*)((s4) + 0x14);                             // 0x00351180: lhu $v1, 0x14($s4)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00351184: sh $v1, 0xe($s1)
    v1 = g_0024b544;  // Global at 0x0024b544 (gp-0x5bac)       // 0x00351188: lw $v1, -0x5bac($gp)
    s1 = s1 + 0x10;                                             // 0x0035118c: addiu $s1, $s1, 0x10
    s4 = *(int32_t*)(s4);                                       // 0x00351190: lw $s4, 0($s4)
    v1 = v1 + 1;                                                // 0x00351194: addiu $v1, $v1, 1
    g_0024b544 = v1;  // Global at 0x0024b544 (gp-0x5bac)       // 0x00351198: sw $v1, -0x5bac($gp)
label_0x35119c:
    if (s4 != 0) goto label_0x351070;                           // 0x0035119c: bnez $s4, 0x351070
    /* nop */                                                   // 0x003511a0: nop 
    if (s6 == 0) goto label_0x3511ec;                           // 0x003511a4: beqz $s6, 0x3511ec
    /* nop */                                                   // 0x003511a8: nop 
    v1 = *(int32_t*)((s2) + 8);                                 // 0x003511ac: lw $v1, 8($s2)
    *(uint32_t*)(s1) = v1;                                      // 0x003511b0: sw $v1, 0($s1)
    v1 = *(uint16_t*)((s2) + 0xc);                              // 0x003511b4: lhu $v1, 0xc($s2)
    *(uint16_t*)((s1) + 4) = v1;                                // 0x003511b8: sh $v1, 4($s1)
    v1 = *(uint8_t*)((s2) + 0xe);                               // 0x003511bc: lbu $v1, 0xe($s2)
    *(uint8_t*)((s1) + 6) = v1;                                 // 0x003511c0: sb $v1, 6($s1)
    v1 = *(uint16_t*)((s2) + 0x10);                             // 0x003511c4: lhu $v1, 0x10($s2)
    *(uint16_t*)((s1) + 0xa) = v1;                              // 0x003511c8: sh $v1, 0xa($s1)
    v1 = *(uint16_t*)((s2) + 0x12);                             // 0x003511cc: lhu $v1, 0x12($s2)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x003511d0: sh $v1, 0xc($s1)
    v1 = *(uint16_t*)((s2) + 0x14);                             // 0x003511d4: lhu $v1, 0x14($s2)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x003511d8: sh $v1, 0xe($s1)
    v1 = g_0024b544;  // Global at 0x0024b544 (gp-0x5bac)       // 0x003511dc: lw $v1, -0x5bac($gp)
    v1 = v1 + 1;                                                // 0x003511e0: addiu $v1, $v1, 1
    goto label_0x351230;                                        // 0x003511e4: b 0x351230
    g_0024b544 = v1;  // Global at 0x0024b544 (gp-0x5bac)       // 0x003511e8: sw $v1, -0x5bac($gp)
label_0x3511ec:
    if (s5 == 0) goto label_0x351230;                           // 0x003511ec: beqz $s5, 0x351230
    /* nop */                                                   // 0x003511f0: nop 
    v1 = *(int32_t*)((s3) + 8);                                 // 0x003511f4: lw $v1, 8($s3)
    *(uint32_t*)(s1) = v1;                                      // 0x003511f8: sw $v1, 0($s1)
    v1 = *(uint16_t*)((s3) + 0xc);                              // 0x003511fc: lhu $v1, 0xc($s3)
    *(uint16_t*)((s1) + 4) = v1;                                // 0x00351200: sh $v1, 4($s1)
    v1 = *(uint8_t*)((s3) + 0xe);                               // 0x00351204: lbu $v1, 0xe($s3)
    *(uint8_t*)((s1) + 6) = v1;                                 // 0x00351208: sb $v1, 6($s1)
    v1 = *(uint16_t*)((s3) + 0x10);                             // 0x0035120c: lhu $v1, 0x10($s3)
    *(uint16_t*)((s1) + 0xa) = v1;                              // 0x00351210: sh $v1, 0xa($s1)
    v1 = *(uint16_t*)((s3) + 0x12);                             // 0x00351214: lhu $v1, 0x12($s3)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00351218: sh $v1, 0xc($s1)
    v1 = *(uint16_t*)((s3) + 0x14);                             // 0x0035121c: lhu $v1, 0x14($s3)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00351220: sh $v1, 0xe($s1)
    v1 = g_0024b544;  // Global at 0x0024b544 (gp-0x5bac)       // 0x00351224: lw $v1, -0x5bac($gp)
    v1 = v1 + 1;                                                // 0x00351228: addiu $v1, $v1, 1
    g_0024b544 = v1;  // Global at 0x0024b544 (gp-0x5bac)       // 0x0035122c: sw $v1, -0x5bac($gp)
label_0x351230:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00351230: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00351234: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00351238: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0035123c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00351240: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00351244: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00351248: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0035124c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00351250: lq $s0, 0($sp)
    return;                                                     // 0x00351254: jr $ra
    sp = sp + 0xa0;                                             // 0x00351258: addiu $sp, $sp, 0xa0
}