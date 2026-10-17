void func_007e8ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x007e8ad0: andi $a1, $a1, 0xff
    sp = sp + -0x10;                                            // 0x007e8ad4: addiu $sp, $sp, -0x10
    v1 = a1 << 4;                                               // 0x007e8ad8: sll $v1, $a1, 4
    *(uint64_t*)(sp) = ra;                                      // 0x007e8adc: sd $ra, 0($sp)
    a1 = v1 - a1;                                               // 0x007e8ae0: subu $a1, $v1, $a1
    v1 = 0x39 << 16;                                            // 0x007e8ae4: lui $v1, 0x39
    a1 = a1 << 2;                                               // 0x007e8ae8: sll $a1, $a1, 2
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x007e8aec: addiu $v1, $v1, 0x7b64
    v1 = v1 + a1;                                               // 0x007e8af0: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x007e8af4: lh $v1, 0($v1)
    if (v1 <= 0) goto label_0x7e8b08;                           // 0x007e8af8: blez $v1, 0x7e8b08
    v0 = 0;                                                     // 0x007e8afc: move $v0, $zero
    goto label_0x7e8b98;                                        // 0x007e8b00: b 0x7e8b98
    ra = *(int64_t*)(sp);                                       // 0x007e8b04: ld $ra, 0($sp)
label_0x7e8b08:
    at = 0x48 << 16;                                            // 0x007e8b08: lui $at, 0x48
    a1 = g_0047c270;  // Global at 0x0047c270                   // 0x007e8b0c: lh $a1, -0x3d90($at)
    at = 0x48 << 16;                                            // 0x007e8b10: lui $at, 0x48
    v1 = g_0047c272;  // Global at 0x0047c272                   // 0x007e8b14: lh $v1, -0x3d8e($at)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x007e8b18: mtc1 $a1, $f1
    /* nop */                                                   // 0x007e8b1c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e8b20: cvt.s.w $f1, $f1
    at = 0x48 << 16;                                            // 0x007e8b24: lui $at, 0x48
    a2 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e8b28: lw $a2, -0x3718($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8b2c: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e8b30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8b34: cvt.s.w $f0, $f0
    v1 = a2 & 2;                                                // 0x007e8b38: andi $v1, $a2, 2
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x007e8b3c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x007e8b40: nop 
    /* nop */                                                   // 0x007e8b44: nop 
    if (v1 == 0) goto label_0x7e8b60;                           // 0x007e8b48: beqz $v1, 0x7e8b60
    /* nop */                                                   // 0x007e8b4c: nop 
    func_005c5e00();  // 5c5e00                                 // 0x007e8b50: jal 0x5c5e00
    a1 = 0x137;                                                 // 0x007e8b54: addiu $a1, $zero, 0x137
    goto label_0x7e8b94;                                        // 0x007e8b58: b 0x7e8b94
    v0 = v0 & 0xff;                                             // 0x007e8b5c: andi $v0, $v0, 0xff
label_0x7e8b60:
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x007e8b60: lwc1 $f0, -0x7e4c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8b64: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e8b80;                         // 0x007e8b68: bc1f 0x7e8b80
    v1 = a2 & 1;                                                // 0x007e8b6c: andi $v1, $a2, 1
    func_005c5e00();  // 5c5e00                                 // 0x007e8b70: jal 0x5c5e00
    a1 = 0x136;                                                 // 0x007e8b74: addiu $a1, $zero, 0x136
    goto label_0x7e8b94;                                        // 0x007e8b78: b 0x7e8b94
    v0 = v0 & 0xff;                                             // 0x007e8b7c: andi $v0, $v0, 0xff
label_0x7e8b80:
    if (v1 == 0) goto label_0x7e8b94;                           // 0x007e8b80: beqz $v1, 0x7e8b94
    a1 = 0x13a;                                                 // 0x007e8b84: addiu $a1, $zero, 0x13a
    func_005c5e00();  // 5c5e00                                 // 0x007e8b88: jal 0x5c5e00
    /* nop */                                                   // 0x007e8b8c: nop 
    v0 = v0 & 0xff;                                             // 0x007e8b90: andi $v0, $v0, 0xff
label_0x7e8b94:
    ra = *(int64_t*)(sp);                                       // 0x007e8b94: ld $ra, 0($sp)
label_0x7e8b98:
    return;                                                     // 0x007e8b98: jr $ra
    sp = sp + 0x10;                                             // 0x007e8b9c: addiu $sp, $sp, 0x10
}