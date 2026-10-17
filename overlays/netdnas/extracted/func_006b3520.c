void func_006b3520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3520: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b3524: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3528: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b352c: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b3530: lui $v1, 0x6b
    v1 = 0x006b357c;  // v1 + 0x357c                            // 0x006b3534: addiu $v1, $v1, 0x357c
    v0 = g_006b357c;  // Global at 0x006b357c                   // 0x006b3538: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b355c;                           // 0x006b353c: bnez $v0, 0x6b355c
    /* nop */                                                   // 0x006b3540: nop 
    a0 = 0x6b << 16;                                            // 0x006b3544: lui $a0, 0x6b
    a0 = 0x006b3590;  // a0 + 0x3590                            // 0x006b3548: addiu $a0, $a0, 0x3590
    a3 = g_006b3584;  // Global at 0x006b3584                   // 0x006b354c: lw $a3, 8($v1)
    a1 = g_006b3588;  // Global at 0x006b3588                   // 0x006b3550: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b3554: jal 0x6db1a0
    a2 = g_006b3580;  // Global at 0x006b3580                   // 0x006b3558: lw $a2, 4($v1)
label_0x6b355c:
    goto label_0x6b3590;                                        // 0x006b355c: b 0x6b3590
    /* nop */                                                   // 0x006b3560: nop 
    t6 = s6 + k0;                                               // 0x006b3564: add $t6, $s6, $k0
    s2 = g_0025553f;  // Global at 0x0025553f (gp+0x444f)       // 0x006b3568: ld $s2, 0x444f($gp)
    s6 = a0 + t8;                                               // 0x006b356c: add $s6, $a0, $t8
    *(uint8_t*)((t8) + -0x1867) = v0;                           // 0x006b3570: sb $v0, -0x1867($t8)
    a1 = v0 + 0x1eb8;                                           // 0x006b3574: addiu $a1, $v0, 0x1eb8
    *(uint8_t*)((sp) + 0xcf1) = t4;                             // 0x006b3578: sb $t4, 0xcf1($sp)
    /* nop */                                                   // 0x006b357c: nop 
    /* sdl $at, -0x4f3b($s2) */                                 // 0x006b3580: sdl $at, -0x4f3b($s2)
    gp = *(int8_t*)((t8) + 0x7798);                             // 0x006b3584: lb $gp, 0x7798($t8)
    /* sdl $at, -0x4f37($s2) */                                 // 0x006b3588: sdl $at, -0x4f37($s2)
    /* nop */                                                   // 0x006b358c: nop 
label_0x6b3590:
    v0 = 0x74 << 16;                                            // 0x006b3590: lui $v0, 0x74
    *(vec128_t*)((s4) + 0x5275) = VPU_VF5;  // Store 128-bit vector  // 0x006b3594: sqc2 $vf5, 0x5275($s4)
    g_007405c8 = v1;  // Global at 0x007405c8                   // 0x006b3598: sb $v1, 0x5c8($v0)
    goto label_0x6b35cc;                                        // 0x006b359c: b 0x6b35cc
    /* nop */                                                   // 0x006b35a0: nop 
    s2 = s0 + -0x7168;                                          // 0x006b35a4: addiu $s2, $s0, -0x7168
    t2 = *(int32_t*)((s6) + 0x55c5);                            // 0x006b35a8: lw $t2, 0x55c5($s6)
    fp = *(int32_t*)((s3) + -0x4ca3);                           // 0x006b35ac: lw $fp, -0x4ca3($s3)
    *(uint8_t*)((t8) + -0x522f) = t8;                           // 0x006b35b0: sb $t8, -0x522f($t8)
    v0 = *(int32_t*)((a2) + -0x183b);                           // 0x006b35b4: lw $v0, -0x183b($a2)
    s3 = v0 + 0x5ed8;                                           // 0x006b35b8: addiu $s3, $v0, 0x5ed8
    /* sdl $at, -0x4a40($s2) */                                 // 0x006b35bc: sdl $at, -0x4a40($s2)
    gp = *(int8_t*)((t8) + 0x7799);                             // 0x006b35c0: lb $gp, 0x7799($t8)
    /* sdl $at, -0x4a34($s2) */                                 // 0x006b35c4: sdl $at, -0x4a34($s2)
    /* nop */                                                   // 0x006b35c8: nop 
label_0x6b35cc:
    v0 = 0x6b << 16;                                            // 0x006b35cc: lui $v0, 0x6b
    v0 = 0x006b35bc;  // v0 + 0x35bc                            // 0x006b35d0: addiu $v0, $v0, 0x35bc
    a0 = 0x6b << 16;                                            // 0x006b35d4: lui $a0, 0x6b
    a0 = 0x006b359c;  // a0 + 0x359c                            // 0x006b35d8: addiu $a0, $a0, 0x359c
    a3 = g_006b35c0;  // Global at 0x006b35c0                   // 0x006b35dc: lw $a3, 4($v0)
    a1 = g_006b35c4;  // Global at 0x006b35c4                   // 0x006b35e0: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b35e4: jal 0x6db1a0
    a2 = g_006b35bc;  // Global at 0x006b35bc                   // 0x006b35e8: lw $a2, 0($v0)
    v0 = 1;                                                     // 0x006b35ec: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b35f0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b35f4: ld $ra, 8($sp)
    return;                                                     // 0x006b35f8: jr $ra
    sp = sp + 0x10;                                             // 0x006b35fc: addiu $sp, $sp, 0x10
}