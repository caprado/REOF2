void func_006d3530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d3530: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d3534: sd $s1, 0x18($sp)
    s1 = -1;                                                    // 0x006d3538: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d353c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d3540: sd $ra, 0x20($sp)
    v1 = 0x6d << 16;                                            // 0x006d3544: lui $v1, 0x6d
    v1 = 0x006d3590;  // v1 + 0x3590                            // 0x006d3548: addiu $v1, $v1, 0x3590
    v0 = g_006d3590;  // Global at 0x006d3590                   // 0x006d354c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d3570;                           // 0x006d3550: bnez $v0, 0x6d3570
    /* nop */                                                   // 0x006d3554: nop 
    a0 = 0x6d << 16;                                            // 0x006d3558: lui $a0, 0x6d
    a0 = 0x006d35a4;  // a0 + 0x35a4                            // 0x006d355c: addiu $a0, $a0, 0x35a4
    a3 = g_006d3598;  // Global at 0x006d3598                   // 0x006d3560: lw $a3, 8($v1)
    a1 = g_006d359c;  // Global at 0x006d359c                   // 0x006d3564: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d3568: jal 0x6cfda8
    a2 = g_006d3594;  // Global at 0x006d3594                   // 0x006d356c: lw $a2, 4($v1)
label_0x6d3570:
    goto label_0x6d35a4;                                        // 0x006d3570: b 0x6d35a4
    /* nop */                                                   // 0x006d3574: nop 
    s3 = *(int32_t*)((t6) + 0x2c0d);                            // 0x006d3578: lw $s3, 0x2c0d($t6)
    func_01093bf8();  // 1093bf8                                // 0x006d357c: jal 0x1093bf8
    v0 = *(int64_t*)((t3) + 0x7faf);                            // 0x006d3580: ld $v0, 0x7faf($t3)
    fp = *(int64_t*)((t4) + -0x3319);                           // 0x006d3584: ld $fp, -0x3319($t4)
    a3 = *(int32_t*)((a3) + 0x52ad);                            // 0x006d3588: lw $a3, 0x52ad($a3)
    s2 = s3 + t4;                                               // 0x006d358c: add $s2, $s3, $t4
    /* nop */                                                   // 0x006d3590: nop 
    ra = k1 | 0xf892;                                           // 0x006d3594: ori $ra, $k1, 0xf892
    s3 = ((unsigned)0 < (unsigned)0x47c4) ? 1 : 0;              // 0x006d3598: sltiu $s3, $zero, 0x47c4
    ra = k1 | 0xf8ea;                                           // 0x006d359c: ori $ra, $k1, 0xf8ea
    /* nop */                                                   // 0x006d35a0: nop 
label_0x6d35a4:
    k1 = a1 ^ 0x9615;                                           // 0x006d35a4: xori $k1, $a1, 0x9615
    k0 = a1 ^ 0x9415;                                           // 0x006d35a8: xori $k0, $a1, 0x9415
    k0 = a1 ^ 0x9415;                                           // 0x006d35ac: xori $k0, $a1, 0x9415
    k0 = a1 ^ 0x9415;                                           // 0x006d35b0: xori $k0, $a1, 0x9415
    if (gp != s0) { /* .word 0x7431793b (not an instruction) */ goto label_0x6cfea4; }  // 0x006d35b4: bnel $gp, $s0, 0x6cfea4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d35b8: .word 0x7431793b
    /* .word 0x7414521b (not an instruction) */                 // 0x006d35bc: .word 0x7414521b
    gp = a1 ^ 0x1415;                                           // 0x006d35c0: xori $gp, $a1, 0x1415
    k0 = a1 ^ 0x9415;                                           // 0x006d35c4: xori $k0, $a1, 0x9415
    k0 = a1 ^ 0x9415;                                           // 0x006d35c8: xori $k0, $a1, 0x9415
    a0 = 0x6d << 16;                                            // 0x006d35cc: lui $a0, 0x6d
    a0 = 0x006d35b4;  // a0 + 0x35b4                            // 0x006d35d0: addiu $a0, $a0, 0x35b4
    func_0011c0a0();  // 11c0a0                                 // 0x006d35d4: jal 0x11c0a0
    k0 = a1 ^ 0x9415;                                           // 0x006d35d8: xori $k0, $a1, 0x9415
    ra = 0x3415 << 16;                                          // 0x006d35dc: lui $ra, 0x3415
    ra = (a1 < 0x341d) ? 1 : 0;                                 // 0x006d35e0: slti $ra, $a1, 0x341d
    ra = 0x3415 << 16;                                          // 0x006d35e4: lui $ra, 0x3415
    ra = 0x3455 << 16;                                          // 0x006d35e8: lui $ra, 0x3455
    k1 = a1 ^ 0xf4d5;                                           // 0x006d35ec: xori $k1, $a1, 0xf4d5
    ra = 0x3461 << 16;                                          // 0x006d35f0: lui $ra, 0x3461
    func_0011be08();  // 11be08                                 // 0x006d35f4: jal 0x11be08
    k0 = a1 ^ 0x9415;                                           // 0x006d35f8: xori $k0, $a1, 0x9415
    k0 = a1 ^ 0x749d;                                           // 0x006d35fc: xori $k0, $a1, 0x749d
    k0 = a1 ^ 0x9415;                                           // 0x006d3600: xori $k0, $a1, 0x9415
    func_0011c010();  // 11c010                                 // 0x006d3604: jal 0x11c010
    ra = 0x3455 << 16;                                          // 0x006d3608: lui $ra, 0x3455
    k0 = a1 ^ 0xf49d;                                           // 0x006d360c: xori $k0, $a1, 0xf49d
    v0 = 0x6e << 16;                                            // 0x006d3610: lui $v0, 0x6e
    ra = (t5 < 0x3415) ? 1 : 0;                                 // 0x006d3614: slti $ra, $t5, 0x3415
    g_006da774 = 0;  // Global at 0x006da774                    // 0x006d3618: sw $zero, -0x588c($v0)
    goto label_0x6d364c;                                        // 0x006d361c: b 0x6d364c
    /* nop */                                                   // 0x006d3620: nop 
    *(uint64_t*)((s3) + 0x1472) = s4;                           // 0x006d3624: sd $s4, 0x1472($s3)
    s5 = s4 + 0x7990;                                           // 0x006d3628: addiu $s5, $s4, 0x7990
    t1 = *(int16_t*)((ra) + -0x613d);                           // 0x006d362c: lh $t1, -0x613d($ra)
    v0 = t9 + a0;                                               // 0x006d3630: add $v0, $t9, $a0
    func_00573c9c();  // 573c9c                                 // 0x006d3634: jal 0x573c9c
    a0 = k1 + 0x400;                                            // 0x006d3638: addiu $a0, $k1, 0x400
    ra = k1 | 0xf298;                                           // 0x006d363c: ori $ra, $k1, 0xf298
    s3 = ((unsigned)0 < (unsigned)0x47c5) ? 1 : 0;              // 0x006d3640: sltiu $s3, $zero, 0x47c5
    ra = k1 | 0xf2e0;                                           // 0x006d3644: ori $ra, $k1, 0xf2e0
    /* nop */                                                   // 0x006d3648: nop 
label_0x6d364c:
    v0 = 0x6d << 16;                                            // 0x006d364c: lui $v0, 0x6d
    v0 = 0x006d363c;  // v0 + 0x363c                            // 0x006d3650: addiu $v0, $v0, 0x363c
    a0 = 0x6d << 16;                                            // 0x006d3654: lui $a0, 0x6d
    a0 = 0x006d361c;  // a0 + 0x361c                            // 0x006d3658: addiu $a0, $a0, 0x361c
    a3 = g_006d3640;  // Global at 0x006d3640                   // 0x006d365c: lw $a3, 4($v0)
    a1 = g_006d3644;  // Global at 0x006d3644                   // 0x006d3660: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d3664: jal 0x6cfda8
    a2 = g_006d363c;  // Global at 0x006d363c                   // 0x006d3668: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006d366c: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d3670: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d3674: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d3678: ld $ra, 0x20($sp)
    return;                                                     // 0x006d367c: jr $ra
    sp = sp + 0x30;                                             // 0x006d3680: addiu $sp, $sp, 0x30
}