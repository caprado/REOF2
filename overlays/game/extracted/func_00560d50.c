void func_00560d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00560d50: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x00560d54: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560d58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560d5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560d60: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00560d64: move $s1, $a0
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00560d68: lbu $a2, 8($a0)
    if (a2 == v1) goto label_0x560f84;                          // 0x00560d6c: beq $a2, $v1, 0x560f84
    s0 = a1;                                                    // 0x00560d70: move $s0, $a1
    v1 = 2;                                                     // 0x00560d74: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x560f78;                          // 0x00560d78: beq $a2, $v1, 0x560f78
    v1 = a2 + 1;                                                // 0x00560d7c: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x00560d80: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x560db8;                          // 0x00560d84: beq $a2, $v0, 0x560db8
    /* nop */                                                   // 0x00560d88: nop 
    if (a2 == 0) goto label_0x560d9c;                           // 0x00560d8c: beqz $a2, 0x560d9c
    /* nop */                                                   // 0x00560d90: nop 
    goto label_0x560f88;                                        // 0x00560d94: b 0x560f88
    a0 = s1;                                                    // 0x00560d98: move $a0, $s1
label_0x560d9c:
    func_005606d0();  // 5606d0                                 // 0x00560d9c: jal 0x5606d0
    /* nop */                                                   // 0x00560da0: nop 
    v1 = *(int32_t*)((s1) + 0x200);                             // 0x00560da4: lw $v1, 0x200($s1)
    v0 = 0x190;                                                 // 0x00560da8: addiu $v0, $zero, 0x190
    v1 = v1 | 0x240;                                            // 0x00560dac: ori $v1, $v1, 0x240
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x00560db0: sw $v1, 0x200($s1)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00560db4: sh $v0, 0xe($s1)
label_0x560db8:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x00560db8: lh $a1, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00560dbc: lh $v1, 0xc($s1)
    v0 = a1 + -1;                                               // 0x00560dc0: addiu $v0, $a1, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560dc4: slt $at, $v0, $v1
    if (at != 0) goto label_0x560e14;                           // 0x00560dc8: bnez $at, 0x560e14
    /* nop */                                                   // 0x00560dcc: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560dd0: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560dd4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560dd8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00560ddc: cvt.s.w $f1, $f1
    v1 = 0x4280 << 16;                                          // 0x00560de0: lui $v1, 0x4280
    v0 = 0x4380 << 16;                                          // 0x00560de4: lui $v0, 0x4380
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560de8: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x00560dec: div.s $f2, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560df0: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560df4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560df8: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00560dfc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560e00: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560e04: nop 
    /* nop */                                                   // 0x00560e08: nop 
    goto label_0x560e80;                                        // 0x00560e0c: b 0x560e80
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x00560e10: swc1 $f0, 0x214($s1)
label_0x560e14:
    v0 = a1 << 1;                                               // 0x00560e14: sll $v0, $a1, 1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560e18: slt $at, $v0, $v1
    if (at != 0) goto label_0x560e7c;                           // 0x00560e1c: bnez $at, 0x560e7c
    v0 = 0x3f80 << 16;                                          // 0x00560e20: lui $v0, 0x3f80
    v0 = v1 - a1;                                               // 0x00560e24: subu $v0, $v1, $a1
    a0 = 0x433f << 16;                                          // 0x00560e28: lui $a0, 0x433f
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560e2c: mtc1 $v0, $f1
    v1 = 0x4280 << 16;                                          // 0x00560e30: lui $v1, 0x4280
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00560e34: mtc1 $a1, $f0
    /* nop */                                                   // 0x00560e38: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00560e3c: cvt.s.w $f1, $f1
    v0 = 0x4380 << 16;                                          // 0x00560e40: lui $v0, 0x4380
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560e44: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x00560e48: div.s $f2, $f1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00560e4c: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00560e50: mtc1 $v1, $f0
    /* nop */                                                   // 0x00560e54: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00560e58: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x00560e5c: add.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560e60: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560e64: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560e68: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560e6c: nop 
    /* nop */                                                   // 0x00560e70: nop 
    goto label_0x560e80;                                        // 0x00560e74: b 0x560e80
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x00560e78: swc1 $f0, 0x214($s1)
label_0x560e7c:
    *(uint32_t*)((s1) + 0x214) = v0;                            // 0x00560e7c: sw $v0, 0x214($s1)
label_0x560e80:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00560e80: lh $v1, 0xe($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00560e84: lh $v0, 0xc($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00560e88: slt $at, $v1, $v0
    if (at != 0) goto label_0x560ec4;                           // 0x00560e8c: bnez $at, 0x560ec4
    /* nop */                                                   // 0x00560e90: nop 
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00560e94: mtc1 $v0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560e98: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00560e9c: cvt.s.w $f2, $f2
    v0 = 0x3fc0 << 16;                                          // 0x00560ea0: lui $v0, 0x3fc0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00560ea4: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F2 / FPU_F1;                                   // 0x00560ea8: div.s $f2, $f2, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560eac: mtc1 $v0, $f1
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x00560eb0: lwc1 $f0, -0x7fb0($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00560eb4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00560eb8: add.s $f0, $f0, $f1
    goto label_0x560ecc;                                        // 0x00560ebc: b 0x560ecc
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00560ec0: swc1 $f0, 0xb8($s1)
label_0x560ec4:
    v0 = 0x3fc0 << 16;                                          // 0x00560ec4: lui $v0, 0x3fc0
    *(uint32_t*)((s1) + 0xb8) = v0;                             // 0x00560ec8: sw $v0, 0xb8($s1)
label_0x560ecc:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00560ecc: lh $v0, 0xc($s1)
    at = (v0 < 0x4b1) ? 1 : 0;                                  // 0x00560ed0: slti $at, $v0, 0x4b1
    if (at == 0) goto label_0x560ee4;                           // 0x00560ed4: beqz $at, 0x560ee4
    /* nop */                                                   // 0x00560ed8: nop 
    v0 = v0 + 1;                                                // 0x00560edc: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00560ee0: sh $v0, 0xc($s1)
label_0x560ee4:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00560ee4: lh $a1, 6($s0)
    a0 = 0x00249718;  // gp-0x79d8                              // 0x00560ee8: addiu $a0, $gp, -0x79d8
    func_005648e0();  // 5648e0                                 // 0x00560eec: jal 0x5648e0
    a2 = 2;                                                     // 0x00560ef0: addiu $a2, $zero, 2
    v0 = 0x42c8 << 16;                                          // 0x00560ef4: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560ef8: mtc1 $v0, $f1
    /* nop */                                                   // 0x00560efc: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00560f00: div.s $f0, $f0, $f1
    *(float*)((s1) + 0x21c) = FPU_F0;  // Store float           // 0x00560f04: swc1 $f0, 0x21c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560f08: lh $v0, 6($s0)
    v0 = v0 + 1;                                                // 0x00560f0c: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 6) = v0;                                // 0x00560f10: sh $v0, 6($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560f14: lh $v0, 6($s0)
    v0 = (v0 < 0x28) ? 1 : 0;                                   // 0x00560f18: slti $v0, $v0, 0x28
    if (v0 != 0) goto label_0x560f28;                           // 0x00560f1c: bnez $v0, 0x560f28
    /* nop */                                                   // 0x00560f20: nop 
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x00560f24: sh $zero, 6($s0)
label_0x560f28:
    a1 = *(int16_t*)((s0) + 8);                                 // 0x00560f28: lh $a1, 8($s0)
    a0 = 0x71 << 16;                                            // 0x00560f2c: lui $a0, 0x71
    a0 = 0x00717aa0;  // a0 + 0x7aa0                            // 0x00560f30: addiu $a0, $a0, 0x7aa0
    func_005648e0();  // 5648e0                                 // 0x00560f34: jal 0x5648e0
    a2 = 5;                                                     // 0x00560f38: addiu $a2, $zero, 5
    v1 = 0x42c8 << 16;                                          // 0x00560f3c: lui $v1, 0x42c8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00560f40: mtc1 $v1, $f2
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x00560f44: lwc1 $f1, -0x7f00($gp)
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00560f48: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00560f4c: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0x230) = FPU_F0;  // Store float           // 0x00560f50: swc1 $f0, 0x230($s1)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560f54: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00560f58: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00560f5c: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560f60: lh $v1, 8($s0)
    v1 = (v1 < 0xb5) ? 1 : 0;                                   // 0x00560f64: slti $v1, $v1, 0xb5
    if (v1 != 0) goto label_0x560f90;                           // 0x00560f68: bnez $v1, 0x560f90
    /* nop */                                                   // 0x00560f6c: nop 
    goto label_0x560f90;                                        // 0x00560f70: b 0x560f90
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00560f74: sh $zero, 8($s0)
label_0x560f78:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00560f78: sb $v1, 8($s1)
    goto label_0x560f90;                                        // 0x00560f7c: b 0x560f90
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00560f80: sb $zero, 1($s1)
label_0x560f84:
    a0 = s1;                                                    // 0x00560f84: move $a0, $s1
label_0x560f88:
    func_00626970();  // 626970                                 // 0x00560f88: jal 0x626970
    /* nop */                                                   // 0x00560f8c: nop 
label_0x560f90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560f90: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560f94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560f98: lq $s0, 0($sp)
    return;                                                     // 0x00560f9c: jr $ra
    sp = sp + 0x30;                                             // 0x00560fa0: addiu $sp, $sp, 0x30
}