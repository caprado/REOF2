void func_00708a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708a50: addiu $sp, $sp, -0x20
    v0 = 0x41a0 << 16;                                          // 0x00708a54: lui $v0, 0x41a0
    *(uint64_t*)(sp) = ra;                                      // 0x00708a58: sd $ra, 0($sp)
    v1 = sp + 0x10;                                             // 0x00708a5c: addiu $v1, $sp, 0x10
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x00708a60: lwc1 $f3, 0x38($a0)
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x00708a64: lwc1 $f2, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x00708a68: lwc1 $f1, 0x40($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00708a6c: mtc1 $v0, $f0
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00708a70: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x00708a74: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x00708a78: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0x14);  // Load float             // 0x00708a7c: lwc1 $f1, 0x14($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708a80: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x00708a84: swc1 $f0, 0x14($sp)
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x00708a88: lbu $v0, 2($a1)
    if (v0 == 0) goto label_0x708a9c;                           // 0x00708a8c: beqz $v0, 0x708a9c
    v0 = 0x20 << 16;                                            // 0x00708a90: lui $v0, 0x20
    goto label_0x708ac0;                                        // 0x00708a94: b 0x708ac0
    v0 = 0x20 << 16;                                            // 0x00708a98: lui $v0, 0x20
label_0x708a9c:
    a0 = v1;                                                    // 0x00708a9c: move $a0, $v1
    a1 = a1 + 0x38;                                             // 0x00708aa0: addiu $a1, $a1, 0x38
    a3 = 0;                                                     // 0x00708aa4: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00708aa8: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00708aac: jal 0x549a00
    t0 = sp + 0x1c;                                             // 0x00708ab0: addiu $t0, $sp, 0x1c
    v0 = (int64_t)v0 << 0x38;                                   // 0x00708ab4: dsll32 $v0, $v0, 0x18
    goto label_0x708ae0;                                        // 0x00708ab8: b 0x708ae0
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00708abc: dsra32 $v0, $v0, 0x18
label_0x708ac0:
    a0 = v1;                                                    // 0x00708ac0: move $a0, $v1
    a1 = a1 + 0x38;                                             // 0x00708ac4: addiu $a1, $a1, 0x38
    a3 = 0;                                                     // 0x00708ac8: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00708acc: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00708ad0: jal 0x549a00
    t0 = sp + 0x1c;                                             // 0x00708ad4: addiu $t0, $sp, 0x1c
    v0 = (int64_t)v0 << 0x38;                                   // 0x00708ad8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00708adc: dsra32 $v0, $v0, 0x18
label_0x708ae0:
    ra = *(int64_t*)(sp);                                       // 0x00708ae0: ld $ra, 0($sp)
    return;                                                     // 0x00708ae4: jr $ra
    sp = sp + 0x20;                                             // 0x00708ae8: addiu $sp, $sp, 0x20
}