/** @category game/physics @status complete @author caprado */
void func_006319e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006319e0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006319e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006319e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006319ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006319f0: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x006319f4: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x006319f8: jal 0x18fba0
    a0 = s0;                                                    // 0x006319fc: move $a0, $s0
    func_0018fba0();  // 18fba0                                 // 0x00631a00: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x00631a04: addiu $a0, $sp, 0x30
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00631a08: lh $a1, 0x92($s1)
    a0 = 0;                                                     // 0x00631a0c: move $a0, $zero
    a2 = 0;                                                     // 0x00631a10: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00631a14: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00631a18: addiu $a3, $sp, 0x30
    v0 = 0x3f80 << 16;                                          // 0x00631a1c: lui $v0, 0x3f80
    a0 = s1 + 0xa8;                                             // 0x00631a20: addiu $a0, $s1, 0xa8
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x00631a24: sw $v0, 0x78($sp)
    a1 = sp + 0x70;                                             // 0x00631a28: addiu $a1, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x00631a2c: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x00631a30: sw $zero, 0x70($sp)
    func_00191780();  // 191780                                 // 0x00631a34: jal 0x191780
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x00631a38: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x00631a3c: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00631a40: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x00631a44: lh $a2, 0x94($s1)
    func_00343210();  // 343210                                 // 0x00631a48: jal 0x343210
    a3 = s0;                                                    // 0x00631a4c: move $a3, $s0
    a0 = sp + 0x80;                                             // 0x00631a50: addiu $a0, $sp, 0x80
    a1 = s1 + 0xd8;                                             // 0x00631a54: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x00631a58: jal 0x191780
    a2 = s0;                                                    // 0x00631a5c: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x00631a60: lwc1 $f2, 0xe4($s1)
    a0 = s1;                                                    // 0x00631a64: move $a0, $s1
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x00631a68: lwc1 $f1, 0x80($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00631a6c: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00631a70: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631a74: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00631a78: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x00631a7c: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x00631a80: lwc1 $f1, 0x84($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00631a84: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00631a88: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631a8c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00631a90: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x00631a94: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x00631a98: lwc1 $f1, 0x88($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00631a9c: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00631aa0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631aa4: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00631aa8: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x00631aac: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x00631ab0: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x00631ab4: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x00631ab8: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x00631abc: sw $zero, 0xe8($s1)
    func_00639500();  // 639500                                 // 0x00631ac0: jal 0x639500
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x00631ac4: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00631ac8: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x00631acc: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00631ad0: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x00631ad4: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00631ad8: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00631adc: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00631ae0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00631ae4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00631ae8: lq $s0, 0($sp)
    return;                                                     // 0x00631aec: jr $ra
    sp = sp + 0x90;                                             // 0x00631af0: addiu $sp, $sp, 0x90
}