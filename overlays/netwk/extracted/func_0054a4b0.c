void func_0054a4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054a4b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054a4b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a4b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a4bc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x0054a4c0: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x0054a4c4: sltiu $at, $a1, 8
    if (at == 0) goto label_0x54a6c0;                           // 0x0054a4c8: beqz $at, 0x54a6c0
    s0 = a0;                                                    // 0x0054a4cc: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054a4d0: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0054a4d4: sll $v1, $a1, 2
    a0 = 0x005f1140;  // a0 + 0x1140                            // 0x0054a4d8: addiu $a0, $a0, 0x1140
    v1 = v1 + a0;                                               // 0x0054a4dc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054a4e0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054a4e4: jr $v1
    /* nop */                                                   // 0x0054a4e8: nop 
    v0 = a1 + 1;                                                // 0x0054a4ec: addiu $v0, $a1, 1
    a0 = s0 + 0x79d8;                                           // 0x0054a4f0: addiu $a0, $s0, 0x79d8
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a4f4: sb $v0, 0xf($s0)
    func_005608b0();  // 5608b0                                 // 0x0054a4f8: jal 0x5608b0
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x0054a4fc: sb $zero, 0x45a($s0)
    func_0058c230();  // 58c230                                 // 0x0054a500: jal 0x58c230
    /* nop */                                                   // 0x0054a504: nop 
    a0 = 0;                                                     // 0x0054a508: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x0054a50c: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054a510: addiu $a1, $zero, 0xa
    goto label_0x54a6c4;                                        // 0x0054a514: b 0x54a6c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054a518: ld $ra, 0x20($sp)
    func_005460d0();  // 5460d0                                 // 0x0054a51c: jal 0x5460d0
    /* nop */                                                   // 0x0054a520: nop 
    if (v0 == 0) goto label_0x54a6c0;                           // 0x0054a524: beqz $v0, 0x54a6c0
    /* nop */                                                   // 0x0054a528: nop 
    func_0034e300();  // 34e300                                 // 0x0054a52c: jal 0x34e300
    /* nop */                                                   // 0x0054a530: nop 
    func_00594590();  // 594590                                 // 0x0054a534: jal 0x594590
    /* nop */                                                   // 0x0054a538: nop 
    func_001af240();  // 1af240                                 // 0x0054a53c: jal 0x1af240
    /* nop */                                                   // 0x0054a540: nop 
    a0 = 0x55 << 16;                                            // 0x0054a544: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0054a548: jal 0x1af2f0
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x0054a54c: addiu $a0, $a0, -0x6c90
    func_001af240();  // 1af240                                 // 0x0054a550: jal 0x1af240
    /* nop */                                                   // 0x0054a554: nop 
    func_00549240();  // 549240                                 // 0x0054a558: jal 0x549240
    /* nop */                                                   // 0x0054a55c: nop 
    func_0058d650();  // 58d650                                 // 0x0054a560: jal 0x58d650
    a0 = 0;                                                     // 0x0054a564: move $a0, $zero
    a0 = 0x6b << 16;                                            // 0x0054a568: lui $a0, 0x6b
    a1 = 0x6b << 16;                                            // 0x0054a56c: lui $a1, 0x6b
    a0 = 0x006ae330;  // a0 + -0x1cd0                           // 0x0054a570: addiu $a0, $a0, -0x1cd0
    func_00594410();  // 594410                                 // 0x0054a574: jal 0x594410
    a1 = 0x006ae370;  // a1 + -0x1c90                           // 0x0054a578: addiu $a1, $a1, -0x1c90
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x0054a57c: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x0054a580: addiu $v1, $v1, 1
    goto label_0x54a6c0;                                        // 0x0054a584: b 0x54a6c0
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054a588: sb $v1, 0xf($s0)
    func_0058c250();  // 58c250                                 // 0x0054a58c: jal 0x58c250
    /* nop */                                                   // 0x0054a590: nop 
    s1 = v0;                                                    // 0x0054a594: move $s1, $v0
    func_0058d560();  // 58d560                                 // 0x0054a598: jal 0x58d560
    a0 = 0;                                                     // 0x0054a59c: move $a0, $zero
    v1 = 1;                                                     // 0x0054a5a0: addiu $v1, $zero, 1
    if (s1 != v1) goto label_0x54a5e0;                          // 0x0054a5a4: bne $s1, $v1, 0x54a5e0
    v1 = -1;                                                    // 0x0054a5a8: addiu $v1, $zero, -1
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a5ac: lb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054a5b0: move $a0, $zero
    v0 = v0 + 1;                                                // 0x0054a5b4: addiu $v0, $v0, 1
    func_0058d650();  // 58d650                                 // 0x0054a5b8: jal 0x58d650
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a5bc: sb $v0, 0xf($s0)
    func_00549240();  // 549240                                 // 0x0054a5c0: jal 0x549240
    /* nop */                                                   // 0x0054a5c4: nop 
    func_00594590();  // 594590                                 // 0x0054a5c8: jal 0x594590
    /* nop */                                                   // 0x0054a5cc: nop 
    func_00551b40();  // 551b40                                 // 0x0054a5d0: jal 0x551b40
    /* nop */                                                   // 0x0054a5d4: nop 
    goto label_0x54a6c0;                                        // 0x0054a5d8: b 0x54a6c0
    /* nop */                                                   // 0x0054a5dc: nop 
label_0x54a5e0:
    if (s1 != v1) goto label_0x54a6c0;                          // 0x0054a5e0: bne $s1, $v1, 0x54a6c0
    /* nop */                                                   // 0x0054a5e4: nop 
    v0 = 6;                                                     // 0x0054a5e8: addiu $v0, $zero, 6
    a0 = 0;                                                     // 0x0054a5ec: move $a0, $zero
    func_0058d650();  // 58d650                                 // 0x0054a5f0: jal 0x58d650
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a5f4: sb $v0, 0xf($s0)
    func_00549240();  // 549240                                 // 0x0054a5f8: jal 0x549240
    /* nop */                                                   // 0x0054a5fc: nop 
    func_00594590();  // 594590                                 // 0x0054a600: jal 0x594590
    /* nop */                                                   // 0x0054a604: nop 
    func_00551b40();  // 551b40                                 // 0x0054a608: jal 0x551b40
    /* nop */                                                   // 0x0054a60c: nop 
    goto label_0x54a6c0;                                        // 0x0054a610: b 0x54a6c0
    /* nop */                                                   // 0x0054a614: nop 
    v0 = a1 + 1;                                                // 0x0054a618: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x0054a61c: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a620: sb $v0, 0xf($s0)
    a1 = 0;                                                     // 0x0054a624: move $a1, $zero
    func_001dbc10();  // 1dbc10                                 // 0x0054a628: jal 0x1dbc10
    a2 = 0;                                                     // 0x0054a62c: move $a2, $zero
    func_001af240();  // 1af240                                 // 0x0054a630: jal 0x1af240
    /* nop */                                                   // 0x0054a634: nop 
    a0 = 0x55 << 16;                                            // 0x0054a638: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0054a63c: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x0054a640: addiu $a0, $a0, -0x6c90
    goto label_0x54a6c0;                                        // 0x0054a644: b 0x54a6c0
    /* nop */                                                   // 0x0054a648: nop 
    v1 = a1 + 1;                                                // 0x0054a64c: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x0054a650: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054a654: sb $v1, 0xf($s0)
    func_0054de20();  // 54de20                                 // 0x0054a658: jal 0x54de20
    *(uint8_t*)((s0) + 0x45a) = v0;                             // 0x0054a65c: sb $v0, 0x45a($s0)
    func_00560840();  // 560840                                 // 0x0054a660: jal 0x560840
    /* nop */                                                   // 0x0054a664: nop 
    goto label_0x54a6c0;                                        // 0x0054a668: b 0x54a6c0
    /* nop */                                                   // 0x0054a66c: nop 
    func_0054de40();  // 54de40                                 // 0x0054a670: jal 0x54de40
    /* nop */                                                   // 0x0054a674: nop 
    goto label_0x54a6c0;                                        // 0x0054a678: b 0x54a6c0
    /* nop */                                                   // 0x0054a67c: nop 
    v0 = a1 + 1;                                                // 0x0054a680: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x0054a684: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a688: sb $v0, 0xf($s0)
    a1 = 0;                                                     // 0x0054a68c: move $a1, $zero
    func_001dbc10();  // 1dbc10                                 // 0x0054a690: jal 0x1dbc10
    a2 = 0;                                                     // 0x0054a694: move $a2, $zero
    func_001af240();  // 1af240                                 // 0x0054a698: jal 0x1af240
    /* nop */                                                   // 0x0054a69c: nop 
    a0 = 0x55 << 16;                                            // 0x0054a6a0: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0054a6a4: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x0054a6a8: addiu $a0, $a0, -0x6c90
    goto label_0x54a6c0;                                        // 0x0054a6ac: b 0x54a6c0
    /* nop */                                                   // 0x0054a6b0: nop 
    a0 = 1;                                                     // 0x0054a6b4: addiu $a0, $zero, 1
    func_005a4c80();  // 5a4c80                                 // 0x0054a6b8: jal 0x5a4c80
    *(uint8_t*)((s0) + 0x45a) = a0;                             // 0x0054a6bc: sb $a0, 0x45a($s0)
label_0x54a6c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054a6c0: ld $ra, 0x20($sp)
label_0x54a6c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a6c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054a6c8: lq $s0, 0($sp)
    return;                                                     // 0x0054a6cc: jr $ra
    sp = sp + 0x30;                                             // 0x0054a6d0: addiu $sp, $sp, 0x30
}