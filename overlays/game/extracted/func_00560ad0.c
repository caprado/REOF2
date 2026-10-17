void func_00560ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00560ad0: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x00560ad4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560ad8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560adc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560ae0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00560ae4: move $s1, $a0
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00560ae8: lbu $a2, 8($a0)
    if (a2 == v1) goto label_0x560d24;                          // 0x00560aec: beq $a2, $v1, 0x560d24
    s0 = a1;                                                    // 0x00560af0: move $s0, $a1
    v1 = 2;                                                     // 0x00560af4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x560d18;                          // 0x00560af8: beq $a2, $v1, 0x560d18
    v1 = a2 + 1;                                                // 0x00560afc: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x00560b00: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x560b38;                          // 0x00560b04: beq $a2, $v0, 0x560b38
    /* nop */                                                   // 0x00560b08: nop 
    if (a2 == 0) goto label_0x560b1c;                           // 0x00560b0c: beqz $a2, 0x560b1c
    /* nop */                                                   // 0x00560b10: nop 
    goto label_0x560d28;                                        // 0x00560b14: b 0x560d28
    a0 = s1;                                                    // 0x00560b18: move $a0, $s1
label_0x560b1c:
    func_005606d0();  // 5606d0                                 // 0x00560b1c: jal 0x5606d0
    /* nop */                                                   // 0x00560b20: nop 
    v1 = *(int32_t*)((s1) + 0x200);                             // 0x00560b24: lw $v1, 0x200($s1)
    v0 = 0x12c;                                                 // 0x00560b28: addiu $v0, $zero, 0x12c
    v1 = v1 | 0x240;                                            // 0x00560b2c: ori $v1, $v1, 0x240
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x00560b30: sw $v1, 0x200($s1)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00560b34: sh $v0, 0xe($s1)
label_0x560b38:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x00560b38: lh $a1, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00560b3c: lh $v1, 0xc($s1)
    v0 = a1 + -1;                                               // 0x00560b40: addiu $v0, $a1, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560b44: slt $at, $v0, $v1
    if (at != 0) goto label_0x560b98;                           // 0x00560b48: bnez $at, 0x560b98
    /* nop */                                                   // 0x00560b4c: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560b50: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560b54: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560b58: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00560b5c: cvt.s.w $f1, $f1
    v1 = 0x4200 << 16;                                          // 0x00560b60: lui $v1, 0x4200
    v0 = 0x4380 << 16;                                          // 0x00560b64: lui $v0, 0x4380
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560b68: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00560b6c: div.s $f1, $f1, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00560b70: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560b74: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560b78: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00560b7c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00560b80: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560b84: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560b88: nop 
    /* nop */                                                   // 0x00560b8c: nop 
    goto label_0x560c04;                                        // 0x00560b90: b 0x560c04
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x00560b94: swc1 $f0, 0x214($s1)
label_0x560b98:
    v0 = a1 << 1;                                               // 0x00560b98: sll $v0, $a1, 1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560b9c: slt $at, $v0, $v1
    if (at != 0) goto label_0x560c00;                           // 0x00560ba0: bnez $at, 0x560c00
    v0 = 0x3f80 << 16;                                          // 0x00560ba4: lui $v0, 0x3f80
    v0 = v1 - a1;                                               // 0x00560ba8: subu $v0, $v1, $a1
    a0 = 0x433f << 16;                                          // 0x00560bac: lui $a0, 0x433f
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560bb0: mtc1 $v0, $f1
    v1 = 0x4280 << 16;                                          // 0x00560bb4: lui $v1, 0x4280
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00560bb8: mtc1 $a1, $f0
    /* nop */                                                   // 0x00560bbc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00560bc0: cvt.s.w $f1, $f1
    v0 = 0x4380 << 16;                                          // 0x00560bc4: lui $v0, 0x4380
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560bc8: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x00560bcc: div.s $f2, $f1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00560bd0: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00560bd4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00560bd8: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00560bdc: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x00560be0: add.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560be4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560be8: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560bec: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560bf0: nop 
    /* nop */                                                   // 0x00560bf4: nop 
    goto label_0x560c04;                                        // 0x00560bf8: b 0x560c04
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x00560bfc: swc1 $f0, 0x214($s1)
label_0x560c00:
    *(uint32_t*)((s1) + 0x214) = v0;                            // 0x00560c00: sw $v0, 0x214($s1)
label_0x560c04:
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x00560c04: lh $a0, 0xe($s1)
    v0 = 3;                                                     // 0x00560c08: addiu $v0, $zero, 3
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00560c0c: lh $v1, 0xc($s1)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00560c10: div $zero, $a0, $v0
    /* nop */                                                   // 0x00560c14: nop 
    /* nop */                                                   // 0x00560c18: nop 
    v0 = lo;                                                    // 0x00560c1c: mflo $v0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560c20: slt $at, $v0, $v1
    if (at != 0) goto label_0x560c64;                           // 0x00560c24: bnez $at, 0x560c64
    v0 = 0x3f80 << 16;                                          // 0x00560c28: lui $v0, 0x3f80
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00560c2c: mtc1 $a0, $f2
    v0 = 0x4040 << 16;                                          // 0x00560c30: lui $v0, 0x4040
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00560c34: mtc1 $v1, $f0
    FPU_F3 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00560c38: cvt.s.w $f3, $f2
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00560c3c: mtc1 $v0, $f2
    FPU_F4 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560c40: cvt.s.w $f4, $f0
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00560c44: div.s $f2, $f3, $f2
    FPU_F2 = FPU_F4 / FPU_F2;                                   // 0x00560c48: div.s $f2, $f4, $f2
    FPU_F1 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x00560c4c: lwc1 $f1, -0x7f9c($gp)
    FPU_F0 = *(float*)((gp) + -0x7eb8);  // Load float          // 0x00560c50: lwc1 $f0, -0x7eb8($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00560c54: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00560c58: add.s $f0, $f0, $f1
    goto label_0x560c68;                                        // 0x00560c5c: b 0x560c68
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00560c60: swc1 $f0, 0xb8($s1)
label_0x560c64:
    *(uint32_t*)((s1) + 0xb8) = v0;                             // 0x00560c64: sw $v0, 0xb8($s1)
label_0x560c68:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00560c68: lh $v0, 0xc($s1)
    at = (v0 < 0x4b1) ? 1 : 0;                                  // 0x00560c6c: slti $at, $v0, 0x4b1
    if (at == 0) goto label_0x560c80;                           // 0x00560c70: beqz $at, 0x560c80
    /* nop */                                                   // 0x00560c74: nop 
    v0 = v0 + 1;                                                // 0x00560c78: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00560c7c: sh $v0, 0xc($s1)
label_0x560c80:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00560c80: lh $a1, 6($s0)
    a0 = 0x71 << 16;                                            // 0x00560c84: lui $a0, 0x71
    a0 = 0x00717a70;  // a0 + 0x7a70                            // 0x00560c88: addiu $a0, $a0, 0x7a70
    func_005648e0();  // 5648e0                                 // 0x00560c8c: jal 0x5648e0
    a2 = 4;                                                     // 0x00560c90: addiu $a2, $zero, 4
    v0 = 0x42c8 << 16;                                          // 0x00560c94: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560c98: mtc1 $v0, $f1
    /* nop */                                                   // 0x00560c9c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00560ca0: div.s $f0, $f0, $f1
    *(float*)((s1) + 0x21c) = FPU_F0;  // Store float           // 0x00560ca4: swc1 $f0, 0x21c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560ca8: lh $v0, 6($s0)
    v0 = v0 + 1;                                                // 0x00560cac: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 6) = v0;                                // 0x00560cb0: sh $v0, 6($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560cb4: lh $v0, 6($s0)
    v0 = (v0 < 0x37) ? 1 : 0;                                   // 0x00560cb8: slti $v0, $v0, 0x37
    if (v0 != 0) goto label_0x560cc8;                           // 0x00560cbc: bnez $v0, 0x560cc8
    /* nop */                                                   // 0x00560cc0: nop 
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x00560cc4: sh $zero, 6($s0)
label_0x560cc8:
    a1 = *(int16_t*)((s0) + 8);                                 // 0x00560cc8: lh $a1, 8($s0)
    a0 = 0x71 << 16;                                            // 0x00560ccc: lui $a0, 0x71
    a0 = 0x00717a80;  // a0 + 0x7a80                            // 0x00560cd0: addiu $a0, $a0, 0x7a80
    func_005648e0();  // 5648e0                                 // 0x00560cd4: jal 0x5648e0
    a2 = 5;                                                     // 0x00560cd8: addiu $a2, $zero, 5
    v1 = 0x42c8 << 16;                                          // 0x00560cdc: lui $v1, 0x42c8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00560ce0: mtc1 $v1, $f2
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x00560ce4: lwc1 $f1, -0x7f00($gp)
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00560ce8: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00560cec: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0x230) = FPU_F0;  // Store float           // 0x00560cf0: swc1 $f0, 0x230($s1)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560cf4: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00560cf8: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00560cfc: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560d00: lh $v1, 8($s0)
    v1 = (v1 < 0xb5) ? 1 : 0;                                   // 0x00560d04: slti $v1, $v1, 0xb5
    if (v1 != 0) goto label_0x560d30;                           // 0x00560d08: bnez $v1, 0x560d30
    /* nop */                                                   // 0x00560d0c: nop 
    goto label_0x560d30;                                        // 0x00560d10: b 0x560d30
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00560d14: sh $zero, 8($s0)
label_0x560d18:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00560d18: sb $v1, 8($s1)
    goto label_0x560d30;                                        // 0x00560d1c: b 0x560d30
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00560d20: sb $zero, 1($s1)
label_0x560d24:
    a0 = s1;                                                    // 0x00560d24: move $a0, $s1
label_0x560d28:
    func_00626970();  // 626970                                 // 0x00560d28: jal 0x626970
    /* nop */                                                   // 0x00560d2c: nop 
label_0x560d30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560d30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560d34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560d38: lq $s0, 0($sp)
    return;                                                     // 0x00560d3c: jr $ra
    sp = sp + 0x30;                                             // 0x00560d40: addiu $sp, $sp, 0x30
}