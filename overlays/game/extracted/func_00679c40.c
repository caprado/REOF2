void func_00679c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00679c40: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x00679c44: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00679c48: sd $ra, 0x20($sp)
    v0 = 0x00726a90;  // v0 + 0x6a90                            // 0x00679c4c: addiu $v0, $v0, 0x6a90
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00679c50: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x00679c54: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x00679c58: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00679c5c: move $s1, $a0
    v1 = g_00726a90;  // Global at 0x00726a90                   // 0x00679c60: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00679c64: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00679c68: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x00679c6c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x00679c70: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00679c74: mtc1 $v0, $f0
    /* nop */                                                   // 0x00679c78: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00679c7c: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x00679c80: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00679c84: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00679c88: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x00679c8c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00679c90: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00679c94: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00679c98: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00679c9c: nop 
    /* nop */                                                   // 0x00679ca0: nop 
    func_00191970();  // 191970                                 // 0x00679ca4: jal 0x191970
    /* nop */                                                   // 0x00679ca8: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00679cac: lwc1 $f1, 0x38($s0)
    v0 = 0x3f80 << 16;                                          // 0x00679cb0: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x00679cb4: lwc1 $f0, 0x30($sp)
    a0 = s1;                                                    // 0x00679cb8: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00679cbc: mtc1 $v0, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00679cc0: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00679cc4: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00679cc8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00679ccc: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00679cd0: add.s $f0, $f1, $f0
    func_0055eb00();  // 55eb00                                 // 0x00679cd4: jal 0x55eb00
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00679cd8: swc1 $f0, 0x40($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00679cdc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00679ce0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00679ce4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x679d08;                          // 0x00679ce8: bne $a0, $v1, 0x679d08
    /* nop */                                                   // 0x00679cec: nop 
    v0 = 6;                                                     // 0x00679cf0: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00679cf4: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679cf8: sb $v0, 0xa($s1)
    a1 = 0x2e;                                                  // 0x00679cfc: addiu $a1, $zero, 0x2e
    func_00686670();  // 686670                                 // 0x00679d00: jal 0x686670
    a2 = 0;                                                     // 0x00679d04: move $a2, $zero
label_0x679d08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679d08: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00679d0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00679d10: lq $s0, 0($sp)
    return;                                                     // 0x00679d14: jr $ra
    sp = sp + 0x40;                                             // 0x00679d18: addiu $sp, $sp, 0x40
}