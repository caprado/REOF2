/** @category game/entity @status complete @author caprado */
void func_00640410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00640410: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00640414: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00640418: sq $s0, 0($sp)
    func_0063a380();  // 63a380                                 // 0x0064041c: jal 0x63a380
    s0 = a0;                                                    // 0x00640420: move $s0, $a0
    func_0063a290();  // 63a290                                 // 0x00640424: jal 0x63a290
    a0 = s0;                                                    // 0x00640428: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0064042c: lwc1 $f2, 0x38($s0)
    a0 = s0;                                                    // 0x00640430: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00640434: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00640438: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x0064043c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00640440: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00640444: swc1 $f0, 0x4c($s0)
    a2 = *(int16_t*)((s0) + 0x90);                              // 0x00640448: lh $a2, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0064044c: lh $a1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x00640450: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00640454: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a2;                             // 0x00640458: sh $a2, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a1;                             // 0x0064045c: sh $a1, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x00640460: sh $v1, 0xa4($s0)
    func_0063aab0();  // 63aab0                                 // 0x00640464: jal 0x63aab0
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x00640468: sh $v0, 0xa6($s0)
    func_0063ab00();  // 63ab00                                 // 0x0064046c: jal 0x63ab00
    a0 = s0;                                                    // 0x00640470: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00640474: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6404b0;                           // 0x00640478: bnez $v0, 0x6404b0
    at = 0x49 << 16;                                            // 0x0064047c: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00640480: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x64065c;                           // 0x00640484: bnez $v0, 0x64065c
    /* nop */                                                   // 0x00640488: nop 
    func_001afb50();  // 1afb50                                 // 0x0064048c: jal 0x1afb50
    /* nop */                                                   // 0x00640490: nop 
    v1 = 1;                                                     // 0x00640494: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6404b0;                          // 0x00640498: bne $v0, $v1, 0x6404b0
    at = 0x49 << 16;                                            // 0x0064049c: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006404a0: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006404a4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64065c;                          // 0x006404a8: bne $v1, $v0, 0x64065c
    /* nop */                                                   // 0x006404ac: nop 
label_0x6404b0:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006404b0: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x006404b4: move $a0, $s0
    g_0024b16c = v0;  // Global at 0x0024b16c (gp-0x5f84)       // 0x006404b8: sb $v0, -0x5f84($gp)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006404bc: lbu $v0, 9($s0)
    func_005c8a00();  // 5c8a00                                 // 0x006404c0: jal 0x5c8a00
    g_0024b168 = v0;  // Global at 0x0024b168 (gp-0x5f88)       // 0x006404c4: sb $v0, -0x5f88($gp)
    func_00633c30();  // 633c30                                 // 0x006404c8: jal 0x633c30
    a0 = s0;                                                    // 0x006404cc: move $a0, $s0
    func_00634350();  // 634350                                 // 0x006404d0: jal 0x634350
    a0 = s0;                                                    // 0x006404d4: move $a0, $s0
    func_00634720();  // 634720                                 // 0x006404d8: jal 0x634720
    a0 = s0;                                                    // 0x006404dc: move $a0, $s0
    func_0063b1f0();  // 63b1f0                                 // 0x006404e0: jal 0x63b1f0
    a0 = s0;                                                    // 0x006404e4: move $a0, $s0
    func_0063c750();  // 63c750                                 // 0x006404e8: jal 0x63c750
    a0 = s0;                                                    // 0x006404ec: move $a0, $s0
    func_0063c7b0();  // 63c7b0                                 // 0x006404f0: jal 0x63c7b0
    a0 = s0;                                                    // 0x006404f4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006404f8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x64065c;                           // 0x006404fc: bnez $v0, 0x64065c
    a0 = s0;                                                    // 0x00640500: move $a0, $s0
    func_0061ff40();  // 61ff40                                 // 0x00640504: jal 0x61ff40
    /* nop */                                                   // 0x00640508: nop 
    func_00636040();  // 636040                                 // 0x0064050c: jal 0x636040
    a0 = s0;                                                    // 0x00640510: move $a0, $s0
    func_006244f0();  // 6244f0                                 // 0x00640514: jal 0x6244f0
    a0 = s0;                                                    // 0x00640518: move $a0, $s0
    if (v0 == 0) goto label_0x640534;                           // 0x0064051c: beqz $v0, 0x640534
    a0 = s0;                                                    // 0x00640520: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00640524: jal 0x623e60
    a0 = s0;                                                    // 0x00640528: move $a0, $s0
    goto label_0x6405b0;                                        // 0x0064052c: b 0x6405b0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00640530: lbu $v1, 8($s0)
label_0x640534:
    func_001afb80();  // 1afb80                                 // 0x00640534: jal 0x1afb80
    /* nop */                                                   // 0x00640538: nop 
    v1 = 1;                                                     // 0x0064053c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x64058c;                          // 0x00640540: bne $v0, $v1, 0x64058c
    at = 0x49 << 16;                                            // 0x00640544: lui $at, 0x49
    v0 = g_004912be;  // Global at 0x004912be                   // 0x00640548: lbu $v0, 0x12be($at)
    if (v0 != 0) goto label_0x64057c;                           // 0x0064054c: bnez $v0, 0x64057c
    a0 = s0;                                                    // 0x00640550: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00640554: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x00640558: lui $v0, 0x72
    v0 = 0x0071fb40;  // v0 + -0x4c0                            // 0x0064055c: addiu $v0, $v0, -0x4c0
    v1 = v1 << 2;                                               // 0x00640560: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00640564: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00640568: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0064056c: jalr $v0
    a0 = s0;                                                    // 0x00640570: move $a0, $s0
    goto label_0x6405ac;                                        // 0x00640574: b 0x6405ac
    /* nop */                                                   // 0x00640578: nop 
label_0x64057c:
    func_00623e60();  // 623e60                                 // 0x0064057c: jal 0x623e60
    /* nop */                                                   // 0x00640580: nop 
    goto label_0x6405ac;                                        // 0x00640584: b 0x6405ac
    /* nop */                                                   // 0x00640588: nop 
label_0x64058c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0064058c: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x00640590: lui $v0, 0x72
    v0 = 0x0071fb40;  // v0 + -0x4c0                            // 0x00640594: addiu $v0, $v0, -0x4c0
    v1 = v1 << 2;                                               // 0x00640598: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064059c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006405a0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006405a4: jalr $v0
    a0 = s0;                                                    // 0x006405a8: move $a0, $s0
label_0x6405ac:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006405ac: lbu $v1, 8($s0)
label_0x6405b0:
    v0 = g_0024b16c;  // Global at 0x0024b16c (gp-0x5f84)       // 0x006405b0: lbu $v0, -0x5f84($gp)
    if (v1 != v0) goto label_0x6405dc;                          // 0x006405b4: bne $v1, $v0, 0x6405dc
    /* nop */                                                   // 0x006405b8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006405bc: lbu $v1, 9($s0)
    v0 = g_0024b168;  // Global at 0x0024b168 (gp-0x5f88)       // 0x006405c0: lbu $v0, -0x5f88($gp)
    if (v1 != v0) goto label_0x6405dc;                          // 0x006405c4: bne $v1, $v0, 0x6405dc
    /* nop */                                                   // 0x006405c8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006405cc: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006405d0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x640654;                          // 0x006405d4: bne $v1, $v0, 0x640654
    a0 = s0;                                                    // 0x006405d8: move $a0, $s0
label_0x6405dc:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006405dc: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006405e0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6405f4;                          // 0x006405e4: bne $v1, $v0, 0x6405f4
    a0 = s0;                                                    // 0x006405e8: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x006405ec: jal 0x63b140
    /* nop */                                                   // 0x006405f0: nop 
label_0x6405f4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006405f4: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x006405f8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x640624;                          // 0x006405fc: beq $v1, $v0, 0x640624
    a0 = s0;                                                    // 0x00640600: move $a0, $s0
    v0 = 4;                                                     // 0x00640604: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x640620;                          // 0x00640608: beq $v1, $v0, 0x640620
    v0 = 3;                                                     // 0x0064060c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x640620;                          // 0x00640610: beq $v1, $v0, 0x640620
    /* nop */                                                   // 0x00640614: nop 
    goto label_0x640634;                                        // 0x00640618: b 0x640634
    a1 = g_0024b16c;  // Global at 0x0024b16c (gp-0x5f84)       // 0x0064061c: lbu $a1, -0x5f84($gp)
label_0x640620:
    a0 = s0;                                                    // 0x00640620: move $a0, $s0
label_0x640624:
    func_0065d140();  // 65d140                                 // 0x00640624: jal 0x65d140
    a1 = 5;                                                     // 0x00640628: addiu $a1, $zero, 5
    goto label_0x640650;                                        // 0x0064062c: b 0x640650
    /* nop */                                                   // 0x00640630: nop 
label_0x640634:
    a2 = g_0024b168;  // Global at 0x0024b168 (gp-0x5f88)       // 0x00640634: lbu $a2, -0x5f88($gp)
    func_00638f60();  // 638f60                                 // 0x00640638: jal 0x638f60
    a0 = s0;                                                    // 0x0064063c: move $a0, $s0
    if (v0 != 0) goto label_0x640650;                           // 0x00640640: bnez $v0, 0x640650
    a0 = s0;                                                    // 0x00640644: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00640648: jal 0x65d140
    a1 = 1;                                                     // 0x0064064c: addiu $a1, $zero, 1
label_0x640650:
    a0 = s0;                                                    // 0x00640650: move $a0, $s0
label_0x640654:
    func_00638ee0();  // 638ee0                                 // 0x00640654: jal 0x638ee0
    /* nop */                                                   // 0x00640658: nop 
label_0x64065c:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064065c: lw $a0, 0xbb8($s0)
    v1 = -0x2001;                                               // 0x00640660: addiu $v1, $zero, -0x2001
    v0 = 0xfffe << 16;                                          // 0x00640664: lui $v0, 0xfffe
    v0 = 0xfffefeff;  // v0 | 0xfeff                            // 0x00640668: ori $v0, $v0, 0xfeff
    v1 = a0 & v1;                                               // 0x0064066c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00640670: sw $v1, 0xbb8($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640674: lw $v1, 0xbbc($s0)
    v0 = v1 & v0;                                               // 0x00640678: and $v0, $v1, $v0
    func_001afb50();  // 1afb50                                 // 0x0064067c: jal 0x1afb50
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00640680: sw $v0, 0xbbc($s0)
    v1 = 1;                                                     // 0x00640684: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6406d8;                          // 0x00640688: bne $v0, $v1, 0x6406d8
    at = 0x31 << 16;                                            // 0x0064068c: lui $at, 0x31
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00640690: lhu $v1, 0x1e2($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00640694: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x6406b0;                          // 0x00640698: beq $v1, $v0, 0x6406b0
    /* nop */                                                   // 0x0064069c: nop 
    at = 0x49 << 16;                                            // 0x006406a0: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x006406a4: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x6406f8;                           // 0x006406a8: beqz $v0, 0x6406f8
    /* nop */                                                   // 0x006406ac: nop 
label_0x6406b0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006406b0: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x006406b4: lui $v0, 0x72
    v0 = 0x0071fb80;  // v0 + -0x480                            // 0x006406b8: addiu $v0, $v0, -0x480
    v1 = v1 << 2;                                               // 0x006406bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006406c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006406c4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006406c8: jalr $v0
    a0 = s0;                                                    // 0x006406cc: move $a0, $s0
    goto label_0x6406fc;                                        // 0x006406d0: b 0x6406fc
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006406d4: lw $v1, 0xbbc($s0)
label_0x6406d8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006406d8: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x006406dc: lui $v0, 0x72
    v0 = 0x0071fb80;  // v0 + -0x480                            // 0x006406e0: addiu $v0, $v0, -0x480
    v1 = v1 << 2;                                               // 0x006406e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006406e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006406ec: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006406f0: jalr $v0
    a0 = s0;                                                    // 0x006406f4: move $a0, $s0
label_0x6406f8:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006406f8: lw $v1, 0xbbc($s0)
label_0x6406fc:
    v0 = -0x401;                                                // 0x006406fc: addiu $v0, $zero, -0x401
    v0 = v1 & v0;                                               // 0x00640700: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00640704: sw $v0, 0xbbc($s0)
    v0 = *(uint8_t*)((s0) + 0xbe8);                             // 0x00640708: lbu $v0, 0xbe8($s0)
    if (v0 == 0) goto label_0x640728;                           // 0x0064070c: beqz $v0, 0x640728
    v0 = 0x3f80 << 16;                                          // 0x00640710: lui $v0, 0x3f80
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640714: lw $v1, 0xbbc($s0)
    v0 = -0x101;                                                // 0x00640718: addiu $v0, $zero, -0x101
    v0 = v1 & v0;                                               // 0x0064071c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00640720: sw $v0, 0xbbc($s0)
    v0 = 0x3f80 << 16;                                          // 0x00640724: lui $v0, 0x3f80
label_0x640728:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00640728: mtc1 $v0, $f12
    func_005a6860();  // 5a6860                                 // 0x0064072c: jal 0x5a6860
    a0 = s0;                                                    // 0x00640730: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00640734: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x20;                                             // 0x00640738: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x64074c;                           // 0x0064073c: beqz $v1, 0x64074c
    a0 = s0;                                                    // 0x00640740: move $a0, $s0
    func_005a6cd0();  // 5a6cd0                                 // 0x00640744: jal 0x5a6cd0
    a1 = 3;                                                     // 0x00640748: addiu $a1, $zero, 3
label_0x64074c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064074c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00640750: lq $s0, 0($sp)
    return;                                                     // 0x00640754: jr $ra
    sp = sp + 0x20;                                             // 0x00640758: addiu $sp, $sp, 0x20
}