void func_005cf640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cf640: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x005cf644: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cf648: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cf64c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cf650: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cf654: sq $s0, 0($sp)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf658: lb $v1, 0x12a1($at)
    s0 = 0x49 << 16;                                            // 0x005cf65c: lui $s0, 0x49
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005cf660: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5cfa48;                           // 0x005cf664: beqz $at, 0x5cfa48
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005cf668: addiu $s0, $s0, 0x12a0
    a0 = 0x75 << 16;                                            // 0x005cf66c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005cf670: sll $v1, $v1, 2
    a0 = 0x007523e0;  // a0 + 0x23e0                            // 0x005cf674: addiu $a0, $a0, 0x23e0
    v1 = v1 + a0;                                               // 0x005cf678: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005cf67c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cf680: jr $v1
    /* nop */                                                   // 0x005cf684: nop 
    g_004912a8 = 0;  // Global at 0x004912a8                    // 0x005cf688: sh $zero, 8($s0)
    at = 0x49 << 16;                                            // 0x005cf68c: lui $at, 0x49
    func_001af880();  // 1af880                                 // 0x005cf690: jal 0x1af880
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005cf694: lbu $a0, 0x12bd($at)
    func_001ad120();  // 1ad120                                 // 0x005cf698: jal 0x1ad120
    /* nop */                                                   // 0x005cf69c: nop 
    v1 = g_00491305;  // Global at 0x00491305                   // 0x005cf6a0: lb $v1, 0x65($s0)
    if (v1 == 0) goto label_0x5cf6b4;                           // 0x005cf6a4: beqz $v1, 0x5cf6b4
    v1 = 2;                                                     // 0x005cf6a8: addiu $v1, $zero, 2
    goto label_0x5cfa48;                                        // 0x005cf6ac: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf6b0: sb $v1, 1($s0)
label_0x5cf6b4:
    func_001b90e0();  // 1b90e0                                 // 0x005cf6b4: jal 0x1b90e0
    /* nop */                                                   // 0x005cf6b8: nop 
    a0 = 0;                                                     // 0x005cf6bc: move $a0, $zero
    a1 = 0;                                                     // 0x005cf6c0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005cf6c4: jal 0x1addd0
    a2 = 0xa;                                                   // 0x005cf6c8: addiu $a2, $zero, 0xa
    a0 = 0;                                                     // 0x005cf6cc: move $a0, $zero
    a1 = 0;                                                     // 0x005cf6d0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005cf6d4: jal 0x1addd0
    a2 = 0xa;                                                   // 0x005cf6d8: addiu $a2, $zero, 0xa
    a0 = 0x10;                                                  // 0x005cf6dc: addiu $a0, $zero, 0x10
    func_001bad30();  // 1bad30                                 // 0x005cf6e0: jal 0x1bad30
    a1 = 0xff00 << 16;                                          // 0x005cf6e4: lui $a1, 0xff00
    func_001afc60();  // 1afc60                                 // 0x005cf6e8: jal 0x1afc60
    /* nop */                                                   // 0x005cf6ec: nop 
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf6f0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf6f4: addiu $v1, $v1, 1
    goto label_0x5cfa48;                                        // 0x005cf6f8: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf6fc: sb $v1, 1($s0)
    func_001aeef0();  // 1aeef0                                 // 0x005cf700: jal 0x1aeef0
    a0 = 0;                                                     // 0x005cf704: move $a0, $zero
    func_001bb080();  // 1bb080                                 // 0x005cf708: jal 0x1bb080
    /* nop */                                                   // 0x005cf70c: nop 
    if (v0 == 0) goto label_0x5cf758;                           // 0x005cf710: beqz $v0, 0x5cf758
    a0 = 0;                                                     // 0x005cf714: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x005cf718: jal 0x1aeef0
    /* nop */                                                   // 0x005cf71c: nop 
    func_00344c40();  // 344c40                                 // 0x005cf720: jal 0x344c40
    /* nop */                                                   // 0x005cf724: nop 
    func_001ad8f0();  // 1ad8f0                                 // 0x005cf728: jal 0x1ad8f0
    a0 = 0;                                                     // 0x005cf72c: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005cf730: jal 0x1adb80
    a0 = 0;                                                     // 0x005cf734: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005cf738: jal 0x1adb80
    a0 = 1;                                                     // 0x005cf73c: addiu $a0, $zero, 1
    func_001ac990();  // 1ac990                                 // 0x005cf740: jal 0x1ac990
    /* nop */                                                   // 0x005cf744: nop 
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf748: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf74c: addiu $v1, $v1, 1
    goto label_0x5cfa48;                                        // 0x005cf750: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf754: sb $v1, 1($s0)
label_0x5cf758:
    func_005cf190();  // 5cf190                                 // 0x005cf758: jal 0x5cf190
    /* nop */                                                   // 0x005cf75c: nop 
    goto label_0x5cfa4c;                                        // 0x005cf760: b 0x5cfa4c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cf764: ld $ra, 0x30($sp)
    func_001ad8f0();  // 1ad8f0                                 // 0x005cf768: jal 0x1ad8f0
    a0 = 0;                                                     // 0x005cf76c: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005cf770: jal 0x1adb80
    a0 = 0;                                                     // 0x005cf774: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005cf778: jal 0x1adb80
    a0 = 1;                                                     // 0x005cf77c: addiu $a0, $zero, 1
    func_001ac990();  // 1ac990                                 // 0x005cf780: jal 0x1ac990
    /* nop */                                                   // 0x005cf784: nop 
    func_001b90e0();  // 1b90e0                                 // 0x005cf788: jal 0x1b90e0
    /* nop */                                                   // 0x005cf78c: nop 
    func_0034c200();  // 34c200                                 // 0x005cf790: jal 0x34c200
    /* nop */                                                   // 0x005cf794: nop 
    func_005c0a40();  // 5c0a40                                 // 0x005cf798: jal 0x5c0a40
    /* nop */                                                   // 0x005cf79c: nop 
    at = 0x49 << 16;                                            // 0x005cf7a0: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x005cf7a4: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x5cf7c4;                           // 0x005cf7a8: bnez $v0, 0x5cf7c4
    a0 = 0x10;                                                  // 0x005cf7ac: addiu $a0, $zero, 0x10
    func_001bad30();  // 1bad30                                 // 0x005cf7b0: jal 0x1bad30
    a1 = 0xff00 << 16;                                          // 0x005cf7b4: lui $a1, 0xff00
    v1 = 4;                                                     // 0x005cf7b8: addiu $v1, $zero, 4
    goto label_0x5cfa48;                                        // 0x005cf7bc: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf7c0: sb $v1, 1($s0)
label_0x5cf7c4:
    func_001b3830();  // 1b3830                                 // 0x005cf7c4: jal 0x1b3830
    /* nop */                                                   // 0x005cf7c8: nop 
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf7cc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf7d0: addiu $v1, $v1, 1
    goto label_0x5cfa48;                                        // 0x005cf7d4: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf7d8: sb $v1, 1($s0)
    func_005c2350();  // 5c2350                                 // 0x005cf7dc: jal 0x5c2350
    /* nop */                                                   // 0x005cf7e0: nop 
    if (v0 == 0) goto label_0x5cf804;                           // 0x005cf7e4: beqz $v0, 0x5cf804
    /* nop */                                                   // 0x005cf7e8: nop 
    a0 = 1;                                                     // 0x005cf7ec: addiu $a0, $zero, 1
    func_001bad30();  // 1bad30                                 // 0x005cf7f0: jal 0x1bad30
    a1 = 0xff00 << 16;                                          // 0x005cf7f4: lui $a1, 0xff00
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf7f8: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf7fc: addiu $v1, $v1, 1
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf800: sb $v1, 1($s0)
label_0x5cf804:
    at = 0x36 << 16;                                            // 0x005cf804: lui $at, 0x36
    v1 = 1;                                                     // 0x005cf808: addiu $v1, $zero, 1
    a0 = g_0036180f;  // Global at 0x0036180f                   // 0x005cf80c: lbu $a0, 0x180f($at)
    if (a0 == v1) goto label_0x5cfa48;                          // 0x005cf810: beq $a0, $v1, 0x5cfa48
    /* nop */                                                   // 0x005cf814: nop 
    func_005c0880();  // 5c0880                                 // 0x005cf818: jal 0x5c0880
    /* nop */                                                   // 0x005cf81c: nop 
    func_006973f0();  // 6973f0                                 // 0x005cf820: jal 0x6973f0
    /* nop */                                                   // 0x005cf824: nop 
    func_00652d20();  // 652d20                                 // 0x005cf828: jal 0x652d20
    /* nop */                                                   // 0x005cf82c: nop 
    func_005c0920();  // 5c0920                                 // 0x005cf830: jal 0x5c0920
    /* nop */                                                   // 0x005cf834: nop 
    func_00349b60();  // 349b60                                 // 0x005cf838: jal 0x349b60
    /* nop */                                                   // 0x005cf83c: nop 
    func_00349bf0();  // 349bf0                                 // 0x005cf840: jal 0x349bf0
    /* nop */                                                   // 0x005cf844: nop 
    func_005c0980();  // 5c0980                                 // 0x005cf848: jal 0x5c0980
    /* nop */                                                   // 0x005cf84c: nop 
    func_005a8d00();  // 5a8d00                                 // 0x005cf850: jal 0x5a8d00
    /* nop */                                                   // 0x005cf854: nop 
    func_00544250();  // 544250                                 // 0x005cf858: jal 0x544250
    /* nop */                                                   // 0x005cf85c: nop 
    func_005458d0();  // 5458d0                                 // 0x005cf860: jal 0x5458d0
    /* nop */                                                   // 0x005cf864: nop 
    func_00626b00();  // 626b00                                 // 0x005cf868: jal 0x626b00
    /* nop */                                                   // 0x005cf86c: nop 
    func_00545af0();  // 545af0                                 // 0x005cf870: jal 0x545af0
    /* nop */                                                   // 0x005cf874: nop 
    goto label_0x5cfa48;                                        // 0x005cf878: b 0x5cfa48
    /* nop */                                                   // 0x005cf87c: nop 
    v0 = g_004912c9;  // Global at 0x004912c9                   // 0x005cf880: lb $v0, 0x29($s0)
    if (v0 == 0) goto label_0x5cf8c8;                           // 0x005cf884: beqz $v0, 0x5cf8c8
    /* nop */                                                   // 0x005cf888: nop 
    func_005c14d0();  // 5c14d0                                 // 0x005cf88c: jal 0x5c14d0
    /* nop */                                                   // 0x005cf890: nop 
    v0 = 1;                                                     // 0x005cf894: addiu $v0, $zero, 1
    at = 0x36 << 16;                                            // 0x005cf898: lui $at, 0x36
    g_00491346 = v0;  // Global at 0x00491346                   // 0x005cf89c: sb $v0, 0xa6($s0)
    a0 = 0xc;                                                   // 0x005cf8a0: addiu $a0, $zero, 0xc
    g_00491347 = 0;  // Global at 0x00491347                    // 0x005cf8a4: sb $zero, 0xa7($s0)
    v0 = g_0036180b;  // Global at 0x0036180b                   // 0x005cf8a8: lbu $v0, 0x180b($at)
    at = 0x31 << 16;                                            // 0x005cf8ac: lui $at, 0x31
    func_005cfa60();  // 5cfa60                                 // 0x005cf8b0: jal 0x5cfa60
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x005cf8b4: sh $v0, 0x37ba($at)
    func_001ba060();  // 1ba060                                 // 0x005cf8b8: jal 0x1ba060
    /* nop */                                                   // 0x005cf8bc: nop 
    goto label_0x5cfa48;                                        // 0x005cf8c0: b 0x5cfa48
    /* nop */                                                   // 0x005cf8c4: nop 
label_0x5cf8c8:
    v0 = g_00491347;  // Global at 0x00491347                   // 0x005cf8c8: lb $v0, 0xa7($s0)
    if (v0 == 0) goto label_0x5cf910;                           // 0x005cf8cc: beqz $v0, 0x5cf910
    /* nop */                                                   // 0x005cf8d0: nop 
    func_005c14d0();  // 5c14d0                                 // 0x005cf8d4: jal 0x5c14d0
    /* nop */                                                   // 0x005cf8d8: nop 
    v0 = 1;                                                     // 0x005cf8dc: addiu $v0, $zero, 1
    at = 0x36 << 16;                                            // 0x005cf8e0: lui $at, 0x36
    g_00491346 = v0;  // Global at 0x00491346                   // 0x005cf8e4: sb $v0, 0xa6($s0)
    a0 = 0xc;                                                   // 0x005cf8e8: addiu $a0, $zero, 0xc
    g_004912c9 = v0;  // Global at 0x004912c9                   // 0x005cf8ec: sb $v0, 0x29($s0)
    v0 = g_0036180b;  // Global at 0x0036180b                   // 0x005cf8f0: lbu $v0, 0x180b($at)
    at = 0x31 << 16;                                            // 0x005cf8f4: lui $at, 0x31
    func_005cfa60();  // 5cfa60                                 // 0x005cf8f8: jal 0x5cfa60
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x005cf8fc: sh $v0, 0x37ba($at)
    func_001ba060();  // 1ba060                                 // 0x005cf900: jal 0x1ba060
    /* nop */                                                   // 0x005cf904: nop 
    goto label_0x5cfa48;                                        // 0x005cf908: b 0x5cfa48
    /* nop */                                                   // 0x005cf90c: nop 
label_0x5cf910:
    func_00344c40();  // 344c40                                 // 0x005cf910: jal 0x344c40
    /* nop */                                                   // 0x005cf914: nop 
    func_001aeef0();  // 1aeef0                                 // 0x005cf918: jal 0x1aeef0
    a0 = 0;                                                     // 0x005cf91c: move $a0, $zero
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005cf920: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005cf924: addiu $v1, $v1, 1
    goto label_0x5cfa48;                                        // 0x005cf928: b 0x5cfa48
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cf92c: sb $v1, 1($s0)
    func_006609f0();  // 6609f0                                 // 0x005cf930: jal 0x6609f0
    /* nop */                                                   // 0x005cf934: nop 
    s2 = 0x48 << 16;                                            // 0x005cf938: lui $s2, 0x48
    s1 = 0;                                                     // 0x005cf93c: move $s1, $zero
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x005cf940: addiu $s2, $s2, -0x42d0
label_0x5cf944:
    a0 = s1;                                                    // 0x005cf944: move $a0, $s1
    func_005bfdb0();  // 5bfdb0                                 // 0x005cf948: jal 0x5bfdb0
    a1 = s2;                                                    // 0x005cf94c: move $a1, $s2
    s1 = s1 + 1;                                                // 0x005cf950: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005cf954: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5cf944;                           // 0x005cf958: bnez $v0, 0x5cf944
    s2 = s2 + 0x1100;                                           // 0x005cf95c: addiu $s2, $s2, 0x1100
    func_001b1ae0();  // 1b1ae0                                 // 0x005cf960: jal 0x1b1ae0
    /* nop */                                                   // 0x005cf964: nop 
    func_005bf400();  // 5bf400                                 // 0x005cf968: jal 0x5bf400
    /* nop */                                                   // 0x005cf96c: nop 
    func_005c14d0();  // 5c14d0                                 // 0x005cf970: jal 0x5c14d0
    /* nop */                                                   // 0x005cf974: nop 
    at = 0x49 << 16;                                            // 0x005cf978: lui $at, 0x49
    g_00491290 = 0;  // Global at 0x00491290                    // 0x005cf97c: sb $zero, 0x1290($at)
    v0 = *(int8_t*)((s0) + 0x65);                               // 0x005cf980: lb $v0, 0x65($s0)
    if (v0 == 0) goto label_0x5cf99c;                           // 0x005cf984: beqz $v0, 0x5cf99c
    v0 = 1;                                                     // 0x005cf988: addiu $v0, $zero, 1
    func_005d42b0();  // 5d42b0                                 // 0x005cf98c: jal 0x5d42b0
    *(uint8_t*)((s0) + 0x65) = 0;                               // 0x005cf990: sb $zero, 0x65($s0)
    goto label_0x5cf9a0;                                        // 0x005cf994: b 0x5cf9a0
    /* nop */                                                   // 0x005cf998: nop 
label_0x5cf99c:
    *(uint8_t*)((s0) + 0x2b) = v0;                              // 0x005cf99c: sb $v0, 0x2b($s0)
label_0x5cf9a0:
    at = 0x49 << 16;                                            // 0x005cf9a0: lui $at, 0x49
    v0 = g_004912d7;  // Global at 0x004912d7                   // 0x005cf9a4: lbu $v0, 0x12d7($at)
    if (v0 != 0) goto label_0x5cf9b4;                           // 0x005cf9a8: bnez $v0, 0x5cf9b4
    v0 = 3;                                                     // 0x005cf9ac: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x37) = v0;                              // 0x005cf9b0: sb $v0, 0x37($s0)
label_0x5cf9b4:
    func_005cf5d0();  // 5cf5d0                                 // 0x005cf9b4: jal 0x5cf5d0
    /* nop */                                                   // 0x005cf9b8: nop 
    at = 0x31 << 16;                                            // 0x005cf9bc: lui $at, 0x31
    s1 = 0x48 << 16;                                            // 0x005cf9c0: lui $s1, 0x48
    g_003137b8 = 0;  // Global at 0x003137b8                    // 0x005cf9c4: sb $zero, 0x37b8($at)
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x005cf9c8: addiu $s1, $s1, -0x42d0
    s0 = 0;                                                     // 0x005cf9cc: move $s0, $zero
label_0x5cf9d0:
    func_001dab30();  // 1dab30                                 // 0x005cf9d0: jal 0x1dab30
    a0 = s1;                                                    // 0x005cf9d4: move $a0, $s1
    s0 = s0 + 1;                                                // 0x005cf9d8: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x005cf9dc: addiu $s1, $s1, 0x1100
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x005cf9e0: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x5cf9d0;                           // 0x005cf9e4: bnez $v0, 0x5cf9d0
    /* nop */                                                   // 0x005cf9e8: nop 
    func_0063eaf0();  // 63eaf0                                 // 0x005cf9ec: jal 0x63eaf0
    /* nop */                                                   // 0x005cf9f0: nop 
    func_006973f0();  // 6973f0                                 // 0x005cf9f4: jal 0x6973f0
    /* nop */                                                   // 0x005cf9f8: nop 
    func_00349b60();  // 349b60                                 // 0x005cf9fc: jal 0x349b60
    /* nop */                                                   // 0x005cfa00: nop 
    func_00349bf0();  // 349bf0                                 // 0x005cfa04: jal 0x349bf0
    /* nop */                                                   // 0x005cfa08: nop 
    a0 = 0x10;                                                  // 0x005cfa0c: addiu $a0, $zero, 0x10
    func_001badc0();  // 1badc0                                 // 0x005cfa10: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005cfa14: lui $a1, 0xff00
    func_005cfa60();  // 5cfa60                                 // 0x005cfa18: jal 0x5cfa60
    a0 = 2;                                                     // 0x005cfa1c: addiu $a0, $zero, 2
    func_00344bc0();  // 344bc0                                 // 0x005cfa20: jal 0x344bc0
    /* nop */                                                   // 0x005cfa24: nop 
    func_001b3830();  // 1b3830                                 // 0x005cfa28: jal 0x1b3830
    /* nop */                                                   // 0x005cfa2c: nop 
    func_00585ca0();  // 585ca0                                 // 0x005cfa30: jal 0x585ca0
    /* nop */                                                   // 0x005cfa34: nop 
    func_0068b8e0();  // 68b8e0                                 // 0x005cfa38: jal 0x68b8e0
    /* nop */                                                   // 0x005cfa3c: nop 
    func_006607e0();  // 6607e0                                 // 0x005cfa40: jal 0x6607e0
    /* nop */                                                   // 0x005cfa44: nop 
label_0x5cfa48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cfa48: ld $ra, 0x30($sp)
label_0x5cfa4c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cfa4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cfa50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cfa54: lq $s0, 0($sp)
    return;                                                     // 0x005cfa58: jr $ra
    sp = sp + 0x40;                                             // 0x005cfa5c: addiu $sp, $sp, 0x40
}