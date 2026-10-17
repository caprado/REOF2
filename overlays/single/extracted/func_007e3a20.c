void func_007e3a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e3a20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x007e3a24: sd $ra, 0($sp)
    v1 = sp + 0x10;                                             // 0x007e3a28: addiu $v1, $sp, 0x10
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x007e3a2c: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x007e3a30: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x007e3a34: lwc1 $f0, 0x40($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007e3a38: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007e3a3c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007e3a40: swc1 $f0, 8($v1)
    v0 = *(uint16_t*)((a0) + 0x106e);                           // 0x007e3a44: lhu $v0, 0x106e($a0)
    if (v0 == 0) goto label_0x7e3a58;                           // 0x007e3a48: beqz $v0, 0x7e3a58
    v0 = 0;                                                     // 0x007e3a4c: move $v0, $zero
    goto label_0x7e3a98;                                        // 0x007e3a50: b 0x7e3a98
    ra = *(int64_t*)(sp);                                       // 0x007e3a54: ld $ra, 0($sp)
label_0x7e3a58:
    func_007e37f0();  // 7e37f0                                 // 0x007e3a58: jal 0x7e37f0
    a0 = v1;                                                    // 0x007e3a5c: move $a0, $v1
    if (v0 != 0) goto label_0x7e3a70;                           // 0x007e3a60: bnez $v0, 0x7e3a70
    a0 = 1;                                                     // 0x007e3a64: addiu $a0, $zero, 1
    goto label_0x7e3a94;                                        // 0x007e3a68: b 0x7e3a94
    v0 = 0;                                                     // 0x007e3a6c: move $v0, $zero
label_0x7e3a70:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e3a70: jal 0x1ae5c0
    /* nop */                                                   // 0x007e3a74: nop 
    v1 = v0 & 0xffff;                                           // 0x007e3a78: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007e3a7c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e3a80: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e3a84: nop 
    /* nop */                                                   // 0x007e3a88: nop 
    v0 = hi;                                                    // 0x007e3a8c: mfhi $v0
    v0 = (v0 < 0x32) ? 1 : 0;                                   // 0x007e3a90: slti $v0, $v0, 0x32
label_0x7e3a94:
    ra = *(int64_t*)(sp);                                       // 0x007e3a94: ld $ra, 0($sp)
label_0x7e3a98:
    return;                                                     // 0x007e3a98: jr $ra
    sp = sp + 0x20;                                             // 0x007e3a9c: addiu $sp, $sp, 0x20
}