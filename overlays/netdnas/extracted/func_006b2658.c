void func_006b2658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2658: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b265c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2660: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2664: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2668: lui $v1, 0x6b
    v1 = 0x006b26b4;  // v1 + 0x26b4                            // 0x006b266c: addiu $v1, $v1, 0x26b4
    v0 = g_006b26b4;  // Global at 0x006b26b4                   // 0x006b2670: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2694;                           // 0x006b2674: bnez $v0, 0x6b2694
    /* nop */                                                   // 0x006b2678: nop 
    a0 = 0x6b << 16;                                            // 0x006b267c: lui $a0, 0x6b
    a0 = 0x006b26c8;  // a0 + 0x26c8                            // 0x006b2680: addiu $a0, $a0, 0x26c8
    a3 = g_006b26bc;  // Global at 0x006b26bc                   // 0x006b2684: lw $a3, 8($v1)
    a1 = g_006b26c0;  // Global at 0x006b26c0                   // 0x006b2688: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b268c: jal 0x6db1a0
    a2 = g_006b26b8;  // Global at 0x006b26b8                   // 0x006b2690: lw $a2, 4($v1)
label_0x6b2694:
    goto label_0x6b26c8;                                        // 0x006b2694: b 0x6b26c8
    /* nop */                                                   // 0x006b2698: nop 
    s3 = t2 + s5;                                               // 0x006b269c: add $s3, $t2, $s5
    s2 = *(int64_t*)((s0) + -0x5879);                           // 0x006b26a0: ld $s2, -0x5879($s0)
    t5 = s2 + 0x26b8;                                           // 0x006b26a4: addiu $t5, $s2, 0x26b8
    *(uint8_t*)((s2) + 0x7129) = t5;                            // 0x006b26a8: sb $t5, 0x7129($s2)
    v0 = s5 + t0;                                               // 0x006b26ac: add $v0, $s5, $t0
    func_018f5ba0();  // 18f5ba0                                // 0x006b26b0: jal 0x18f5ba0
    /* nop */                                                   // 0x006b26b4: nop 
    /* .word 0xd1c24aef (not an instruction) */                 // 0x006b26b8: .word 0xd1c24aef
    gp = *(int8_t*)((t8) + 0x6114);                             // 0x006b26bc: lb $gp, 0x6114($t8)
    /* .word 0xd1c24ac3 (not an instruction) */                 // 0x006b26c0: .word 0xd1c24ac3
    /* nop */                                                   // 0x006b26c4: nop 
label_0x6b26c8:
    v0 = 0x74 << 16;                                            // 0x006b26c8: lui $v0, 0x74
    a2 = 0x00740474;  // v0 + 0x474                             // 0x006b26cc: addiu $a2, $v0, 0x474
    /* slti to $zero (no effect) */                             // 0x006b26d0: slti $zero, $s2, -0x63e3
    /* lui to $zero (no effect) */                              // 0x006b26d4: lui $zero, 0x881d
    v0 = 0x0074191d;  // v0 | 0x191d                            // 0x006b26d8: ori $v0, $v0, 0x191d
    v0 = ((unsigned)v0 < (unsigned)0x187d) ? 1 : 0;             // 0x006b26dc: sltiu $v0, $v0, 0x187d
    at = 0x835 << 16;                                           // 0x006b26e0: lui $at, 0x835
    s2 = 0xa4d << 16;                                           // 0x006b26e4: lui $s2, 0xa4d
    s1 = 0x9a49 << 16;                                          // 0x006b26e8: lui $s1, 0x9a49
    /* .word 0xc1c0f636 (not an instruction) */                 // 0x006b26ec: .word 0xc1c0f636
    at = 0x84d << 16;                                           // 0x006b26f0: lui $at, 0x84d
    goto label_0x6b2724;                                        // 0x006b26f4: b 0x6b2724
    /* nop */                                                   // 0x006b26f8: nop 
    v0 = g_0025453f;  // Global at 0x0025453f (gp+0x344f)       // 0x006b26fc: ld $v0, 0x344f($gp)
    fp = *(int16_t*)((t3) + -0x658d);                           // 0x006b2700: lh $fp, -0x658d($t3)
    t2 = k1 + -0x2ec0;                                          // 0x006b2704: addiu $t2, $k1, -0x2ec0
    *(uint8_t*)((fp) + -0x37c7) = k0;                           // 0x006b2708: sb $k0, -0x37c7($fp)
    *(uint64_t*)((t7) + -0xe26) = s1;                           // 0x006b270c: sd $s1, -0xe26($t7)
    v1 = t8 + 0x3f0;                                            // 0x006b2710: addiu $v1, $t8, 0x3f0
    /* .word 0xd1cfea42 (not an instruction) */                 // 0x006b2714: .word 0xd1cfea42
    gp = *(int8_t*)((t8) + 0x6115);                             // 0x006b2718: lb $gp, 0x6115($t8)
    /* .word 0xd1cfea6e (not an instruction) */                 // 0x006b271c: .word 0xd1cfea6e
    /* nop */                                                   // 0x006b2720: nop 
label_0x6b2724:
    v0 = 0x6b << 16;                                            // 0x006b2724: lui $v0, 0x6b
    v0 = 0x006b2714;  // v0 + 0x2714                            // 0x006b2728: addiu $v0, $v0, 0x2714
    a0 = 0x6b << 16;                                            // 0x006b272c: lui $a0, 0x6b
    a0 = 0x006b26f4;  // a0 + 0x26f4                            // 0x006b2730: addiu $a0, $a0, 0x26f4
    a3 = g_006b2718;  // Global at 0x006b2718                   // 0x006b2734: lw $a3, 4($v0)
    a1 = g_006b271c;  // Global at 0x006b271c                   // 0x006b2738: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b273c: jal 0x6db1a0
    a2 = g_006b2714;  // Global at 0x006b2714                   // 0x006b2740: lw $a2, 0($v0)
    v0 = 0x20;                                                  // 0x006b2744: addiu $v0, $zero, 0x20
    s0 = *(int64_t*)(sp);                                       // 0x006b2748: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b274c: ld $ra, 8($sp)
    return;                                                     // 0x006b2750: jr $ra
    sp = sp + 0x10;                                             // 0x006b2754: addiu $sp, $sp, 0x10
}