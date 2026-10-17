void func_006973f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006973f0: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x006973f4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006973f8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006973fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00697400: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00697404: sq $s0, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00697408: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x697420;                           // 0x0069740c: beqz $v0, 0x697420
    s1 = 0;                                                     // 0x00697410: move $s1, $zero
    v0 = 2;                                                     // 0x00697414: addiu $v0, $zero, 2
    goto label_0x697428;                                        // 0x00697418: b 0x697428
    g_0024b1d0 = v0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069741c: sb $v0, -0x5f20($gp)
label_0x697420:
    v0 = 1;                                                     // 0x00697420: addiu $v0, $zero, 1
    g_0024b1d0 = v0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00697424: sb $v0, -0x5f20($gp)
label_0x697428:
    a1 = 0;                                                     // 0x00697428: move $a1, $zero
    a0 = 0x0024b1d8;  // gp-0x5f18                              // 0x0069742c: addiu $a0, $gp, -0x5f18
label_0x697430:
    v1 = (int64_t)a1 << 0x30;                                   // 0x00697430: dsll32 $v1, $a1, 0x10
    v0 = a1 + 1;                                                // 0x00697434: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x30;                                   // 0x00697438: dsll32 $a1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069743c: dsra32 $v1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00697440: dsra32 $a1, $a1, 0x10
    v1 = a0 + v1;                                               // 0x00697444: addu $v1, $a0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x00697448: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x697430;                           // 0x0069744c: bnez $v0, 0x697430
    *(uint8_t*)(v1) = 0;                                        // 0x00697450: sb $zero, 0($v1)
    at = 0x49 << 16;                                            // 0x00697454: lui $at, 0x49
    s2 = 0x40 << 16;                                            // 0x00697458: lui $s2, 0x40
    v1 = g_004912d2;  // Global at 0x004912d2                   // 0x0069745c: lbu $v1, 0x12d2($at)
    v0 = g_0024af38;  // Global at 0x0024af38 (gp-0x61b8)       // 0x00697460: lbu $v0, -0x61b8($gp)
    if (v1 == v0) goto label_0x697494;                          // 0x00697464: beq $v1, $v0, 0x697494
    s2 = 0x00403db0;  // s2 + 0x3db0                            // 0x00697468: addiu $s2, $s2, 0x3db0
    v0 = g_00249640;  // Global at 0x00249640 (gp-0x7ab0)       // 0x0069746c: lb $v0, -0x7ab0($gp)
    v0 = v0 + -1;                                               // 0x00697470: addiu $v0, $v0, -1
    g_00249640 = v0;  // Global at 0x00249640 (gp-0x7ab0)       // 0x00697474: sb $v0, -0x7ab0($gp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00697478: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0069747c: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x697494;                            // 0x00697480: bgtz $v0, 0x697494
    g_0024af38 = v1;  // Global at 0x0024af38 (gp-0x61b8)       // 0x00697484: sb $v1, -0x61b8($gp)
    v0 = 5;                                                     // 0x00697488: addiu $v0, $zero, 5
    s1 = 1;                                                     // 0x0069748c: daddiu $s1, $zero, 1
    g_00249640 = v0;  // Global at 0x00249640 (gp-0x7ab0)       // 0x00697490: sb $v0, -0x7ab0($gp)
label_0x697494:
    if (s2 == 0) goto label_0x697520;                           // 0x00697494: beqz $s2, 0x697520
    s0 = 0;                                                     // 0x00697498: move $s0, $zero
label_0x69749c:
    a0 = (int64_t)s0 << 0x30;                                   // 0x0069749c: dsll32 $a0, $s0, 0x10
    v0 = 0x38 << 16;                                            // 0x006974a0: lui $v0, 0x38
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006974a4: dsra32 $a0, $a0, 0x10
    v0 = 0x00387a90;  // v0 + 0x7a90                            // 0x006974a8: addiu $v0, $v0, 0x7a90
    a3 = v0 + a0;                                               // 0x006974ac: addu $a3, $v0, $a0
    a1 = 0xff;                                                  // 0x006974b0: addiu $a1, $zero, 0xff
    a2 = *(uint8_t*)(a3);                                       // 0x006974b4: lbu $a2, 0($a3)
    if (a2 == a1) goto label_0x69750c;                          // 0x006974b8: beq $a2, $a1, 0x69750c
    v0 = s0 + 1;                                                // 0x006974bc: addiu $v0, $s0, 1
    v0 = a0 << 1;                                               // 0x006974c0: sll $v0, $a0, 1
    v1 = 0x76 << 16;                                            // 0x006974c4: lui $v1, 0x76
    a0 = v0 + a0;                                               // 0x006974c8: addu $a0, $v0, $a0
    v1 = 0x00760630;  // v1 + 0x630                             // 0x006974cc: addiu $v1, $v1, 0x630
    a0 = a0 << 5;                                               // 0x006974d0: sll $a0, $a0, 5
    v0 = 2;                                                     // 0x006974d4: addiu $v0, $zero, 2
    a0 = v1 + a0;                                               // 0x006974d8: addu $a0, $v1, $a0
    v1 = *(uint8_t*)((a0) + 0x44);                              // 0x006974dc: lbu $v1, 0x44($a0)
    if (v1 == v0) goto label_0x697508;                          // 0x006974e0: beq $v1, $v0, 0x697508
    /* nop */                                                   // 0x006974e4: nop 
    if (s1 == 0) goto label_0x697508;                           // 0x006974e8: beqz $s1, 0x697508
    v0 = a2 + -1;                                               // 0x006974ec: addiu $v0, $a2, -1
    *(uint8_t*)(a3) = v0;                                       // 0x006974f0: sb $v0, 0($a3)
    v0 = v0 & 0xff;                                             // 0x006974f4: andi $v0, $v0, 0xff
    if (v0 > 0) goto label_0x697508;                            // 0x006974f8: bgtz $v0, 0x697508
    /* nop */                                                   // 0x006974fc: nop 
    func_0057bcf0();  // 57bcf0                                 // 0x00697500: jal 0x57bcf0
    *(uint8_t*)(a3) = a1;                                       // 0x00697504: sb $a1, 0($a3)
label_0x697508:
    v0 = s0 + 1;                                                // 0x00697508: addiu $v0, $s0, 1
label_0x69750c:
    s0 = (int64_t)v0 << 0x30;                                   // 0x0069750c: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00697510: dsra32 $s0, $s0, 0x10
    v0 = (s0 < 0x100) ? 1 : 0;                                  // 0x00697514: slti $v0, $s0, 0x100
    if (v0 != 0) goto label_0x69749c;                           // 0x00697518: bnez $v0, 0x69749c
    s2 = s2 + 0xdb0;                                            // 0x0069751c: addiu $s2, $s2, 0xdb0
label_0x697520:
    goto label_0x6975b0;                                        // 0x00697520: b 0x6975b0
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00697524: lw $s0, -0x6144($gp)
label_0x697528:
    v0 = *(int8_t*)(s0);                                        // 0x00697528: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6975a8;                           // 0x0069752c: beqz $v0, 0x6975a8
    /* nop */                                                   // 0x00697530: nop 
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00697534: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00697538: lui $v1, 0x76
    v1 = 0x00760630;  // v1 + 0x630                             // 0x0069753c: addiu $v1, $v1, 0x630
    v0 = -0x4001;                                               // 0x00697540: addiu $v0, $zero, -0x4001
    a1 = a2 << 1;                                               // 0x00697544: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00697548: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0069754c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00697550: addu $a1, $v1, $a1
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x00697554: lbu $v1, 0x45($a1)
    v1 = v1 & 0xef;                                             // 0x00697558: andi $v1, $v1, 0xef
    *(uint8_t*)((a1) + 0x45) = v1;                              // 0x0069755c: sb $v1, 0x45($a1)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00697560: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x00697564: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00697568: sw $v0, 0xcb0($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0069756c: lw $v0, 0x14($s0)
    /* call function at address in v0 */                        // 0x00697570: jalr $v0
    a0 = s0;                                                    // 0x00697574: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00697578: lw $v0, 0xcb0($s0)
    v0 = v0 & 4;                                                // 0x0069757c: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x697590;                           // 0x00697580: bnez $v0, 0x697590
    a0 = s0;                                                    // 0x00697584: move $a0, $s0
    func_006319e0();  // 6319e0                                 // 0x00697588: jal 0x6319e0
    /* nop */                                                   // 0x0069758c: nop 
label_0x697590:
    v0 = *(uint8_t*)((s0) + 0xca7);                             // 0x00697590: lbu $v0, 0xca7($s0)
    if (v0 != 0) goto label_0x6975a8;                           // 0x00697594: bnez $v0, 0x6975a8
    v0 = 1;                                                     // 0x00697598: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0069759c: move $a0, $s0
    func_00349e10();  // 349e10                                 // 0x006975a0: jal 0x349e10
    *(uint8_t*)((s0) + 0xca7) = v0;                             // 0x006975a4: sb $v0, 0xca7($s0)
label_0x6975a8:
    *(uint8_t*)((s0) + 0xcb4) = 0;                              // 0x006975a8: sb $zero, 0xcb4($s0)
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006975ac: lw $s0, 0x1c($s0)
label_0x6975b0:
    if (s0 != 0) goto label_0x697528;                           // 0x006975b0: bnez $s0, 0x697528
    /* nop */                                                   // 0x006975b4: nop 
    func_006975e0();  // 6975e0                                 // 0x006975b8: jal 0x6975e0
    /* nop */                                                   // 0x006975bc: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006975c0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006975c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006975c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006975cc: lq $s0, 0($sp)
    return;                                                     // 0x006975d0: jr $ra
    sp = sp + 0x40;                                             // 0x006975d4: addiu $sp, $sp, 0x40
}