void func_006a4d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a4d80: addiu $sp, $sp, -0x30
    a2 = 0x74 << 16;                                            // 0x006a4d84: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a4d88: sd $ra, 0x10($sp)
    a2 = 0x0073cbd8;  // a2 + -0x3428                           // 0x006a4d8c: addiu $a2, $a2, -0x3428
    *(vec128_t*)(sp) = s0;                                      // 0x006a4d90: sq $s0, 0($sp)
    v1 = sp + 0x20;                                             // 0x006a4d94: addiu $v1, $sp, 0x20
    v0 = g_0073cbd8;  // Global at 0x0073cbd8                   // 0x006a4d98: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006a4d9c: lwc1 $f0, 8($a2)
    s0 = a0;                                                    // 0x006a4da0: move $s0, $a0
    a1 = s0 + 0x113c;                                           // 0x006a4da4: addiu $a1, $s0, 0x113c
    *(uint64_t*)(v1) = v0;                                      // 0x006a4da8: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006a4dac: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a4db0: lwc1 $f0, 0x20($sp)
    *(float*)((a0) + 0x113c) = FPU_F0;  // Store float          // 0x006a4db4: swc1 $f0, 0x113c($a0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x006a4db8: lwc1 $f0, 0x24($sp)
    *(float*)((a0) + 0x1140) = FPU_F0;  // Store float          // 0x006a4dbc: swc1 $f0, 0x1140($a0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a4dc0: lwc1 $f0, 0x28($sp)
    func_006f9670();  // 6f9670                                 // 0x006a4dc4: jal 0x6f9670
    *(float*)((a0) + 0x1144) = FPU_F0;  // Store float          // 0x006a4dc8: swc1 $f0, 0x1144($a0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006a4dcc: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006a4dd0: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006a4dd4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6a4e10;                           // 0x006a4dd8: bnez $v0, 0x6a4e10
    a0 = s0;                                                    // 0x006a4ddc: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006a4de0: lbu $v1, 0xfd3($s0)
    v0 = 1;                                                     // 0x006a4de4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6a4e04;                          // 0x006a4de8: beq $v1, $v0, 0x6a4e04
    v0 = 1;                                                     // 0x006a4dec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006a4df0: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a4df4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a4df8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a4dfc: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006a4e00: sb $zero, 0xfd4($s0)
label_0x6a4e04:
    *(uint8_t*)((s0) + 0xfd3) = v0;                             // 0x006a4e04: sb $v0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006a4e08: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x006a4e0c: move $a0, $s0
label_0x6a4e10:
    func_00639af0();  // 639af0                                 // 0x006a4e10: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x006a4e14: addiu $a1, $s0, 0x113c
    v1 = 0x41a0 << 16;                                          // 0x006a4e18: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a4e1c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a4e20: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a4e24: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6a4e38;                          // 0x006a4e28: bc1t 0x6a4e38
    a0 = s0;                                                    // 0x006a4e2c: move $a0, $s0
    func_006a44a0();  // 6a44a0                                 // 0x006a4e30: jal 0x6a44a0
    /* nop */                                                   // 0x006a4e34: nop 
label_0x6a4e38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4e38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a4e3c: lq $s0, 0($sp)
    return;                                                     // 0x006a4e40: jr $ra
    sp = sp + 0x30;                                             // 0x006a4e44: addiu $sp, $sp, 0x30
}