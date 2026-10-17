void func_006d3498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = VPU_VF15;  // 128-bit move from VU0                    // 0x006d3498: qmfc2.i $a1, $vf15
    goto label_0x6d34cc;                                        // 0x006d349c: b 0x6d34cc
    /* nop */                                                   // 0x006d34a0: nop 
    a0 = *(int16_t*)((a0) + 0x4f3);                             // 0x006d34a4: lh $a0, 0x4f3($a0)
    t0 = *(int32_t*)((t2) + 0x6c1d);                            // 0x006d34a8: lw $t0, 0x6c1d($t2)
    s3 = g_0024d25b;  // Global at 0x0024d25b (gp-0x3e95)       // 0x006d34ac: lh $s3, -0x3e95($gp)
    t2 = *(int64_t*)((k1) + 0x3c5f);                            // 0x006d34b0: ld $t2, 0x3c5f($k1)
    t2 = t2 + t3;                                               // 0x006d34b4: add $t2, $t2, $t3
    a2 = t8 + t8;                                               // 0x006d34b8: add $a2, $t8, $t8
    a2 = s5 & 0x52ef;                                           // 0x006d34bc: andi $a2, $s5, 0x52ef
    s3 = ((unsigned)0 < (unsigned)0x470b) ? 1 : 0;              // 0x006d34c0: sltiu $s3, $zero, 0x470b
    a2 = s5 & 0x5117;                                           // 0x006d34c4: andi $a2, $s5, 0x5117
    /* nop */                                                   // 0x006d34c8: nop 
label_0x6d34cc:
    v0 = 0x6d << 16;                                            // 0x006d34cc: lui $v0, 0x6d
    v0 = 0x006d34bc;  // v0 + 0x34bc                            // 0x006d34d0: addiu $v0, $v0, 0x34bc
    a0 = 0x6d << 16;                                            // 0x006d34d4: lui $a0, 0x6d
    a0 = 0x006d349c;  // a0 + 0x349c                            // 0x006d34d8: addiu $a0, $a0, 0x349c
    a3 = g_006d34c0;  // Global at 0x006d34c0                   // 0x006d34dc: lw $a3, 4($v0)
    a1 = g_006d34c4;  // Global at 0x006d34c4                   // 0x006d34e0: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d34e4: jal 0x6cfda8
    a2 = g_006d34bc;  // Global at 0x006d34bc                   // 0x006d34e8: lw $a2, 0($v0)
    v0 = fp;                                                    // 0x006d34ec: move $v0, $fp
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d34f0: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006d34f4: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006d34f8: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006d34fc: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d3500: ld $s4, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x88);                              // 0x006d3504: ld $s5, 0x88($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006d3508: ld $s6, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x98);                              // 0x006d350c: ld $s7, 0x98($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006d3510: ld $fp, 0xa0($sp)
    ra = *(int64_t*)((sp) + 0xa8);                              // 0x006d3514: ld $ra, 0xa8($sp)
    FPU_F22 = *(float*)((sp) + 0xc0);  // Load float            // 0x006d3518: lwc1 $f22, 0xc0($sp)
    FPU_F21 = *(float*)((sp) + 0xb8);  // Load float            // 0x006d351c: lwc1 $f21, 0xb8($sp)
    FPU_F20 = *(float*)((sp) + 0xb0);  // Load float            // 0x006d3520: lwc1 $f20, 0xb0($sp)
    return;                                                     // 0x006d3524: jr $ra
    sp = sp + 0xd0;                                             // 0x006d3528: addiu $sp, $sp, 0xd0
}