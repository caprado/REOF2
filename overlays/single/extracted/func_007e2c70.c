void func_007e2c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e2c70: addiu $sp, $sp, -0x70
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x007e2c74: sltiu $at, $a1, 8
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e2c78: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e2c7c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e2c80: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e2c84: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e2c88: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x1084);                            // 0x007e2c8c: lw $s2, 0x1084($a0)
    if (at == 0) goto label_0x7e2ea8;                           // 0x007e2c90: beqz $at, 0x7e2ea8
    s3 = a0;                                                    // 0x007e2c94: move $s3, $a0
    v0 = 0x7f << 16;                                            // 0x007e2c98: lui $v0, 0x7f
    v1 = a1 << 2;                                               // 0x007e2c9c: sll $v1, $a1, 2
    v0 = 0x007f2b30;  // v0 + 0x2b30                            // 0x007e2ca0: addiu $v0, $v0, 0x2b30
    v0 = v1 + v0;                                               // 0x007e2ca4: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x007e2ca8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007e2cac: jr $v0
    /* nop */                                                   // 0x007e2cb0: nop 
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x007e2cb4: sltiu $at, $a1, 7
    if (at == 0) goto label_0x7e2cd8;                           // 0x007e2cb8: beqz $at, 0x7e2cd8
    s0 = 0;                                                     // 0x007e2cbc: move $s0, $zero
    v0 = 0x7f << 16;                                            // 0x007e2cc0: lui $v0, 0x7f
    v0 = 0x007f2b10;  // v0 + 0x2b10                            // 0x007e2cc4: addiu $v0, $v0, 0x2b10
    v0 = v1 + v0;                                               // 0x007e2cc8: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x007e2ccc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007e2cd0: jr $v0
    /* nop */                                                   // 0x007e2cd4: nop 
label_0x7e2cd8:
    goto label_0x7e2d18;                                        // 0x007e2cd8: b 0x7e2d18
    s1 = 0;                                                     // 0x007e2cdc: move $s1, $zero
label_0x7e2ce0:
    s0 = 1;                                                     // 0x007e2ce0: addiu $s0, $zero, 1
    goto label_0x7e2d18;                                        // 0x007e2ce4: b 0x7e2d18
    s1 = 0;                                                     // 0x007e2ce8: move $s1, $zero
label_0x7e2cec:
    s0 = 0;                                                     // 0x007e2cec: move $s0, $zero
    goto label_0x7e2d18;                                        // 0x007e2cf0: b 0x7e2d18
    s1 = 1;                                                     // 0x007e2cf4: addiu $s1, $zero, 1
label_0x7e2cf8:
    s0 = 1;                                                     // 0x007e2cf8: addiu $s0, $zero, 1
    goto label_0x7e2d18;                                        // 0x007e2cfc: b 0x7e2d18
    s1 = s0;                                                    // 0x007e2d00: move $s1, $s0
label_0x7e2d04:
    s0 = 0;                                                     // 0x007e2d04: move $s0, $zero
    goto label_0x7e2d18;                                        // 0x007e2d08: b 0x7e2d18
    s1 = 2;                                                     // 0x007e2d0c: addiu $s1, $zero, 2
label_0x7e2d10:
    s0 = 1;                                                     // 0x007e2d10: addiu $s0, $zero, 1
    s1 = 2;                                                     // 0x007e2d14: addiu $s1, $zero, 2
label_0x7e2d18:
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x007e2d18: sw $zero, 0x60($sp)
    v0 = 0x7f << 16;                                            // 0x007e2d1c: lui $v0, 0x7f
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x007e2d20: sw $zero, 0x64($sp)
    v0 = 0x007f15b0;  // v0 + 0x15b0                            // 0x007e2d24: addiu $v0, $v0, 0x15b0
    a3 = *(uint8_t*)((s2) + 3);                                 // 0x007e2d28: lbu $a3, 3($s2)
    v1 = v0 + s1;                                               // 0x007e2d2c: addu $v1, $v0, $s1
    v0 = 0x42c8 << 16;                                          // 0x007e2d30: lui $v0, 0x42c8
    a2 = 0x7f << 16;                                            // 0x007e2d34: lui $a2, 0x7f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e2d38: mtc1 $v0, $f0
    a2 = 0x007ef7c0;  // a2 + -0x840                            // 0x007e2d3c: addiu $a2, $a2, -0x840
    a0 = s2 + 0x38;                                             // 0x007e2d40: addiu $a0, $s2, 0x38
    a1 = s3 + 0x38;                                             // 0x007e2d44: addiu $a1, $s3, 0x38
    v0 = a2 + a3;                                               // 0x007e2d48: addu $v0, $a2, $a3
    v0 = *(uint8_t*)(v0);                                       // 0x007e2d4c: lbu $v0, 0($v0)
    v0 = v0 << 2;                                               // 0x007e2d50: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x007e2d54: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x007e2d58: lb $v0, 0($v0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e2d5c: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e2d60: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e2d64: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x007e2d68: mul.s $f0, $f0, $f1
    func_00349ed0();  // 349ed0                                 // 0x007e2d6c: jal 0x349ed0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x007e2d70: swc1 $f0, 0x68($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e2d74: dsll32 $v0, $v0, 0x10
    if (s0 == 0) goto label_0x7e2d8c;                           // 0x007e2d78: beqz $s0, 0x7e2d8c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e2d7c: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x8000;                                          // 0x007e2d80: addiu $v0, $v0, -0x8000
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e2d84: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e2d88: dsra32 $v0, $v0, 0x10
label_0x7e2d8c:
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e2d8c: dsll32 $v0, $v0, 0x10
    a0 = sp + 0x60;                                             // 0x007e2d90: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e2d94: dsra32 $v0, $v0, 0x10
    v1 = v0 & 0xffff;                                           // 0x007e2d98: andi $v1, $v0, 0xffff
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e2d9c: mtc1 $v1, $f2
    v0 = 0x4780 << 16;                                          // 0x007e2da0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x007e2da4: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e2da8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x007e2dac: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e2db0: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e2db4: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x007e2db8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x007e2dbc: nop 
    /* nop */                                                   // 0x007e2dc0: nop 
    func_00191970();  // 191970                                 // 0x007e2dc4: jal 0x191970
    /* nop */                                                   // 0x007e2dc8: nop 
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x007e2dcc: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x007e2dd0: lwc1 $f2, 0x60($sp)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x007e2dd4: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x007e2dd8: lwc1 $f0, 0x68($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x007e2ddc: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x60) = FPU_F2;  // Store float            // 0x007e2de0: swc1 $f2, 0x60($sp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x007e2de4: lwc1 $f2, 0x3c($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x007e2de8: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x007e2dec: swc1 $f1, 0x64($sp)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x007e2df0: lwc1 $f1, 0x40($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007e2df4: add.s $f0, $f0, $f1
    goto label_0x7e2eb0;                                        // 0x007e2df8: b 0x7e2eb0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x007e2dfc: swc1 $f0, 0x68($sp)
    at = 0x31 << 16;                                            // 0x007e2e00: lui $at, 0x31
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007e2e04: lhu $v1, 0x1e2($s3)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007e2e08: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x7e2e1c;                          // 0x007e2e0c: beq $v1, $v0, 0x7e2e1c
    v1 = 0x48 << 16;                                            // 0x007e2e10: lui $v1, 0x48
    goto label_0x7e2f2c;                                        // 0x007e2e14: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2e18: addiu $v0, $zero, 1
label_0x7e2e1c:
    v0 = sp + 0x60;                                             // 0x007e2e1c: addiu $v0, $sp, 0x60
    v1 = 0x0047bd68;  // v1 + -0x4298                           // 0x007e2e20: addiu $v1, $v1, -0x4298
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007e2e24: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007e2e28: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e2e2c: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007e2e30: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007e2e34: swc1 $f1, 4($v0)
    goto label_0x7e2eb0;                                        // 0x007e2e38: b 0x7e2eb0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007e2e3c: swc1 $f0, 8($v0)
    at = 0x31 << 16;                                            // 0x007e2e40: lui $at, 0x31
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007e2e44: lhu $v1, 0x1e2($s3)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007e2e48: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x7e2e5c;                          // 0x007e2e4c: beq $v1, $v0, 0x7e2e5c
    v0 = 0x48 << 16;                                            // 0x007e2e50: lui $v0, 0x48
    goto label_0x7e2f2c;                                        // 0x007e2e54: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2e58: addiu $v0, $zero, 1
label_0x7e2e5c:
    a1 = sp + 0x60;                                             // 0x007e2e5c: addiu $a1, $sp, 0x60
    v0 = 0x0047bd68;  // v0 + -0x4298                           // 0x007e2e60: addiu $v0, $v0, -0x4298
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007e2e64: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007e2e68: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007e2e6c: lwc1 $f0, 8($v0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007e2e70: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007e2e74: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007e2e78: swc1 $f0, 8($a1)
    func_007d6770();  // 7d6770                                 // 0x007e2e7c: jal 0x7d6770
    a2 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007e2e80: lhu $a2, 0x1e2($s3)
    v1 = -1;                                                    // 0x007e2e84: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7e2e98;                          // 0x007e2e88: bne $v0, $v1, 0x7e2e98
    a0 = s3;                                                    // 0x007e2e8c: move $a0, $s3
    goto label_0x7e2f2c;                                        // 0x007e2e90: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2e94: addiu $v0, $zero, 1
label_0x7e2e98:
    func_007da650();  // 7da650                                 // 0x007e2e98: jal 0x7da650
    a1 = 2;                                                     // 0x007e2e9c: addiu $a1, $zero, 2
    goto label_0x7e2f2c;                                        // 0x007e2ea0: b 0x7e2f2c
    v0 = 0;                                                     // 0x007e2ea4: move $v0, $zero
label_0x7e2ea8:
    goto label_0x7e2f2c;                                        // 0x007e2ea8: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2eac: addiu $v0, $zero, 1
label_0x7e2eb0:
    a2 = s1;                                                    // 0x007e2eb0: move $a2, $s1
    a0 = s3;                                                    // 0x007e2eb4: move $a0, $s3
    func_007e2a30();  // 7e2a30                                 // 0x007e2eb8: jal 0x7e2a30
    a1 = sp + 0x60;                                             // 0x007e2ebc: addiu $a1, $sp, 0x60
    a2 = (int64_t)v0 << 0x38;                                   // 0x007e2ec0: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007e2ec4: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007e2ec8: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7e2edc;                          // 0x007e2ecc: bne $a2, $v0, 0x7e2edc
    /* nop */                                                   // 0x007e2ed0: nop 
    goto label_0x7e2f2c;                                        // 0x007e2ed4: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2ed8: addiu $v0, $zero, 1
label_0x7e2edc:
    v0 = *(int8_t*)((s3) + 0x1028);                             // 0x007e2edc: lb $v0, 0x1028($s3)
    if (v0 != a2) goto label_0x7e2ef0;                          // 0x007e2ee0: bne $v0, $a2, 0x7e2ef0
    v0 = 1;                                                     // 0x007e2ee4: addiu $v0, $zero, 1
    goto label_0x7e2f30;                                        // 0x007e2ee8: b 0x7e2f30
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e2eec: ld $ra, 0x40($sp)
label_0x7e2ef0:
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007e2ef0: lhu $a1, 0x1e2($s3)
    func_007d7050();  // 7d7050                                 // 0x007e2ef4: jal 0x7d7050
    a0 = sp + 0x50;                                             // 0x007e2ef8: addiu $a0, $sp, 0x50
    a2 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007e2efc: lhu $a2, 0x1e2($s3)
    a0 = s3;                                                    // 0x007e2f00: move $a0, $s3
    func_007d6770();  // 7d6770                                 // 0x007e2f04: jal 0x7d6770
    a1 = sp + 0x50;                                             // 0x007e2f08: addiu $a1, $sp, 0x50
    v1 = -1;                                                    // 0x007e2f0c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7e2f20;                          // 0x007e2f10: bne $v0, $v1, 0x7e2f20
    a0 = s3;                                                    // 0x007e2f14: move $a0, $s3
    goto label_0x7e2f2c;                                        // 0x007e2f18: b 0x7e2f2c
    v0 = 1;                                                     // 0x007e2f1c: addiu $v0, $zero, 1
label_0x7e2f20:
    func_007da650();  // 7da650                                 // 0x007e2f20: jal 0x7da650
    a1 = 2;                                                     // 0x007e2f24: addiu $a1, $zero, 2
    v0 = 0;                                                     // 0x007e2f28: move $v0, $zero
label_0x7e2f2c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e2f2c: ld $ra, 0x40($sp)
label_0x7e2f30:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e2f30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e2f34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e2f38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e2f3c: lq $s0, 0($sp)
    return;                                                     // 0x007e2f40: jr $ra
    sp = sp + 0x70;                                             // 0x007e2f44: addiu $sp, $sp, 0x70
}