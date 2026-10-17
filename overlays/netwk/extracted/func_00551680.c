void func_00551680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00551680: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x00551684: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055168c: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00551690: lb $a2, 4($a0)
    if (a2 == a1) goto label_0x55180c;                          // 0x00551694: beq $a2, $a1, 0x55180c
    s0 = a0;                                                    // 0x00551698: move $s0, $a0
    v1 = 1;                                                     // 0x0055169c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x551708;                          // 0x005516a0: beq $a2, $v1, 0x551708
    /* nop */                                                   // 0x005516a4: nop 
    if (a2 == 0) goto label_0x5516b8;                           // 0x005516a8: beqz $a2, 0x5516b8
    /* nop */                                                   // 0x005516ac: nop 
    goto label_0x551818;                                        // 0x005516b0: b 0x551818
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005516b4: ld $ra, 0x10($sp)
label_0x5516b8:
    v0 = a2 + 1;                                                // 0x005516b8: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005516bc: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005516c0: sb $v1, 1($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005516c4: lbu $v0, 2($s0)
    if (v0 != v1) goto label_0x5516d8;                          // 0x005516c8: bne $v0, $v1, 0x5516d8
    a0 = s0;                                                    // 0x005516cc: move $a0, $s0
    at = 0x63 << 16;                                            // 0x005516d0: lui $at, 0x63
    g_006357c7 = v1;  // Global at 0x006357c7                   // 0x005516d4: sb $v1, 0x57c7($at)
label_0x5516d8:
    func_00550580();  // 550580                                 // 0x005516d8: jal 0x550580
    /* nop */                                                   // 0x005516dc: nop 
    if (v0 == 0) goto label_0x551814;                           // 0x005516e0: beqz $v0, 0x551814
    at = 0x63 << 16;                                            // 0x005516e4: lui $at, 0x63
    v1 = -1;                                                    // 0x005516e8: addiu $v1, $zero, -1
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x005516ec: lb $a0, -0x1dd3($at)
    if (a0 == v1) goto label_0x551700;                          // 0x005516f0: beq $a0, $v1, 0x551700
    v1 = 2;                                                     // 0x005516f4: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x005516f8: lui $at, 0x63
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x005516fc: sb $zero, -0x1dd2($at)
label_0x551700:
    goto label_0x551814;                                        // 0x00551700: b 0x551814
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00551704: sb $v1, 4($s0)
label_0x551708:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00551708: lw $v1, 0x10($s0)
    if (v1 != 0) goto label_0x55171c;                           // 0x0055170c: bnez $v1, 0x55171c
    /* nop */                                                   // 0x00551710: nop 
    goto label_0x551814;                                        // 0x00551714: b 0x551814
    *(uint8_t*)((s0) + 4) = a1;                                 // 0x00551718: sb $a1, 4($s0)
label_0x55171c:
    func_00550580();  // 550580                                 // 0x0055171c: jal 0x550580
    /* nop */                                                   // 0x00551720: nop 
    if (v0 == 0) goto label_0x55174c;                           // 0x00551724: beqz $v0, 0x55174c
    at = 0x63 << 16;                                            // 0x00551728: lui $at, 0x63
    v1 = -1;                                                    // 0x0055172c: addiu $v1, $zero, -1
    a0 = g_0062e22d;  // Global at 0x0062e22d                   // 0x00551730: lb $a0, -0x1dd3($at)
    if (a0 == v1) goto label_0x551744;                          // 0x00551734: beq $a0, $v1, 0x551744
    v1 = 2;                                                     // 0x00551738: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x0055173c: lui $at, 0x63
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x00551740: sb $zero, -0x1dd2($at)
label_0x551744:
    goto label_0x551814;                                        // 0x00551744: b 0x551814
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00551748: sb $v1, 4($s0)
label_0x55174c:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0055174c: lbu $v1, 2($s0)
    v0 = 1;                                                     // 0x00551750: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5517e8;                          // 0x00551754: bne $v1, $v0, 0x5517e8
    v0 = 0x42f4 << 16;                                          // 0x00551758: lui $v0, 0x42f4
    func_005460a0();  // 5460a0                                 // 0x0055175c: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00551760: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x00551764: jal 0x546080
    a0 = 2;                                                     // 0x00551768: addiu $a0, $zero, 2
    a0 = 0x63 << 16;                                            // 0x0055176c: lui $a0, 0x63
    func_0010ae00();  // 10ae00                                 // 0x00551770: jal 0x10ae00
    a0 = 0x006354ad;  // a0 + 0x54ad                            // 0x00551774: addiu $a0, $a0, 0x54ad
    v1 = v0 << 2;                                               // 0x00551778: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0055177c: addu $v0, $v1, $v0
    v1 = v0 << 2;                                               // 0x00551780: sll $v1, $v0, 2
    if (v1 >= 0) goto label_0x551794;                           // 0x00551784: bgez $v1, 0x551794
    v0 = v1 >> 1;                                               // 0x00551788: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055178c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00551790: sra $v0, $v0, 1
label_0x551794:
    if (v0 >= 0) goto label_0x5517a4;                           // 0x00551794: bgez $v0, 0x5517a4
    v1 = v0 >> 1;                                               // 0x00551798: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055179c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005517a0: sra $v1, $v0, 1
label_0x5517a4:
    v0 = 0x140;                                                 // 0x005517a4: addiu $v0, $zero, 0x140
    a3 = 0x63 << 16;                                            // 0x005517a8: lui $a3, 0x63
    a1 = 0x4c;                                                  // 0x005517ac: addiu $a1, $zero, 0x4c
    a0 = v0 - v1;                                               // 0x005517b0: subu $a0, $v0, $v1
    a2 = 2;                                                     // 0x005517b4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005517b8: jal 0x545fa0
    a3 = 0x006354ad;  // a3 + 0x54ad                            // 0x005517bc: addiu $a3, $a3, 0x54ad
    v0 = 0x42f4 << 16;                                          // 0x005517c0: lui $v0, 0x42f4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005517c4: mtc1 $v0, $f12
    v0 = 0x42c6 << 16;                                          // 0x005517c8: lui $v0, 0x42c6
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005517cc: mtc1 $v0, $f13
    v0 = 0x4000 << 16;                                          // 0x005517d0: lui $v0, 0x4000
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x005517d4: mtc1 $v0, $f14
    func_0054f200();  // 54f200                                 // 0x005517d8: jal 0x54f200
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x005517dc: lw $a0, 0x10($s0)
    goto label_0x551814;                                        // 0x005517e0: b 0x551814
    /* nop */                                                   // 0x005517e4: nop 
label_0x5517e8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005517e8: mtc1 $v0, $f12
    v0 = 0x4288 << 16;                                          // 0x005517ec: lui $v0, 0x4288
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005517f0: mtc1 $v0, $f13
    v0 = 0x4000 << 16;                                          // 0x005517f4: lui $v0, 0x4000
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x005517f8: mtc1 $v0, $f14
    func_0054f200();  // 54f200                                 // 0x005517fc: jal 0x54f200
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00551800: lw $a0, 0x10($s0)
    goto label_0x551814;                                        // 0x00551804: b 0x551814
    /* nop */                                                   // 0x00551808: nop 
label_0x55180c:
    func_00549300();  // 549300                                 // 0x0055180c: jal 0x549300
    /* nop */                                                   // 0x00551810: nop 
label_0x551814:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551814: ld $ra, 0x10($sp)
label_0x551818:
    s0 = *(vec128_t*)(sp);                                      // 0x00551818: lq $s0, 0($sp)
    return;                                                     // 0x0055181c: jr $ra
    sp = sp + 0x20;                                             // 0x00551820: addiu $sp, $sp, 0x20
}