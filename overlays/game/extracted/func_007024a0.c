void func_007024a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007024a0: addiu $sp, $sp, -0x30
    v0 = -0x8000;                                               // 0x007024a4: addiu $v0, $zero, -0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007024a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007024ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007024b0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007024b4: move $s1, $a0
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x007024b8: lh $v1, 0x92($a0)
    s0 = 0x48 << 16;                                            // 0x007024bc: lui $s0, 0x48
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007024c0: addiu $s0, $s0, -0x42d0
    v0 = v1 ^ v0;                                               // 0x007024c4: xor $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x007024c8: sh $v0, 0x92($a0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x007024cc: lw $v0, -0x5e2c($gp)
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x007024d0: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x007024d4: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x007024d8: lwc1 $f0, 0x40($v0)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x007024dc: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x007024e0: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x007024e4: swc1 $f0, 0xc68($a0)
    goto label_0x702538;                                        // 0x007024e8: b 0x702538
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x007024ec: sh $zero, -0x5e20($gp)
label_0x7024f0:
    a0 = s1;                                                    // 0x007024f0: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007024f4: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x007024f8: move $a1, $s0
    a2 = 0x1554;                                                // 0x007024fc: addiu $a2, $zero, 0x1554
    func_00611690();  // 611690                                 // 0x00702500: jal 0x611690
    a3 = 0xe;                                                   // 0x00702504: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x702528;                           // 0x00702508: beqz $v0, 0x702528
    /* nop */                                                   // 0x0070250c: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00702510: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x00702514: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x00702518: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0070251c: sh $v0, 0x92($s1)
    goto label_0x70255c;                                        // 0x00702520: b 0x70255c
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702524: lb $v0, -0x5e20($gp)
label_0x702528:
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702528: lh $v0, -0x5e20($gp)
    s0 = s0 + 0x1100;                                           // 0x0070252c: addiu $s0, $s0, 0x1100
    v0 = v0 + 1;                                                // 0x00702530: addiu $v0, $v0, 1
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702534: sh $v0, -0x5e20($gp)
label_0x702538:
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702538: lh $v0, -0x5e20($gp)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x0070253c: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x7024f0;                           // 0x00702540: bnez $v0, 0x7024f0
    v0 = 0x43fa << 16;                                          // 0x00702544: lui $v0, 0x43fa
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00702548: lh $a0, 0x92($s1)
    v1 = -0x8000;                                               // 0x0070254c: addiu $v1, $zero, -0x8000
    v0 = -1;                                                    // 0x00702550: addiu $v0, $zero, -1
    v1 = a0 ^ v1;                                               // 0x00702554: xor $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00702558: sh $v1, 0x92($s1)
label_0x70255c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070255c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00702560: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00702564: lq $s0, 0($sp)
    return;                                                     // 0x00702568: jr $ra
    sp = sp + 0x30;                                             // 0x0070256c: addiu $sp, $sp, 0x30
}