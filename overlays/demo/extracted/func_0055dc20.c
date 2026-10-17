void func_0055dc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055dc20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055dc24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dc28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dc2c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055dc30: move $s1, $a1
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dc34: lw $a1, -0x6064($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0055dc38: lbu $v1, 2($a1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0055dc3c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x55df6c;                           // 0x0055dc40: beqz $at, 0x55df6c
    s0 = a2;                                                    // 0x0055dc44: move $s0, $a2
    a0 = 0x57 << 16;                                            // 0x0055dc48: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0055dc4c: sll $v1, $v1, 2
    a0 = 0x0056c5d0;  // a0 + -0x3a30                           // 0x0055dc50: addiu $a0, $a0, -0x3a30
    v1 = v1 + a0;                                               // 0x0055dc54: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055dc58: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055dc5c: jr $v1
    /* nop */                                                   // 0x0055dc60: nop 
label_0x55dc64:
    v0 = 0x14;                                                  // 0x0055dc64: addiu $v0, $zero, 0x14
    a0 = 8;                                                     // 0x0055dc68: addiu $a0, $zero, 8
    func_001bb9e0();  // 1bb9e0                                 // 0x0055dc6c: jal 0x1bb9e0
    *(uint32_t*)((a1) + 0x168) = v0;                            // 0x0055dc70: sw $v0, 0x168($a1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dc74: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055dc78: lui $a0, 0x56
    a0 = 0x0055df80;  // a0 + -0x2080                           // 0x0055dc7c: addiu $a0, $a0, -0x2080
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055dc80: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055dc84: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055dc88: jal 0x1af280
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055dc8c: sb $v0, 2($v1)
    goto label_0x55df70;                                        // 0x0055dc90: b 0x55df70
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055dc94: ld $ra, 0x20($sp)
label_0x55dc98:
    v1 = *(int32_t*)((a1) + 0x168);                             // 0x0055dc98: lw $v1, 0x168($a1)
    v1 = v1 + -1;                                               // 0x0055dc9c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55df6c;                           // 0x0055dca0: bnez $v1, 0x55df6c
    *(uint32_t*)((a1) + 0x168) = v1;                            // 0x0055dca4: sw $v1, 0x168($a1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dca8: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055dcac: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055dcb0: addiu $v1, $v1, 1
    goto label_0x55df6c;                                        // 0x0055dcb4: b 0x55df6c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055dcb8: sb $v1, 2($a0)
label_0x55dcbc:
    a0 = 0;                                                     // 0x0055dcbc: move $a0, $zero
    a1 = 1;                                                     // 0x0055dcc0: addiu $a1, $zero, 1
    func_001b9800();  // 1b9800                                 // 0x0055dcc4: jal 0x1b9800
    a2 = 0;                                                     // 0x0055dcc8: move $a2, $zero
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dccc: lw $v1, -0x6064($gp)
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055dcd0: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055dcd4: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055dcd8: sb $v0, 2($v1)
label_0x55dcdc:
    a0 = s1 & 0xffff;                                           // 0x0055dcdc: andi $a0, $s1, 0xffff
    v0 = a0 & 0x10;                                             // 0x0055dce0: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x55dd14;                           // 0x0055dce4: beqz $v0, 0x55dd14
    v0 = a0 & 0x4000;                                           // 0x0055dce8: andi $v0, $a0, 0x4000
    func_001b8000();  // 1b8000                                 // 0x0055dcec: jal 0x1b8000
    a0 = 1;                                                     // 0x0055dcf0: addiu $a0, $zero, 1
    func_001adbe0();  // 1adbe0                                 // 0x0055dcf4: jal 0x1adbe0
    /* nop */                                                   // 0x0055dcf8: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dcfc: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055dd00: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055dd04: addiu $v1, $v1, 1
    goto label_0x55df6c;                                        // 0x0055dd08: b 0x55df6c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055dd0c: sb $v1, 2($a0)
    v0 = a0 & 0x4000;                                           // 0x0055dd10: andi $v0, $a0, 0x4000
label_0x55dd14:
    if (v0 == 0) goto label_0x55dd6c;                           // 0x0055dd14: beqz $v0, 0x55dd6c
    /* nop */                                                   // 0x0055dd18: nop 
    func_001b8000();  // 1b8000                                 // 0x0055dd1c: jal 0x1b8000
    a0 = 4;                                                     // 0x0055dd20: addiu $a0, $zero, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd24: lw $v0, -0x6064($gp)
    v1 = 7;                                                     // 0x0055dd28: addiu $v1, $zero, 7
    *(uint8_t*)((v0) + 0x14) = 0;                               // 0x0055dd2c: sb $zero, 0x14($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd30: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x16) = v1;                              // 0x0055dd34: sb $v1, 0x16($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd38: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x15) = v1;                              // 0x0055dd3c: sb $v1, 0x15($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd40: lw $v0, -0x6064($gp)
    func_001b7e60();  // 1b7e60                                 // 0x0055dd44: jal 0x1b7e60
    a0 = *(uint8_t*)((v0) + 0x14);                              // 0x0055dd48: lbu $a0, 0x14($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd4c: lw $v0, -0x6064($gp)
    func_001b7f10();  // 1b7f10                                 // 0x0055dd50: jal 0x1b7f10
    a0 = *(uint8_t*)((v0) + 0x15);                              // 0x0055dd54: lbu $a0, 0x15($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd58: lw $v0, -0x6064($gp)
    func_001b7e90();  // 1b7e90                                 // 0x0055dd5c: jal 0x1b7e90
    a0 = *(uint8_t*)((v0) + 0x16);                              // 0x0055dd60: lbu $a0, 0x16($v0)
    goto label_0x55df6c;                                        // 0x0055dd64: b 0x55df6c
    /* nop */                                                   // 0x0055dd68: nop 
label_0x55dd6c:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd6c: lw $v0, -0x6064($gp)
    v1 = s0 & 0xffff;                                           // 0x0055dd70: andi $v1, $s0, 0xffff
    s0 = v1 | a0;                                               // 0x0055dd74: or $s0, $v1, $a0
    a2 = 3;                                                     // 0x0055dd78: addiu $a2, $zero, 3
    a0 = s0 & 0xffff;                                           // 0x0055dd7c: andi $a0, $s0, 0xffff
    a1 = *(uint16_t*)((v0) + 6);                                // 0x0055dd80: lhu $a1, 6($v0)
    func_0055d3c0();  // 55d3c0                                 // 0x0055dd84: jal 0x55d3c0
    a3 = 1;                                                     // 0x0055dd88: addiu $a3, $zero, 1
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dd8c: lw $a1, -0x6064($gp)
    a0 = *(uint16_t*)((a1) + 6);                                // 0x0055dd90: lhu $a0, 6($a1)
    if (v0 == a0) goto label_0x55dda4;                          // 0x0055dd94: beq $v0, $a0, 0x55dda4
    v1 = a1 + 6;                                                // 0x0055dd98: addiu $v1, $a1, 6
    goto label_0x55df6c;                                        // 0x0055dd9c: b 0x55df6c
    *(uint16_t*)(v1) = v0;                                      // 0x0055dda0: sh $v0, 0($v1)
label_0x55dda4:
    v1 = 3;                                                     // 0x0055dda4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55df6c;                          // 0x0055dda8: beq $a0, $v1, 0x55df6c
    /* nop */                                                   // 0x0055ddac: nop 
    a2 = 2;                                                     // 0x0055ddb0: addiu $a2, $zero, 2
    if (a0 == a2) goto label_0x55de4c;                          // 0x0055ddb4: beq $a0, $a2, 0x55de4c
    /* nop */                                                   // 0x0055ddb8: nop 
    a3 = 1;                                                     // 0x0055ddbc: addiu $a3, $zero, 1
    if (a0 == a3) goto label_0x55de10;                          // 0x0055ddc0: beq $a0, $a3, 0x55de10
    /* nop */                                                   // 0x0055ddc4: nop 
    if (a0 == 0) goto label_0x55ddd8;                           // 0x0055ddc8: beqz $a0, 0x55ddd8
    /* nop */                                                   // 0x0055ddcc: nop 
    goto label_0x55df6c;                                        // 0x0055ddd0: b 0x55df6c
    /* nop */                                                   // 0x0055ddd4: nop 
label_0x55ddd8:
    a1 = *(uint8_t*)((a1) + 0x14);                              // 0x0055ddd8: lbu $a1, 0x14($a1)
    func_0055d430();  // 55d430                                 // 0x0055dddc: jal 0x55d430
    a0 = s0 & 0xffff;                                           // 0x0055dde0: andi $a0, $s0, 0xffff
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dde4: lw $v1, -0x6064($gp)
    a0 = v1 + 0x14;                                             // 0x0055dde8: addiu $a0, $v1, 0x14
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x0055ddec: lbu $v1, 0x14($v1)
    if (v0 == v1) goto label_0x55df6c;                          // 0x0055ddf0: beq $v0, $v1, 0x55df6c
    /* nop */                                                   // 0x0055ddf4: nop 
    *(uint8_t*)(a0) = v0;                                       // 0x0055ddf8: sb $v0, 0($a0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ddfc: lw $v0, -0x6064($gp)
    func_001b7e60();  // 1b7e60                                 // 0x0055de00: jal 0x1b7e60
    a0 = *(uint8_t*)((v0) + 0x14);                              // 0x0055de04: lbu $a0, 0x14($v0)
    goto label_0x55df6c;                                        // 0x0055de08: b 0x55df6c
    /* nop */                                                   // 0x0055de0c: nop 
label_0x55de10:
    a1 = *(uint8_t*)((a1) + 0x15);                              // 0x0055de10: lbu $a1, 0x15($a1)
    a0 = s0 & 0xffff;                                           // 0x0055de14: andi $a0, $s0, 0xffff
    func_0055d4b0();  // 55d4b0                                 // 0x0055de18: jal 0x55d4b0
    a2 = 8;                                                     // 0x0055de1c: addiu $a2, $zero, 8
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055de20: lw $v1, -0x6064($gp)
    a0 = v1 + 0x15;                                             // 0x0055de24: addiu $a0, $v1, 0x15
    v1 = *(uint8_t*)((v1) + 0x15);                              // 0x0055de28: lbu $v1, 0x15($v1)
    if (v1 == v0) goto label_0x55df6c;                          // 0x0055de2c: beq $v1, $v0, 0x55df6c
    /* nop */                                                   // 0x0055de30: nop 
    *(uint8_t*)(a0) = v0;                                       // 0x0055de34: sb $v0, 0($a0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055de38: lw $v0, -0x6064($gp)
    func_001b7f10();  // 1b7f10                                 // 0x0055de3c: jal 0x1b7f10
    a0 = *(uint8_t*)((v0) + 0x15);                              // 0x0055de40: lbu $a0, 0x15($v0)
    goto label_0x55df6c;                                        // 0x0055de44: b 0x55df6c
    /* nop */                                                   // 0x0055de48: nop 
label_0x55de4c:
    a1 = *(uint8_t*)((a1) + 0x16);                              // 0x0055de4c: lbu $a1, 0x16($a1)
    a0 = s0 & 0xffff;                                           // 0x0055de50: andi $a0, $s0, 0xffff
    a2 = 8;                                                     // 0x0055de54: addiu $a2, $zero, 8
    func_0055d4b0();  // 55d4b0                                 // 0x0055de58: jal 0x55d4b0
    a3 = 1;                                                     // 0x0055de5c: addiu $a3, $zero, 1
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055de60: lw $v1, -0x6064($gp)
    s0 = v0;                                                    // 0x0055de64: move $s0, $v0
    v1 = *(uint8_t*)((v1) + 0x16);                              // 0x0055de68: lbu $v1, 0x16($v1)
    if (v1 == s0) goto label_0x55df6c;                          // 0x0055de6c: beq $v1, $s0, 0x55df6c
    /* nop */                                                   // 0x0055de70: nop 
    a0 = 0;                                                     // 0x0055de74: move $a0, $zero
    func_001b9a70();  // 1b9a70                                 // 0x0055de78: jal 0x1b9a70
    a1 = 0;                                                     // 0x0055de7c: move $a1, $zero
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055de80: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x16) = s0;                              // 0x0055de84: sb $s0, 0x16($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055de88: lw $v0, -0x6064($gp)
    func_001b7e90();  // 1b7e90                                 // 0x0055de8c: jal 0x1b7e90
    a0 = *(uint8_t*)((v0) + 0x16);                              // 0x0055de90: lbu $a0, 0x16($v0)
    goto label_0x55df6c;                                        // 0x0055de94: b 0x55df6c
    /* nop */                                                   // 0x0055de98: nop 
label_0x55de9c:
    v0 = 0xa;                                                   // 0x0055de9c: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055dea0: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055dea4: jal 0x1bb9e0
    *(uint32_t*)((a1) + 0x168) = v0;                            // 0x0055dea8: sw $v0, 0x168($a1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055deac: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055deb0: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055deb4: addiu $v1, $v1, 1
    goto label_0x55df6c;                                        // 0x0055deb8: b 0x55df6c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055debc: sb $v1, 2($a0)
label_0x55dec0:
    v1 = *(int32_t*)((a1) + 0x168);                             // 0x0055dec0: lw $v1, 0x168($a1)
    v1 = v1 + -1;                                               // 0x0055dec4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55df6c;                           // 0x0055dec8: bnez $v1, 0x55df6c
    *(uint32_t*)((a1) + 0x168) = v1;                            // 0x0055decc: sw $v1, 0x168($a1)
    a0 = 0x56 << 16;                                            // 0x0055ded0: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055ded4: jal 0x1af2f0
    a0 = 0x0055df80;  // a0 + -0x2080                           // 0x0055ded8: addiu $a0, $a0, -0x2080
    func_001adbe0();  // 1adbe0                                 // 0x0055dedc: jal 0x1adbe0
    /* nop */                                                   // 0x0055dee0: nop 
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dee4: lw $a1, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055dee8: lui $at, 0x31
    v1 = g_003137a5;  // Global at 0x003137a5                   // 0x0055deec: lbu $v1, 0x37a5($at)
    a2 = *(uint8_t*)((a1) + 0x14);                              // 0x0055def0: lbu $a2, 0x14($a1)
    if (v1 != a2) goto label_0x55df24;                          // 0x0055def4: bne $v1, $a2, 0x55df24
    /* nop */                                                   // 0x0055def8: nop 
    at = 0x31 << 16;                                            // 0x0055defc: lui $at, 0x31
    v1 = *(uint8_t*)((a1) + 0x16);                              // 0x0055df00: lbu $v1, 0x16($a1)
    a0 = g_003137aa;  // Global at 0x003137aa                   // 0x0055df04: lbu $a0, 0x37aa($at)
    if (a0 != v1) goto label_0x55df24;                          // 0x0055df08: bne $a0, $v1, 0x55df24
    /* nop */                                                   // 0x0055df0c: nop 
    at = 0x31 << 16;                                            // 0x0055df10: lui $at, 0x31
    v1 = *(uint8_t*)((a1) + 0x15);                              // 0x0055df14: lbu $v1, 0x15($a1)
    a0 = g_003137a9;  // Global at 0x003137a9                   // 0x0055df18: lbu $a0, 0x37a9($at)
    if (a0 == v1) goto label_0x55df64;                          // 0x0055df1c: beq $a0, $v1, 0x55df64
    /* nop */                                                   // 0x0055df20: nop 
label_0x55df24:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055df24: lw $v1, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055df28: lui $at, 0x31
    g_003137a5 = a2;  // Global at 0x003137a5                   // 0x0055df2c: sb $a2, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x0055df30: lui $at, 0x31
    v0 = *(uint8_t*)((v1) + 0x16);                              // 0x0055df34: lbu $v0, 0x16($v1)
    g_003137aa = v0;  // Global at 0x003137aa                   // 0x0055df38: sb $v0, 0x37aa($at)
    v0 = *(uint8_t*)((v1) + 0x15);                              // 0x0055df3c: lbu $v0, 0x15($v1)
    at = 0x31 << 16;                                            // 0x0055df40: lui $at, 0x31
    func_0055cdd0();  // 55cdd0                                 // 0x0055df44: jal 0x55cdd0
    g_003137a9 = v0;  // Global at 0x003137a9                   // 0x0055df48: sb $v0, 0x37a9($at)
    v1 = 1;                                                     // 0x0055df4c: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055df50: lui $at, 0x31
    func_0055c790();  // 55c790                                 // 0x0055df54: jal 0x55c790
    g_0031387c = v1;  // Global at 0x0031387c                   // 0x0055df58: sb $v1, 0x387c($at)
    goto label_0x55df6c;                                        // 0x0055df5c: b 0x55df6c
    /* nop */                                                   // 0x0055df60: nop 
label_0x55df64:
    func_0055c790();  // 55c790                                 // 0x0055df64: jal 0x55c790
    /* nop */                                                   // 0x0055df68: nop 
label_0x55df6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055df6c: ld $ra, 0x20($sp)
label_0x55df70:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055df70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055df74: lq $s0, 0($sp)
    return;                                                     // 0x0055df78: jr $ra
    sp = sp + 0x30;                                             // 0x0055df7c: addiu $sp, $sp, 0x30
}