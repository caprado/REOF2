void func_006b3338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3338: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b333c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b3340: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3344: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b3348: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b334c: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b3350: lui $v1, 0x6b
    v1 = 0x006b339c;  // v1 + 0x339c                            // 0x006b3354: addiu $v1, $v1, 0x339c
    v0 = g_006b339c;  // Global at 0x006b339c                   // 0x006b3358: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b337c;                           // 0x006b335c: bnez $v0, 0x6b337c
    /* nop */                                                   // 0x006b3360: nop 
    a0 = 0x6b << 16;                                            // 0x006b3364: lui $a0, 0x6b
    a0 = 0x006b33b0;  // a0 + 0x33b0                            // 0x006b3368: addiu $a0, $a0, 0x33b0
    a3 = g_006b33a4;  // Global at 0x006b33a4                   // 0x006b336c: lw $a3, 8($v1)
    a1 = g_006b33a8;  // Global at 0x006b33a8                   // 0x006b3370: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b3374: jal 0x6db1a0
    a2 = g_006b33a0;  // Global at 0x006b33a0                   // 0x006b3378: lw $a2, 4($v1)
label_0x6b337c:
    goto label_0x6b33b0;                                        // 0x006b337c: b 0x6b33b0
    /* nop */                                                   // 0x006b3380: nop 
    func_02acdc58();  // 2acdc58                                // 0x006b3384: jal 0x2acdc58
    func_023bd6f4();  // 23bd6f4                                // 0x006b3388: jal 0x23bd6f4
    v0 = *(int16_t*)((s3) + -0x4a35);                           // 0x006b338c: lh $v0, -0x4a35($s3)
    *(uint64_t*)((v0) + -0xd2e) = s2;                           // 0x006b3390: sd $s2, -0xd2e($v0)
    v0 = *(int16_t*)((a1) + 0x33ab);                            // 0x006b3394: lh $v0, 0x33ab($a1)
    s2 = g_00256ec7;  // Global at 0x00256ec7 (gp+0x5dd7)       // 0x006b3398: ld $s2, 0x5dd7($gp)
    /* nop */                                                   // 0x006b339c: nop 
    /* swl $ra, 0x159f($v1) */                                  // 0x006b33a0: swl $ra, 0x159f($v1)
    /* nop */                                                   // 0x006b33a4: nop 
    /* swl $ra, 0x15bb($v1) */                                  // 0x006b33a8: swl $ra, 0x15bb($v1)
    /* nop */                                                   // 0x006b33ac: nop 
label_0x6b33b0:
    s2 = (t7 < -0x2f3e) ? 1 : 0;                                // 0x006b33b0: slti $s2, $t7, -0x2f3e
    s2 = ((unsigned)a3 < (unsigned)-0x2a9e) ? 1 : 0;            // 0x006b33b4: sltiu $s2, $a3, -0x2a9e
    /* ldr $s2, 0x7142($s7) */                                  // 0x006b33b8: ldr $s2, 0x7142($s7)
    /* ldl $s6, 0x7142($a3) */                                  // 0x006b33bc: ldl $s6, 0x7142($a3)
    k0 = ((unsigned)a3 < (unsigned)-0x4a90) ? 1 : 0;            // 0x006b33c0: sltiu $k0, $a3, -0x4a90
    *(uint32_t*)((a3) + 0x7546) = a2;                           // 0x006b33c4: sw $a2, 0x7546($a3)
    *(uint32_t*)((a3) + -0x7a99) = a2;                          // 0x006b33c8: sw $a2, -0x7a99($a3)
    /* sdl $k0, -0x35e0($t8) */                                 // 0x006b33cc: sdl $k0, -0x35e0($t8)
    v0 = ((unsigned)a3 < (unsigned)-0x4a8a) ? 1 : 0;            // 0x006b33d0: sltiu $v0, $a3, -0x4a8a
    goto label_0x6b3404;                                        // 0x006b33d4: b 0x6b3404
    /* nop */                                                   // 0x006b33d8: nop 
    func_00235be8();  // 235be8                                 // 0x006b33dc: jal 0x235be8
    sp = *(int32_t*)((k1) + -0x3433);                           // 0x006b33e0: lw $sp, -0x3433($k1)
    t1 = s2 + 0x978;                                            // 0x006b33e4: addiu $t1, $s2, 0x978
    *(uint64_t*)((s1) + -0x32fe) = ra;                          // 0x006b33e8: sd $ra, -0x32fe($s1)
    ra = *(int16_t*)((k0) + -0x3265);                           // 0x006b33ec: lh $ra, -0x3265($k0)
    func_01bb03f4();  // 1bb03f4                                // 0x006b33f0: jal 0x1bb03f4
    /* swl $ra, 0x15f9($v1) */                                  // 0x006b33f4: swl $ra, 0x15f9($v1)
    /* .word 0x00000001 (not an instruction) */                 // 0x006b33f8: .word 0x00000001
    /* swl $ra, 0x15dd($v1) */                                  // 0x006b33fc: swl $ra, 0x15dd($v1)
    /* nop */                                                   // 0x006b3400: nop 
label_0x6b3404:
    v0 = 0x6b << 16;                                            // 0x006b3404: lui $v0, 0x6b
    v0 = 0x006b33f4;  // v0 + 0x33f4                            // 0x006b3408: addiu $v0, $v0, 0x33f4
    a0 = 0x6b << 16;                                            // 0x006b340c: lui $a0, 0x6b
    a0 = 0x006b33d4;  // a0 + 0x33d4                            // 0x006b3410: addiu $a0, $a0, 0x33d4
    a3 = g_006b33f8;  // Global at 0x006b33f8                   // 0x006b3414: lw $a3, 4($v0)
    a1 = g_006b33fc;  // Global at 0x006b33fc                   // 0x006b3418: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b341c: jal 0x6db1a0
    a2 = g_006b33f4;  // Global at 0x006b33f4                   // 0x006b3420: lw $a2, 0($v0)
    v0 = 0x80;                                                  // 0x006b3424: addiu $v0, $zero, 0x80
    s0 = *(int64_t*)(sp);                                       // 0x006b3428: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b342c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3430: ld $ra, 0x10($sp)
    return;                                                     // 0x006b3434: jr $ra
    sp = sp + 0x20;                                             // 0x006b3438: addiu $sp, $sp, 0x20
}