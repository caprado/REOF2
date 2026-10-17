void func_00596a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00596a60: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00596a64: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00596a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00596a6c: sq $s0, 0($sp)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00596a70: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x596a84;                           // 0x00596a74: beqz $v0, 0x596a84
    v0 = 0;                                                     // 0x00596a78: move $v0, $zero
    goto label_0x596afc;                                        // 0x00596a7c: b 0x596afc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00596a80: ld $ra, 0x10($sp)
label_0x596a84:
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00596a84: lwc1 $f2, 0($a0)
    s0 = (int64_t)a1 << 0x38;                                   // 0x00596a88: dsll32 $s0, $a1, 0x18
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00596a8c: lwc1 $f1, 4($a0)
    v0 = sp + 0x20;                                             // 0x00596a90: addiu $v0, $sp, 0x20
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00596a94: lwc1 $f0, 8($a0)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00596a98: dsra32 $s0, $s0, 0x18
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00596a9c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00596aa0: swc1 $f1, 4($v0)
    if (s0 <= 0) goto label_0x596ac4;                           // 0x00596aa4: blez $s0, 0x596ac4
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00596aa8: swc1 $f0, 8($v0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x00596aac: lwc1 $f1, 0x24($sp)
    v0 = 0x42c8 << 16;                                          // 0x00596ab0: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596ab4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00596ab8: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00596abc: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00596ac0: swc1 $f0, 0x24($sp)
label_0x596ac4:
    a1 = 0x31 << 16;                                            // 0x00596ac4: lui $a1, 0x31
    a0 = sp + 0x20;                                             // 0x00596ac8: addiu $a0, $sp, 0x20
    func_00191ac0();  // 191ac0                                 // 0x00596acc: jal 0x191ac0
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00596ad0: addiu $a1, $a1, 0x3548
    v0 = 0x72 << 16;                                            // 0x00596ad4: lui $v0, 0x72
    v1 = s0 << 2;                                               // 0x00596ad8: sll $v1, $s0, 2
    v0 = 0x00718db0;  // v0 + -0x7250                           // 0x00596adc: addiu $v0, $v0, -0x7250
    v0 = v0 + v1;                                               // 0x00596ae0: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00596ae4: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00596ae8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x596af8;                         // 0x00596aec: bc1f 0x596af8
    v0 = 0;                                                     // 0x00596af0: move $v0, $zero
    v0 = 1;                                                     // 0x00596af4: addiu $v0, $zero, 1
label_0x596af8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00596af8: ld $ra, 0x10($sp)
label_0x596afc:
    s0 = *(vec128_t*)(sp);                                      // 0x00596afc: lq $s0, 0($sp)
    return;                                                     // 0x00596b00: jr $ra
    sp = sp + 0x30;                                             // 0x00596b04: addiu $sp, $sp, 0x30
}