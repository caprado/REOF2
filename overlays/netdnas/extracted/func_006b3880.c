void func_006b3880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3880: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3884: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b3888: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b388c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b3890: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b3894: sd $ra, 0x20($sp)
    v1 = 0x6b << 16;                                            // 0x006b3898: lui $v1, 0x6b
    v1 = 0x006b38e4;  // v1 + 0x38e4                            // 0x006b389c: addiu $v1, $v1, 0x38e4
    v0 = g_006b38e4;  // Global at 0x006b38e4                   // 0x006b38a0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b38c4;                           // 0x006b38a4: bnez $v0, 0x6b38c4
    /* nop */                                                   // 0x006b38a8: nop 
    a0 = 0x6b << 16;                                            // 0x006b38ac: lui $a0, 0x6b
    a0 = 0x006b38f8;  // a0 + 0x38f8                            // 0x006b38b0: addiu $a0, $a0, 0x38f8
    a3 = g_006b38ec;  // Global at 0x006b38ec                   // 0x006b38b4: lw $a3, 8($v1)
    a1 = g_006b38f0;  // Global at 0x006b38f0                   // 0x006b38b8: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b38bc: jal 0x6db1a0
    a2 = g_006b38e8;  // Global at 0x006b38e8                   // 0x006b38c0: lw $a2, 4($v1)
label_0x6b38c4:
    goto label_0x6b38f8;                                        // 0x006b38c4: b 0x6b38f8
    /* nop */                                                   // 0x006b38c8: nop 
    t0 = v1 + -0x62f0;                                          // 0x006b38cc: addiu $t0, $v1, -0x62f0
    t2 = *(int64_t*)((a2) + 0x3c57);                            // 0x006b38d0: ld $t2, 0x3c57($a2)
    k0 = s4 + v1;                                               // 0x006b38d4: add $k0, $s4, $v1
    a0 = *(int32_t*)((s4) + 0x1d45);                            // 0x006b38d8: lw $a0, 0x1d45($s4)
    func_0283c144();  // 283c144                                // 0x006b38dc: jal 0x283c144
    a0 = *(int64_t*)((t6) + 0x36e7);                            // 0x006b38e0: ld $a0, 0x36e7($t6)
    /* nop */                                                   // 0x006b38e4: nop 
    /* .word 0xf4f92c14 (not an instruction) */                 // 0x006b38e8: .word 0xf4f92c14
    gp = *(int8_t*)((t8) + 0x7c22);                             // 0x006b38ec: lb $gp, 0x7c22($t8)
    /* .word 0xf4f92cfc (not an instruction) */                 // 0x006b38f0: .word 0xf4f92cfc
    /* nop */                                                   // 0x006b38f4: nop 
label_0x6b38f8:
    s7 = FPU_CTRL22;                                            // 0x006b38f8: cfc1 $s7, $22
    VPU_VI26 = s7;                                              // 0x006b38fc: ctc2 $s7, $vi26
    /* .word 0x4cc35394 (not an instruction) */                 // 0x006b3900: .word 0x4cc35394
    v1 = FPU_CTRL18;                                            // 0x006b3904: cfc1 $v1, $18
    sa = (v0 ^ 0x1210) * 16;  // shift amount register          // 0x006b3908: mtsah $v0, 0x1210
    /* .word 0xd4c31114 (not an instruction) */                 // 0x006b390c: .word 0xd4c31114
    s7 = FPU_CTRL2;                                             // 0x006b3910: cfc1 $s7, $2
    /* .word 0x07d7edfb (not an instruction) */                 // 0x006b3914: .word 0x07d7edfb
    FPU_F25 = *(float*)((v0) + 0x1110);  // Load float          // 0x006b3918: lwc1 $f25, 0x1110($v0)
    return func_03144440();  // Tail call                       // 0x006b391c: j 0x3144440
}