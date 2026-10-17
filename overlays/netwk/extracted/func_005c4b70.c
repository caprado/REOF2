void func_005c4b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c4b70: addiu $sp, $sp, -0x50
    v1 = 0x5f << 16;                                            // 0x005c4b74: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c4b78: sd $ra, 0x40($sp)
    v0 = 0x5f << 16;                                            // 0x005c4b7c: lui $v0, 0x5f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4b80: sq $s3, 0x30($sp)
    v1 = 0x005ea8a1;  // v1 + -0x575f                           // 0x005c4b84: addiu $v1, $v1, -0x575f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c4b88: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005c4b8c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4b90: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005c4b94: move $s2, $a2
    s1 = a0 << 2;                                               // 0x005c4b98: sll $s1, $a0, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005c4b9c: sq $s0, 0($sp)
    a0 = v1 + s1;                                               // 0x005c4ba0: addu $a0, $v1, $s1
    v0 = 0x005ea8a0;  // v0 + -0x5760                           // 0x005c4ba4: addiu $v0, $v0, -0x5760
    a1 = *(uint8_t*)(a0);                                       // 0x005c4ba8: lbu $a1, 0($a0)
    v1 = v0 + s1;                                               // 0x005c4bac: addu $v1, $v0, $s1
    v0 = 0x5f << 16;                                            // 0x005c4bb0: lui $v0, 0x5f
    a2 = s3;                                                    // 0x005c4bb4: move $a2, $s3
    v0 = 0x005e9f90;  // v0 + -0x6070                           // 0x005c4bb8: addiu $v0, $v0, -0x6070
    a3 = s2;                                                    // 0x005c4bbc: move $a3, $s2
    t0 = -1;                                                    // 0x005c4bc0: addiu $t0, $zero, -1
    a0 = *(uint8_t*)(v1);                                       // 0x005c4bc4: lbu $a0, 0($v1)
    v1 = a0 << 1;                                               // 0x005c4bc8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c4bcc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c4bd0: sll $v1, $v1, 2
    func_005c4d40();  // 5c4d40                                 // 0x005c4bd4: jal 0x5c4d40
    a0 = v0 + v1;                                               // 0x005c4bd8: addu $a0, $v0, $v1
    v1 = 0x5f << 16;                                            // 0x005c4bdc: lui $v1, 0x5f
    v1 = 0x005ea8a3;  // v1 + -0x575d                           // 0x005c4be0: addiu $v1, $v1, -0x575d
    v1 = v1 + s1;                                               // 0x005c4be4: addu $v1, $v1, $s1
    s0 = *(uint8_t*)(v1);                                       // 0x005c4be8: lbu $s0, 0($v1)
    if (s0 == 0) goto label_0x5c4d20;                           // 0x005c4bec: beqz $s0, 0x5c4d20
    a0 = 0x5e;                                                  // 0x005c4bf0: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x005c4bf4: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x005c4bf8: addiu $a1, $zero, 0x12
    v0 = 0x5f << 16;                                            // 0x005c4bfc: lui $v0, 0x5f
    v1 = 0x5f << 16;                                            // 0x005c4c00: lui $v1, 0x5f
    v0 = 0x005ea8a2;  // v0 + -0x575e                           // 0x005c4c04: addiu $v0, $v0, -0x575e
    v1 = 0x005e9f90;  // v1 + -0x6070                           // 0x005c4c08: addiu $v1, $v1, -0x6070
    a0 = v0 + s1;                                               // 0x005c4c0c: addu $a0, $v0, $s1
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4c10: lw $v0, -0x5c20($gp)
    a1 = *(uint8_t*)(a0);                                       // 0x005c4c14: lbu $a1, 0($a0)
    v0 = *(uint8_t*)((v0) + 0x29);                              // 0x005c4c18: lbu $v0, 0x29($v0)
    a0 = a1 << 1;                                               // 0x005c4c1c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005c4c20: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005c4c24: sll $a0, $a0, 2
    if (v0 < 0) goto label_0x5c4c3c;                            // 0x005c4c28: bltz $v0, 0x5c4c3c
    s1 = v1 + a0;                                               // 0x005c4c2c: addu $s1, $v1, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c4c30: mtc1 $v0, $f0
    goto label_0x5c4c58;                                        // 0x005c4c34: b 0x5c4c58
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c4c38: cvt.s.w $f3, $f0
label_0x5c4c3c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005c4c3c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005c4c40: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005c4c44: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005c4c48: mtc1 $v1, $f0
    /* nop */                                                   // 0x005c4c4c: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c4c50: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x005c4c54: add.s $f3, $f3, $f3
label_0x5c4c58:
    FPU_F2 = *(float*)((gp) + -0x7da8);  // Load float          // 0x005c4c58: lwc1 $f2, -0x7da8($gp)
    v0 = 0x4000 << 16;                                          // 0x005c4c5c: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005c4c60: mtc1 $v0, $f1
    v0 = 0x4180 << 16;                                          // 0x005c4c64: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c4c68: mtc1 $v0, $f0
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x005c4c6c: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005c4c70: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x005c4c74: nop 
    /* nop */                                                   // 0x005c4c78: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005c4c7c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005c4c80: nop 
    /* nop */                                                   // 0x005c4c84: nop 
    func_00191f40();  // 191f40                                 // 0x005c4c88: jal 0x191f40
    /* nop */                                                   // 0x005c4c8c: nop 
    v0 = 0x42fe << 16;                                          // 0x005c4c90: lui $v0, 0x42fe
    v1 = 0x4300 << 16;                                          // 0x005c4c94: lui $v1, 0x4300
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005c4c98: mtc1 $v0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005c4c9c: mtc1 $v1, $f1
    /* nop */                                                   // 0x005c4ca0: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005c4ca4: mul.s $f0, $f2, $f0
    v0 = 0x4f00 << 16;                                          // 0x005c4ca8: lui $v0, 0x4f00
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x005c4cac: add.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c4cb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005c4cb4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c4cb8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5c4cd4;                          // 0x005c4cbc: bc1t 0x5c4cd4
    /* nop */                                                   // 0x005c4cc0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c4cc4: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c4cc8: mfc1 $v1, $f1
    goto label_0x5c4cf0;                                        // 0x005c4ccc: b 0x5c4cf0
    v0 = v1 & 0xff;                                             // 0x005c4cd0: andi $v0, $v1, 0xff
label_0x5c4cd4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005c4cd4: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005c4cd8: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005c4cdc: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005c4ce0: mfc1 $v1, $f1
    /* nop */                                                   // 0x005c4ce4: nop 
    v1 = v1 | v0;                                               // 0x005c4ce8: or $v1, $v1, $v0
    v0 = v1 & 0xff;                                             // 0x005c4cec: andi $v0, $v1, 0xff
label_0x5c4cf0:
    a0 = s1;                                                    // 0x005c4cf0: move $a0, $s1
    v1 = v0 << 0x18;                                            // 0x005c4cf4: sll $v1, $v0, 0x18
    a1 = s0;                                                    // 0x005c4cf8: move $a1, $s0
    v0 = 0xff << 16;                                            // 0x005c4cfc: lui $v0, 0xff
    a2 = s3;                                                    // 0x005c4d00: move $a2, $s3
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x005c4d04: ori $v0, $v0, 0xffff
    a3 = s2;                                                    // 0x005c4d08: move $a3, $s2
    func_005c4d40();  // 5c4d40                                 // 0x005c4d0c: jal 0x5c4d40
    t0 = v1 | v0;                                               // 0x005c4d10: or $t0, $v1, $v0
    a0 = 0x5e;                                                  // 0x005c4d14: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x005c4d18: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x005c4d1c: addiu $a1, $zero, 0x32
label_0x5c4d20:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c4d20: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4d24: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c4d28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4d2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4d30: lq $s0, 0($sp)
    return;                                                     // 0x005c4d34: jr $ra
    sp = sp + 0x50;                                             // 0x005c4d38: addiu $sp, $sp, 0x50
}