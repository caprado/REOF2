/** @category graphics/render @status complete @author caprado */
void func_00348ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00348ad0: addiu $sp, $sp, -0xa0
    *(uint64_t*)(sp) = ra;                                      // 0x00348ad4: sd $ra, 0($sp)
    func_0018fba0();  // 18fba0                                 // 0x00348ad8: jal 0x18fba0
    a0 = sp + 0x10;                                             // 0x00348adc: addiu $a0, $sp, 0x10
    at = 0x31 << 16;                                            // 0x00348ae0: lui $at, 0x31
    a0 = 0;                                                     // 0x00348ae4: move $a0, $zero
    a2 = g_0031359c;  // Global at 0x0031359c                   // 0x00348ae8: lw $a2, 0x359c($at)
    a1 = 0;                                                     // 0x00348aec: move $a1, $zero
    func_00343210();  // 343210                                 // 0x00348af0: jal 0x343210
    a3 = sp + 0x10;                                             // 0x00348af4: addiu $a3, $sp, 0x10
    at = 0x31 << 16;                                            // 0x00348af8: lui $at, 0x31
    a2 = 0x31 << 16;                                            // 0x00348afc: lui $a2, 0x31
    FPU_F5 = *(float*)((at) + 0x3554);  // Load float           // 0x00348b00: lwc1 $f5, 0x3554($at)
    a0 = sp + 0x50;                                             // 0x00348b04: addiu $a0, $sp, 0x50
    a1 = sp + 0x90;                                             // 0x00348b08: addiu $a1, $sp, 0x90
    a2 = 0x0031356c;  // a2 + 0x356c                            // 0x00348b0c: addiu $a2, $a2, 0x356c
    at = 0x31 << 16;                                            // 0x00348b10: lui $at, 0x31
    FPU_F4 = *(float*)((at) + 0x3548);  // Load float           // 0x00348b14: lwc1 $f4, 0x3548($at)
    at = 0x31 << 16;                                            // 0x00348b18: lui $at, 0x31
    FPU_F3 = *(float*)((at) + 0x3558);  // Load float           // 0x00348b1c: lwc1 $f3, 0x3558($at)
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x00348b20: sub.s $f4, $f5, $f4
    at = 0x31 << 16;                                            // 0x00348b24: lui $at, 0x31
    FPU_F2 = *(float*)((at) + 0x354c);  // Load float           // 0x00348b28: lwc1 $f2, 0x354c($at)
    at = 0x31 << 16;                                            // 0x00348b2c: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x355c);  // Load float           // 0x00348b30: lwc1 $f1, 0x355c($at)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00348b34: sub.s $f2, $f3, $f2
    at = 0x31 << 16;                                            // 0x00348b38: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x3550);  // Load float           // 0x00348b3c: lwc1 $f0, 0x3550($at)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00348b40: sub.s $f0, $f1, $f0
    FPU_F1 = -FPU_F4;                                           // 0x00348b44: neg.s $f1, $f4
    *(float*)((sp) + 0x90) = FPU_F1;  // Store float            // 0x00348b48: swc1 $f1, 0x90($sp)
    FPU_F1 = -FPU_F2;                                           // 0x00348b4c: neg.s $f1, $f2
    FPU_F0 = -FPU_F0;                                           // 0x00348b50: neg.s $f0, $f0
    *(float*)((sp) + 0x94) = FPU_F1;  // Store float            // 0x00348b54: swc1 $f1, 0x94($sp)
    func_001915d0();  // 1915d0                                 // 0x00348b58: jal 0x1915d0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x00348b5c: swc1 $f0, 0x98($sp)
    at = 0x31 << 16;                                            // 0x00348b60: lui $at, 0x31
    v0 = 0x3f80 << 16;                                          // 0x00348b64: lui $v0, 0x3f80
    FPU_F2 = *(float*)((at) + 0x3548);  // Load float           // 0x00348b68: lwc1 $f2, 0x3548($at)
    a0 = 0x31 << 16;                                            // 0x00348b6c: lui $a0, 0x31
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x00348b70: sw $v0, 0x8c($sp)
    a0 = 0x003134f0;  // a0 + 0x34f0                            // 0x00348b74: addiu $a0, $a0, 0x34f0
    a1 = sp + 0x10;                                             // 0x00348b78: addiu $a1, $sp, 0x10
    a2 = sp + 0x50;                                             // 0x00348b7c: addiu $a2, $sp, 0x50
    at = 0x31 << 16;                                            // 0x00348b80: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x354c);  // Load float           // 0x00348b84: lwc1 $f1, 0x354c($at)
    *(float*)((sp) + 0x80) = FPU_F2;  // Store float            // 0x00348b88: swc1 $f2, 0x80($sp)
    at = 0x31 << 16;                                            // 0x00348b8c: lui $at, 0x31
    FPU_F0 = *(float*)((at) + 0x3550);  // Load float           // 0x00348b90: lwc1 $f0, 0x3550($at)
    *(float*)((sp) + 0x84) = FPU_F1;  // Store float            // 0x00348b94: swc1 $f1, 0x84($sp)
    func_00191030();  // 191030                                 // 0x00348b98: jal 0x191030
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x00348b9c: swc1 $f0, 0x88($sp)
    a0 = 0x31 << 16;                                            // 0x00348ba0: lui $a0, 0x31
    func_00190fd0();  // 190fd0                                 // 0x00348ba4: jal 0x190fd0
    a0 = 0x003134f0;  // a0 + 0x34f0                            // 0x00348ba8: addiu $a0, $a0, 0x34f0
    ra = *(int64_t*)(sp);                                       // 0x00348bac: ld $ra, 0($sp)
    return;                                                     // 0x00348bb0: jr $ra
    sp = sp + 0xa0;                                             // 0x00348bb4: addiu $sp, $sp, 0xa0
}