void func_00547c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00547c60: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00547c64: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00547c68: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547c6c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547c70: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547c74: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00547c78: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547c7c: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00547c80: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547c84: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00547c88: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547c8c: sq $s1, 0x10($sp)
    a0 = 1;                                                     // 0x00547c90: addiu $a0, $zero, 1
    s1 = a2;                                                    // 0x00547c94: move $s1, $a2
    func_001ae5c0();  // 1ae5c0                                 // 0x00547c98: jal 0x1ae5c0
    *(vec128_t*)(sp) = s0;                                      // 0x00547c9c: sq $s0, 0($sp)
    if (s3 != 0) goto label_0x547cc4;                           // 0x00547ca0: bnez $s3, 0x547cc4
    v1 = v0 & 0xffff;                                           // 0x00547ca4: andi $v1, $v0, 0xffff
    v0 = 6;                                                     // 0x00547ca8: addiu $v0, $zero, 6
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00547cac: div $zero, $v1, $v0
    /* nop */                                                   // 0x00547cb0: nop 
    /* nop */                                                   // 0x00547cb4: nop 
    v0 = hi;                                                    // 0x00547cb8: mfhi $v0
    goto label_0x547ccc;                                        // 0x00547cbc: b 0x547ccc
    s0 = v0 + 5;                                                // 0x00547cc0: addiu $s0, $v0, 5
label_0x547cc4:
    v0 = v1 & 3;                                                // 0x00547cc4: andi $v0, $v1, 3
    s0 = v0 + 3;                                                // 0x00547cc8: addiu $s0, $v0, 3
label_0x547ccc:
    v0 = (int64_t)s1 << 0x30;                                   // 0x00547ccc: dsll32 $v0, $s1, 0x10
    s6 = sp + 0x94;                                             // 0x00547cd0: addiu $s6, $sp, 0x94
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00547cd4: dsra32 $v0, $v0, 0x10
    s7 = sp + 0x98;                                             // 0x00547cd8: addiu $s7, $sp, 0x98
    s1 = v0 + 0x14;                                             // 0x00547cdc: addiu $s1, $v0, 0x14
label_0x547ce0:
    func_001ae5c0();  // 1ae5c0                                 // 0x00547ce0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00547ce4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00547ce8: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00547cec: addiu $a0, $zero, 1
    v0 = 0xc8;                                                  // 0x00547cf0: addiu $v0, $zero, 0xc8
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00547cf4: div $zero, $v1, $v0
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00547cf8: lwc1 $f0, 0($s4)
    /* nop */                                                   // 0x00547cfc: nop 
    v0 = hi;                                                    // 0x00547d00: mfhi $v0
    v0 = v0 + -0x64;                                            // 0x00547d04: addiu $v0, $v0, -0x64
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00547d08: mtc1 $v0, $f1
    /* nop */                                                   // 0x00547d0c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547d10: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547d14: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00547d18: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00547d1c: lwc1 $f0, 4($s4)
    func_001ae5c0();  // 1ae5c0                                 // 0x00547d20: jal 0x1ae5c0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00547d24: swc1 $f0, 0($s6)
    v1 = v0 & 0xffff;                                           // 0x00547d28: andi $v1, $v0, 0xffff
    t2 = 0x63 << 16;                                            // 0x00547d2c: lui $t2, 0x63
    v0 = 0xc8;                                                  // 0x00547d30: addiu $v0, $zero, 0xc8
    a0 = 0;                                                     // 0x00547d34: move $a0, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00547d38: div $zero, $v1, $v0
    a1 = sp + 0x90;                                             // 0x00547d3c: addiu $a1, $sp, 0x90
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00547d40: lwc1 $f0, 8($s4)
    a2 = 0;                                                     // 0x00547d44: move $a2, $zero
    a3 = 0x7b;                                                  // 0x00547d48: addiu $a3, $zero, 0x7b
    t0 = 0;                                                     // 0x00547d4c: move $t0, $zero
    t2 = 0x00628ad0;  // t2 + -0x7530                           // 0x00547d50: addiu $t2, $t2, -0x7530
    v0 = 1 << 16;                                               // 0x00547d54: lui $v0, 1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00547d58: ori $t1, $v0, 0xa193
    v0 = hi;                                                    // 0x00547d5c: mfhi $v0
    v0 = v0 + -0x64;                                            // 0x00547d60: addiu $v0, $v0, -0x64
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00547d64: mtc1 $v0, $f1
    /* nop */                                                   // 0x00547d68: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547d6c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547d70: add.s $f0, $f0, $f1
    func_00627180();  // 627180                                 // 0x00547d74: jal 0x627180
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00547d78: swc1 $f0, 0($s7)
    s2 = v0;                                                    // 0x00547d7c: move $s2, $v0
    if (s2 == 0) goto label_0x547df8;                           // 0x00547d80: beqz $s2, 0x547df8
    /* nop */                                                   // 0x00547d84: nop 
    v0 = 0xd;                                                   // 0x00547d88: addiu $v0, $zero, 0xd
    v1 = 2;                                                     // 0x00547d8c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x00547d90: sb $v0, 3($s2)
    v0 = 7;                                                     // 0x00547d94: addiu $v0, $zero, 7
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x00547d98: sb $v1, 4($s2)
    *(uint16_t*)((s2) + 0x23c) = v0;                            // 0x00547d9c: sh $v0, 0x23c($s2)
    if (s3 != 0) goto label_0x547dd0;                           // 0x00547da0: bnez $s3, 0x547dd0
    *(uint32_t*)((s2) + 0x24) = s5;                             // 0x00547da4: sw $s5, 0x24($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x00547da8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00547dac: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00547db0: andi $a0, $v0, 0xffff
    v1 = 6;                                                     // 0x00547db4: addiu $v1, $zero, 6
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00547db8: div $zero, $a0, $v1
    /* nop */                                                   // 0x00547dbc: nop 
    /* nop */                                                   // 0x00547dc0: nop 
    v1 = hi;                                                    // 0x00547dc4: mfhi $v1
    goto label_0x547de8;                                        // 0x00547dc8: b 0x547de8
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00547dcc: sh $v1, 0xc($s2)
label_0x547dd0:
    func_001ae5c0();  // 1ae5c0                                 // 0x00547dd0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00547dd4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00547dd8: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x00547ddc: andi $v1, $v1, 3
    v1 = s1 + v1;                                               // 0x00547de0: addu $v1, $s1, $v1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00547de4: sh $v1, 0xc($s2)
label_0x547de8:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00547de8: lh $v1, 0xc($s2)
    s0 = s0 + -1;                                               // 0x00547dec: addiu $s0, $s0, -1
    if (s0 > 0) goto label_0x547ce0;                            // 0x00547df0: bgtz $s0, 0x547ce0
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x00547df4: sh $v1, 0x12($s2)
label_0x547df8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00547df8: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00547dfc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00547e00: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547e04: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547e08: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547e0c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547e10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547e14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547e18: lq $s0, 0($sp)
    return;                                                     // 0x00547e1c: jr $ra
    sp = sp + 0xa0;                                             // 0x00547e20: addiu $sp, $sp, 0xa0
}