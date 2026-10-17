void func_0054b4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054b4a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054b4a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b4a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054b4ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054b4b0: move $s1, $a0
    a0 = *(int8_t*)((a1) + 1);                                  // 0x0054b4b4: lb $a0, 1($a1)
    at = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x0054b4b8: sltiu $at, $a0, 9
    if (at == 0) goto label_0x54b764;                           // 0x0054b4bc: beqz $at, 0x54b764
    s0 = a1;                                                    // 0x0054b4c0: move $s0, $a1
    v1 = 0x5f << 16;                                            // 0x0054b4c4: lui $v1, 0x5f
    v0 = a0 << 2;                                               // 0x0054b4c8: sll $v0, $a0, 2
    v1 = 0x005f11d0;  // v1 + 0x11d0                            // 0x0054b4cc: addiu $v1, $v1, 0x11d0
    v0 = v0 + v1;                                               // 0x0054b4d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0054b4d4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0054b4d8: jr $v0
    /* nop */                                                   // 0x0054b4dc: nop 
    func_00549240();  // 549240                                 // 0x0054b4e0: jal 0x549240
    /* nop */                                                   // 0x0054b4e4: nop 
    func_0054c290();  // 54c290                                 // 0x0054b4e8: jal 0x54c290
    a0 = 1;                                                     // 0x0054b4ec: addiu $a0, $zero, 1
    func_005518e0();  // 5518e0                                 // 0x0054b4f0: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054b4f4: addiu $a0, $zero, 0x20
    a0 = 0;                                                     // 0x0054b4f8: move $a0, $zero
    a1 = 0;                                                     // 0x0054b4fc: move $a1, $zero
    a2 = s1 + 0x43c;                                            // 0x0054b500: addiu $a2, $s1, 0x43c
    func_0054f460();  // 54f460                                 // 0x0054b504: jal 0x54f460
    a3 = 3;                                                     // 0x0054b508: addiu $a3, $zero, 3
    func_00551b40();  // 551b40                                 // 0x0054b50c: jal 0x551b40
    /* nop */                                                   // 0x0054b510: nop 
    *(uint8_t*)((s1) + 0x43c) = 0;                              // 0x0054b514: sb $zero, 0x43c($s1)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b518: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b51c: addiu $v0, $v0, 1
    goto label_0x54b764;                                        // 0x0054b520: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b524: sb $v0, 1($s0)
    v0 = a0 + 1;                                                // 0x0054b528: addiu $v0, $a0, 1
    goto label_0x54b764;                                        // 0x0054b52c: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b530: sb $v0, 1($s0)
    a0 = s1 + 0x43c;                                            // 0x0054b534: addiu $a0, $s1, 0x43c
    a1 = 1;                                                     // 0x0054b538: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x0054b53c: jal 0x5477b0
    a2 = 2;                                                     // 0x0054b540: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x54b764;                           // 0x0054b544: bnez $v0, 0x54b764
    a0 = 0x20;                                                  // 0x0054b548: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x0054b54c: jal 0x548290
    /* nop */                                                   // 0x0054b550: nop 
    if (v0 == 0) goto label_0x54b574;                           // 0x0054b554: beqz $v0, 0x54b574
    a0 = 0x10;                                                  // 0x0054b558: addiu $a0, $zero, 0x10
    func_001b8010();  // 1b8010                                 // 0x0054b55c: jal 0x1b8010
    a0 = 1;                                                     // 0x0054b560: addiu $a0, $zero, 1
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b564: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b568: addiu $v0, $v0, 1
    goto label_0x54b764;                                        // 0x0054b56c: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b570: sb $v0, 1($s0)
label_0x54b574:
    func_00548290();  // 548290                                 // 0x0054b574: jal 0x548290
    /* nop */                                                   // 0x0054b578: nop 
    if (v0 == 0) goto label_0x54b764;                           // 0x0054b57c: beqz $v0, 0x54b764
    a0 = 2;                                                     // 0x0054b580: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x0054b584: jal 0x1b8010
    /* nop */                                                   // 0x0054b588: nop 
    func_00549240();  // 549240                                 // 0x0054b58c: jal 0x549240
    /* nop */                                                   // 0x0054b590: nop 
    func_0054c290();  // 54c290                                 // 0x0054b594: jal 0x54c290
    a0 = 9;                                                     // 0x0054b598: addiu $a0, $zero, 9
    func_005518e0();  // 5518e0                                 // 0x0054b59c: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054b5a0: addiu $a0, $zero, 0x20
    a0 = 0xb;                                                   // 0x0054b5a4: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x0054b5a8: move $a1, $zero
    a2 = s0 + 7;                                                // 0x0054b5ac: addiu $a2, $s0, 7
    func_0054f460();  // 54f460                                 // 0x0054b5b0: jal 0x54f460
    a3 = 3;                                                     // 0x0054b5b4: addiu $a3, $zero, 3
    func_00551b40();  // 551b40                                 // 0x0054b5b8: jal 0x551b40
    /* nop */                                                   // 0x0054b5bc: nop 
    a0 = 2;                                                     // 0x0054b5c0: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x0054b5c4: addiu $a1, $zero, 1
    func_0054e1d0();  // 54e1d0                                 // 0x0054b5c8: jal 0x54e1d0
    a2 = 0;                                                     // 0x0054b5cc: move $a2, $zero
    v0 = 1;                                                     // 0x0054b5d0: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x0054b5d4: sb $v0, 0($s0)
    goto label_0x54b764;                                        // 0x0054b5d8: b 0x54b764
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b5dc: sb $zero, 1($s0)
    v0 = 1;                                                     // 0x0054b5e0: addiu $v0, $zero, 1
    a0 = 0x4c;                                                  // 0x0054b5e4: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x0054b5e8: jal 0x550570
    *(uint8_t*)((s1) + 0x443) = v0;                             // 0x0054b5ec: sb $v0, 0x443($s1)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b5f0: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b5f4: addiu $v0, $v0, 1
    goto label_0x54b764;                                        // 0x0054b5f8: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b5fc: sb $v0, 1($s0)
    v0 = a0 + 1;                                                // 0x0054b600: addiu $v0, $a0, 1
    goto label_0x54b764;                                        // 0x0054b604: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b608: sb $v0, 1($s0)
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x0054b60c: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x54b62c;                           // 0x0054b610: bnez $v0, 0x54b62c
    v0 = 7;                                                     // 0x0054b614: addiu $v0, $zero, 7
    v0 = 6;                                                     // 0x0054b618: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b61c: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b620: sb $zero, 2($s0)
    goto label_0x54b764;                                        // 0x0054b624: b 0x54b764
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b628: sb $zero, 3($s0)
label_0x54b62c:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b62c: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b630: sb $zero, 2($s0)
    goto label_0x54b764;                                        // 0x0054b634: b 0x54b764
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b638: sb $zero, 3($s0)
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0054b63c: lb $a1, 2($s0)
    if (a1 != 0) goto label_0x54b688;                           // 0x0054b640: bnez $a1, 0x54b688
    a0 = s0;                                                    // 0x0054b644: move $a0, $s0
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054b648: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054b64c: lui $v0, 0x63
    v0 = 0x0062d8d4;  // v0 + -0x272c                           // 0x0054b650: addiu $v0, $v0, -0x272c
    v1 = a0 << 2;                                               // 0x0054b654: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054b658: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054b65c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b660: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054b664: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54b680;                           // 0x0054b668: bnez $v0, 0x54b680
    v0 = 1;                                                     // 0x0054b66c: addiu $v0, $zero, 1
    v0 = a1 + 1;                                                // 0x0054b670: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b674: sb $v0, 2($s0)
    goto label_0x54b764;                                        // 0x0054b678: b 0x54b764
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b67c: sb $zero, 3($s0)
label_0x54b680:
    goto label_0x54b76c;                                        // 0x0054b680: b 0x54b76c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054b684: ld $ra, 0x20($sp)
label_0x54b688:
    func_0054bd70();  // 54bd70                                 // 0x0054b688: jal 0x54bd70
    /* nop */                                                   // 0x0054b68c: nop 
    if (v0 == 0) goto label_0x54b764;                           // 0x0054b690: beqz $v0, 0x54b764
    /* nop */                                                   // 0x0054b694: nop 
    goto label_0x54b764;                                        // 0x0054b698: b 0x54b764
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b69c: sb $zero, 1($s0)
    a0 = s0;                                                    // 0x0054b6a0: move $a0, $s0
    func_0054bbc0();  // 54bbc0                                 // 0x0054b6a4: jal 0x54bbc0
    a1 = 2;                                                     // 0x0054b6a8: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x54b764;                           // 0x0054b6ac: beqz $v0, 0x54b764
    /* nop */                                                   // 0x0054b6b0: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b6b4: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b6b8: addiu $v0, $v0, 1
    goto label_0x54b764;                                        // 0x0054b6bc: b 0x54b764
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b6c0: sb $v0, 1($s0)
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0054b6c4: lb $a1, 2($s0)
    if (a1 != 0) goto label_0x54b720;                           // 0x0054b6c8: bnez $a1, 0x54b720
    a0 = s0;                                                    // 0x0054b6cc: move $a0, $s0
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054b6d0: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054b6d4: lui $v0, 0x63
    v0 = 0x0062d8d4;  // v0 + -0x272c                           // 0x0054b6d8: addiu $v0, $v0, -0x272c
    v1 = a0 << 2;                                               // 0x0054b6dc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054b6e0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054b6e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b6e8: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054b6ec: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54b714;                           // 0x0054b6f0: bnez $v0, 0x54b714
    v0 = a1 + 1;                                                // 0x0054b6f4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b6f8: sb $v0, 2($s0)
    func_00549240();  // 549240                                 // 0x0054b6fc: jal 0x549240
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b700: sb $zero, 3($s0)
    func_00551b40();  // 551b40                                 // 0x0054b704: jal 0x551b40
    /* nop */                                                   // 0x0054b708: nop 
    goto label_0x54b768;                                        // 0x0054b70c: b 0x54b768
    v0 = 0;                                                     // 0x0054b710: move $v0, $zero
label_0x54b714:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b714: sb $zero, 1($s0)
    goto label_0x54b764;                                        // 0x0054b718: b 0x54b764
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b71c: sb $zero, 2($s0)
label_0x54b720:
    func_0054bd70();  // 54bd70                                 // 0x0054b720: jal 0x54bd70
    /* nop */                                                   // 0x0054b724: nop 
    if (v0 == 0) goto label_0x54b764;                           // 0x0054b728: beqz $v0, 0x54b764
    /* nop */                                                   // 0x0054b72c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b730: sb $zero, 1($s0)
    v0 = 0x63 << 16;                                            // 0x0054b734: lui $v0, 0x63
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b738: sb $zero, 2($s0)
    a1 = 0x63 << 16;                                            // 0x0054b73c: lui $a1, 0x63
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054b740: lb $a0, 7($s0)
    v0 = 0x0062d8b0;  // v0 + -0x2750                           // 0x0054b744: addiu $v0, $v0, -0x2750
    a1 = 0x0062dce4;  // a1 + -0x231c                           // 0x0054b748: addiu $a1, $a1, -0x231c
    v1 = a0 << 2;                                               // 0x0054b74c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054b750: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054b754: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b758: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0054b75c: jal 0x10ac68
    a0 = v0 + 0x24;                                             // 0x0054b760: addiu $a0, $v0, 0x24
label_0x54b764:
    v0 = 0;                                                     // 0x0054b764: move $v0, $zero
label_0x54b768:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054b768: ld $ra, 0x20($sp)
label_0x54b76c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b76c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b770: lq $s0, 0($sp)
    return;                                                     // 0x0054b774: jr $ra
    sp = sp + 0x30;                                             // 0x0054b778: addiu $sp, $sp, 0x30
}