void func_00596b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00596b10: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00596b14: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00596b18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00596b1c: sq $s0, 0($sp)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00596b20: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x596b34;                           // 0x00596b24: beqz $v0, 0x596b34
    v1 = (int64_t)a1 << 0x38;                                   // 0x00596b28: dsll32 $v1, $a1, 0x18
    goto label_0x596bc4;                                        // 0x00596b2c: b 0x596bc4
    v0 = 0;                                                     // 0x00596b30: move $v0, $zero
label_0x596b34:
    v0 = 3;                                                     // 0x00596b34: addiu $v0, $zero, 3
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00596b38: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x596b50;                          // 0x00596b3c: bne $v1, $v0, 0x596b50
    v0 = a2 & 0xff;                                             // 0x00596b40: andi $v0, $a2, 0xff
    if (v0 != 0) goto label_0x596b50;                           // 0x00596b44: bnez $v0, 0x596b50
    /* nop */                                                   // 0x00596b48: nop 
    a1 = 4;                                                     // 0x00596b4c: addiu $a1, $zero, 4
label_0x596b50:
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00596b50: lwc1 $f2, 0($a0)
    s0 = (int64_t)a1 << 0x38;                                   // 0x00596b54: dsll32 $s0, $a1, 0x18
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00596b58: lwc1 $f1, 4($a0)
    v0 = sp + 0x20;                                             // 0x00596b5c: addiu $v0, $sp, 0x20
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00596b60: lwc1 $f0, 8($a0)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00596b64: dsra32 $s0, $s0, 0x18
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00596b68: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00596b6c: swc1 $f1, 4($v0)
    if (s0 <= 0) goto label_0x596b90;                           // 0x00596b70: blez $s0, 0x596b90
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00596b74: swc1 $f0, 8($v0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x00596b78: lwc1 $f1, 0x24($sp)
    v0 = 0x42c8 << 16;                                          // 0x00596b7c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596b80: mtc1 $v0, $f0
    /* nop */                                                   // 0x00596b84: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00596b88: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00596b8c: swc1 $f0, 0x24($sp)
label_0x596b90:
    a1 = 0x31 << 16;                                            // 0x00596b90: lui $a1, 0x31
    a0 = sp + 0x20;                                             // 0x00596b94: addiu $a0, $sp, 0x20
    func_00191ac0();  // 191ac0                                 // 0x00596b98: jal 0x191ac0
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00596b9c: addiu $a1, $a1, 0x3548
    v0 = 0x72 << 16;                                            // 0x00596ba0: lui $v0, 0x72
    v1 = s0 << 2;                                               // 0x00596ba4: sll $v1, $s0, 2
    v0 = 0x00718db0;  // v0 + -0x7250                           // 0x00596ba8: addiu $v0, $v0, -0x7250
    v0 = v0 + v1;                                               // 0x00596bac: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00596bb0: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00596bb4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x596bc4;                         // 0x00596bb8: bc1f 0x596bc4
    v0 = 0;                                                     // 0x00596bbc: move $v0, $zero
    v0 = 1;                                                     // 0x00596bc0: addiu $v0, $zero, 1
label_0x596bc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00596bc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596bc8: lq $s0, 0($sp)
    return;                                                     // 0x00596bcc: jr $ra
    sp = sp + 0x30;                                             // 0x00596bd0: addiu $sp, $sp, 0x30
}