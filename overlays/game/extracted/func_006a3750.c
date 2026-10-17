void func_006a3750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a3750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a3754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a3758: sq $s0, 0($sp)
    func_006a37f0();  // 6a37f0                                 // 0x006a375c: jal 0x6a37f0
    s0 = a0;                                                    // 0x006a3760: move $s0, $a0
    if (v0 == 0) goto label_0x6a37d4;                           // 0x006a3764: beqz $v0, 0x6a37d4
    a0 = s0 + 0xcc8;                                            // 0x006a3768: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x006a376c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x006a3770: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x006a3774: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x006a3778: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x006a377c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x006a3780: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006a3784: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a3788: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006a378c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006a3790: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x006a3794: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x6a37a8;                          // 0x006a3798: bc1t 0x6a37a8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006a379c: sh $v0, 0xcd8($s0)
    goto label_0x6a37d8;                                        // 0x006a37a0: b 0x6a37d8
    v0 = 0;                                                     // 0x006a37a4: move $v0, $zero
label_0x6a37a8:
    v0 = 0x4348 << 16;                                          // 0x006a37a8: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a37ac: mtc1 $v0, $f1
    /* nop */                                                   // 0x006a37b0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006a37b4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6a37c8;                         // 0x006a37b8: bc1f 0x6a37c8
    v0 = 1;                                                     // 0x006a37bc: addiu $v0, $zero, 1
    goto label_0x6a37cc;                                        // 0x006a37c0: b 0x6a37cc
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x006a37c4: sb $zero, 0xce2($s0)
label_0x6a37c8:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x006a37c8: sb $v0, 0xce2($s0)
label_0x6a37cc:
    goto label_0x6a37d8;                                        // 0x006a37cc: b 0x6a37d8
    v0 = 1;                                                     // 0x006a37d0: addiu $v0, $zero, 1
label_0x6a37d4:
    v0 = 0;                                                     // 0x006a37d4: move $v0, $zero
label_0x6a37d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a37d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a37dc: lq $s0, 0($sp)
    return;                                                     // 0x006a37e0: jr $ra
    sp = sp + 0x20;                                             // 0x006a37e4: addiu $sp, $sp, 0x20
}