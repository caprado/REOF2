void func_00642cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00642cf0: addiu $sp, $sp, -0xa0
    at = 0x31 << 16;                                            // 0x00642cf4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00642cf8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00642cfc: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00642d00: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00642d04: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00642d08: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00642d0c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00642d10: swc1 $f20, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642d14: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x642d30;                           // 0x00642d18: beqz $v0, 0x642d30
    s0 = a0;                                                    // 0x00642d1c: move $s0, $a0
    v0 = 0x4000 << 16;                                          // 0x00642d20: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00642d24: mtc1 $v0, $f20
    goto label_0x642d3c;                                        // 0x00642d28: b 0x642d3c
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00642d2c: lhu $v1, 0x546($s0)
label_0x642d30:
    v0 = 0x3f80 << 16;                                          // 0x00642d30: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00642d34: mtc1 $v0, $f20
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00642d38: lhu $v1, 0x546($s0)
label_0x642d3c:
    s3 = a1 & 0xff;                                             // 0x00642d3c: andi $s3, $a1, 0xff
    v0 = 1;                                                     // 0x00642d40: addiu $v0, $zero, 1
    v1 = v1 | 0x4000;                                           // 0x00642d44: ori $v1, $v1, 0x4000
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00642d48: sh $v1, 0x546($s0)
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00642d4c: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x00642d50: andi $v1, $v1, 0xfffd
    if (s3 == v0) goto label_0x642d6c;                          // 0x00642d54: beq $s3, $v0, 0x642d6c
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00642d58: sh $v1, 0x546($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00642d5c: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x00642d60: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x642d7c;                           // 0x00642d64: beqz $v0, 0x642d7c
    /* nop */                                                   // 0x00642d68: nop 
label_0x642d6c:
    func_006427b0();  // 6427b0                                 // 0x00642d6c: jal 0x6427b0
    a0 = s0;                                                    // 0x00642d70: move $a0, $s0
    goto label_0x6434c8;                                        // 0x00642d74: b 0x6434c8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00642d78: ld $ra, 0x60($sp)
label_0x642d7c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00642d7c: lbu $v1, 0xa($s0)
    v0 = 0xf3;                                                  // 0x00642d80: addiu $v0, $zero, 0xf3
    if (v1 == v0) goto label_0x643498;                          // 0x00642d84: beq $v1, $v0, 0x643498
    v0 = 0xf2;                                                  // 0x00642d88: addiu $v0, $zero, 0xf2
    if (v1 == v0) goto label_0x643428;                          // 0x00642d8c: beq $v1, $v0, 0x643428
    /* nop */                                                   // 0x00642d90: nop 
    v0 = 0xf1;                                                  // 0x00642d94: addiu $v0, $zero, 0xf1
    if (v1 == v0) goto label_0x6432d4;                          // 0x00642d98: beq $v1, $v0, 0x6432d4
    v0 = 0xf0;                                                  // 0x00642d9c: addiu $v0, $zero, 0xf0
    if (v1 == v0) goto label_0x643150;                          // 0x00642da0: beq $v1, $v0, 0x643150
    /* nop */                                                   // 0x00642da4: nop 
    if (v1 == 0) goto label_0x642db8;                           // 0x00642da8: beqz $v1, 0x642db8
    /* nop */                                                   // 0x00642dac: nop 
    goto label_0x6434c4;                                        // 0x00642db0: b 0x6434c4
    v0 = 0;                                                     // 0x00642db4: move $v0, $zero
label_0x642db8:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00642db8: sw $zero, 0x4e4($s0)
    v0 = sp + 0x88;                                             // 0x00642dbc: addiu $v0, $sp, 0x88
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00642dc0: sw $zero, 0x4e8($s0)
    s2 = s0 + 0x4e8;                                            // 0x00642dc4: addiu $s2, $s0, 0x4e8
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00642dc8: sw $zero, 0x4ec($s0)
    s1 = s0 + 0x4ec;                                            // 0x00642dcc: addiu $s1, $s0, 0x4ec
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x00642dd0: sh $zero, 0x12($s0)
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x00642dd4: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00642dd8: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00642ddc: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00642de0: swc1 $f0, 0x80($sp)
    FPU_F1 = *(float*)((s0) + 0xc4c);  // Load float            // 0x00642de4: lwc1 $f1, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00642de8: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00642dec: sub.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00642df0: swc1 $f0, 0($v0)
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x00642df4: lwc1 $f1, 0x80($sp)
    FPU_ACC = FPU_F1 * FPU_F1;                                  // 0x00642df8: mula.s $f1, $f1
    func_003449c0();  // 3449c0                                 // 0x00642dfc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00642e00: madd.s $f12, $f0, $f0
    v0 = 0x41a0 << 16;                                          // 0x00642e04: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00642e08: mtc1 $v0, $f1
    /* nop */                                                   // 0x00642e0c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00642e10: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x642e30;                          // 0x00642e14: bc1t 0x642e30
    v0 = 2;                                                     // 0x00642e18: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x642e30;                          // 0x00642e1c: beq $s3, $v0, 0x642e30
    /* nop */                                                   // 0x00642e20: nop 
    v0 = 3;                                                     // 0x00642e24: addiu $v0, $zero, 3
    if (s3 != v0) goto label_0x64312c;                          // 0x00642e28: bne $s3, $v0, 0x64312c
    v0 = 0xc1a0 << 16;                                          // 0x00642e2c: lui $v0, 0xc1a0
label_0x642e30:
    s4 = *(int32_t*)((s0) + 0xbb8);                             // 0x00642e30: lw $s4, 0xbb8($s0)
    v0 = 0xff7f << 16;                                          // 0x00642e34: lui $v0, 0xff7f
    v0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00642e38: ori $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00642e3c: move $a0, $s0
    v0 = s4 & v0;                                               // 0x00642e40: and $v0, $s4, $v0
    func_00632da0();  // 632da0                                 // 0x00642e44: jal 0x632da0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00642e48: sw $v0, 0xbb8($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x00642e4c: sh $v0, 0xc5e($s0)
    *(uint32_t*)((s0) + 0xbb8) = s4;                            // 0x00642e50: sw $s4, 0xbb8($s0)
    a0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00642e54: lh $a0, 0xc5e($s0)
    if (a0 != 0) goto label_0x642e6c;                           // 0x00642e58: bnez $a0, 0x642e6c
    /* nop */                                                   // 0x00642e5c: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00642e60: mtc1 $zero, $f0
    goto label_0x642ea0;                                        // 0x00642e64: b 0x642ea0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00642e68: cvt.w.s $f0, $f0
label_0x642e6c:
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x00642e6c: lhu $v1, 0xc5c($s0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x00642e70: lhu $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x00642e74: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00642e78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00642e7c: dsra32 $v0, $v0, 0x10
    lo = v0 / a0; hi = v0 % a0;                                 // 0x00642e80: div $zero, $v0, $a0
    /* nop */                                                   // 0x00642e84: nop 
    /* nop */                                                   // 0x00642e88: nop 
    v0 = lo;                                                    // 0x00642e8c: mflo $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00642e90: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00642e94: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00642e98: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00642e9c: cvt.w.s $f0, $f0
label_0x642ea0:
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00642ea0: mfc1 $v0, $f0
    /* nop */                                                   // 0x00642ea4: nop 
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00642ea8: sh $v0, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x00642eac: lh $v1, 0xc5c($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00642eb0: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x00642eb4: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00642eb8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00642ebc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x642ecc;                           // 0x00642ec0: bgez $v0, 0x642ecc
    v1 = 1;                                                     // 0x00642ec4: addiu $v1, $zero, 1
    v1 = -1;                                                    // 0x00642ec8: addiu $v1, $zero, -1
label_0x642ecc:
    v0 = -1;                                                    // 0x00642ecc: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x642f5c;                          // 0x00642ed0: bne $v1, $v0, 0x642f5c
    v0 = 3;                                                     // 0x00642ed4: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x00642ed8: addiu $v0, $zero, 3
    if (s3 == v0) goto label_0x642f38;                          // 0x00642edc: beq $s3, $v0, 0x642f38
    v0 = 0x41a0 << 16;                                          // 0x00642ee0: lui $v0, 0x41a0
    v0 = 2;                                                     // 0x00642ee4: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x642f1c;                          // 0x00642ee8: beq $s3, $v0, 0x642f1c
    v0 = 0x4120 << 16;                                          // 0x00642eec: lui $v0, 0x4120
    if (s3 == 0) goto label_0x642f00;                           // 0x00642ef0: beqz $s3, 0x642f00
    v0 = 0x4120 << 16;                                          // 0x00642ef4: lui $v0, 0x4120
    goto label_0x642f50;                                        // 0x00642ef8: b 0x642f50
    v0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00642efc: lh $v0, 0xc5e($s0)
label_0x642f00:
    a0 = s0;                                                    // 0x00642f00: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642f04: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642f08: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642f0c: jal 0x5a4bf0
    a1 = 0x2003;                                                // 0x00642f10: addiu $a1, $zero, 0x2003
    goto label_0x642f4c;                                        // 0x00642f14: b 0x642f4c
    /* nop */                                                   // 0x00642f18: nop 
label_0x642f1c:
    a0 = s0;                                                    // 0x00642f1c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642f20: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642f24: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642f28: jal 0x5a4bf0
    a1 = 0x2021;                                                // 0x00642f2c: addiu $a1, $zero, 0x2021
    goto label_0x642f4c;                                        // 0x00642f30: b 0x642f4c
    /* nop */                                                   // 0x00642f34: nop 
label_0x642f38:
    a0 = s0;                                                    // 0x00642f38: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642f3c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642f40: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642f44: jal 0x5a4bf0
    a1 = 0x1011;                                                // 0x00642f48: addiu $a1, $zero, 0x1011
label_0x642f4c:
    v0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00642f4c: lh $v0, 0xc5e($s0)
label_0x642f50:
    v0 = -v0;                                                   // 0x00642f50: negu $v0, $v0
    goto label_0x642fd0;                                        // 0x00642f54: b 0x642fd0
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x00642f58: sh $v0, 0xc5e($s0)
label_0x642f5c:
    if (s3 == v0) goto label_0x642fb8;                          // 0x00642f5c: beq $s3, $v0, 0x642fb8
    /* nop */                                                   // 0x00642f60: nop 
    v0 = 2;                                                     // 0x00642f64: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x642f9c;                          // 0x00642f68: beq $s3, $v0, 0x642f9c
    v0 = 0x4120 << 16;                                          // 0x00642f6c: lui $v0, 0x4120
    if (s3 == 0) goto label_0x642f80;                           // 0x00642f70: beqz $s3, 0x642f80
    v0 = 0x4120 << 16;                                          // 0x00642f74: lui $v0, 0x4120
    goto label_0x642fd4;                                        // 0x00642f78: b 0x642fd4
    a0 = s0;                                                    // 0x00642f7c: move $a0, $s0
label_0x642f80:
    a0 = s0;                                                    // 0x00642f80: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642f84: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642f88: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642f8c: jal 0x5a4bf0
    a1 = 0x2003;                                                // 0x00642f90: addiu $a1, $zero, 0x2003
    goto label_0x642fd0;                                        // 0x00642f94: b 0x642fd0
    /* nop */                                                   // 0x00642f98: nop 
label_0x642f9c:
    a0 = s0;                                                    // 0x00642f9c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642fa0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642fa4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642fa8: jal 0x5a4bf0
    a1 = 0x2021;                                                // 0x00642fac: addiu $a1, $zero, 0x2021
    goto label_0x642fd0;                                        // 0x00642fb0: b 0x642fd0
    /* nop */                                                   // 0x00642fb4: nop 
label_0x642fb8:
    v0 = 0x41a0 << 16;                                          // 0x00642fb8: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00642fbc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642fc0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642fc4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642fc8: jal 0x5a4bf0
    a1 = 0x1011;                                                // 0x00642fcc: addiu $a1, $zero, 0x1011
label_0x642fd0:
    a0 = s0;                                                    // 0x00642fd0: move $a0, $s0
label_0x642fd4:
    func_0055efb0();  // 55efb0                                 // 0x00642fd4: jal 0x55efb0
    /* nop */                                                   // 0x00642fd8: nop 
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00642fdc: sw $zero, 0x4e4($s0)
    a2 = s0 + 0xc54;                                            // 0x00642fe0: addiu $a2, $s0, 0xc54
    *(uint32_t*)(s2) = 0;                                       // 0x00642fe4: sw $zero, 0($s2)
    *(uint32_t*)(s1) = 0;                                       // 0x00642fe8: sw $zero, 0($s1)
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x00642fec: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00642ff0: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00642ff4: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x00642ff8: swc1 $f0, 0xc50($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x00642ffc: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00643000: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00643004: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xc54) = FPU_F0;  // Store float           // 0x00643008: swc1 $f0, 0xc54($s0)
    FPU_F1 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0064300c: lwc1 $f1, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00643010: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00643014: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x00643018: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0064301c: lh $v0, 0x12($s0)
    at = (v0 < 7) ? 1 : 0;                                      // 0x00643020: slti $at, $v0, 7
    if (at == 0) goto label_0x6430d4;                           // 0x00643024: beqz $at, 0x6430d4
    a1 = s0 + 0xc58;                                            // 0x00643028: addiu $a1, $s0, 0xc58
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064302c: mtc1 $v0, $f0
    a0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00643030: lh $a0, 0xc5e($s0)
    v1 = 0x40c0 << 16;                                          // 0x00643034: lui $v1, 0x40c0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00643038: cvt.s.w $f0, $f0
    v0 = 0x3f80 << 16;                                          // 0x0064303c: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00643040: mtc1 $v0, $f1
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00643044: mtc1 $a0, $f2
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x00643048: add.s $f1, $f1, $f0
    v0 = 6;                                                     // 0x0064304c: addiu $v0, $zero, 6
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00643050: mtc1 $v1, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00643054: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00643058: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0064305c: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00643060: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00643064: mfc1 $v1, $f0
    /* nop */                                                   // 0x00643068: nop 
    *(uint16_t*)((s0) + 0xc5e) = v1;                            // 0x0064306c: sh $v1, 0xc5e($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00643070: sh $v0, 0x12($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00643074: lh $v0, 0x12($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x00643078: lwc1 $f0, 0xc50($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0064307c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00643080: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00643084: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00643088: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x0064308c: swc1 $f0, 0xc50($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00643090: lh $v0, 0x12($s0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x00643094: lwc1 $f0, 0($a2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00643098: mtc1 $v0, $f1
    /* nop */                                                   // 0x0064309c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006430a0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006430a4: div.s $f0, $f0, $f1
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x006430a8: swc1 $f0, 0($a2)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006430ac: lh $v0, 0x12($s0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006430b0: lwc1 $f0, 0($a1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006430b4: mtc1 $v0, $f1
    /* nop */                                                   // 0x006430b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006430bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006430c0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x006430c4: nop 
    /* nop */                                                   // 0x006430c8: nop 
    goto label_0x643120;                                        // 0x006430cc: b 0x643120
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006430d0: swc1 $f0, 0($a1)
label_0x6430d4:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006430d4: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x006430d8: lwc1 $f0, 0xc50($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006430dc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006430e0: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x006430e4: swc1 $f0, 0xc50($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006430e8: lh $v0, 0x12($s0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006430ec: lwc1 $f0, 0($a2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006430f0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006430f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006430f8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006430fc: div.s $f0, $f0, $f1
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x00643100: swc1 $f0, 0($a2)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00643104: lh $v0, 0x12($s0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00643108: lwc1 $f0, 0($a1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0064310c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00643110: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00643114: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00643118: div.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0064311c: swc1 $f0, 0($a1)
label_0x643120:
    v0 = 0xf2;                                                  // 0x00643120: addiu $v0, $zero, 0xf2
    goto label_0x6434c0;                                        // 0x00643124: b 0x6434c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643128: sb $v0, 0xa($s0)
label_0x64312c:
    v1 = 0xf0;                                                  // 0x0064312c: addiu $v1, $zero, 0xf0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643130: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00643134: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643138: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0064313c: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00643140: jal 0x5a4bf0
    a1 = 0x2001;                                                // 0x00643144: addiu $a1, $zero, 0x2001
    goto label_0x6434c0;                                        // 0x00643148: b 0x6434c0
    /* nop */                                                   // 0x0064314c: nop 
label_0x643150:
    v0 = 0x3f80 << 16;                                          // 0x00643150: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00643154: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00643158: jal 0x55eb00
    a0 = s0;                                                    // 0x0064315c: move $a0, $s0
    v0 = *(int8_t*)((s0) + 0x1f1);                              // 0x00643160: lb $v0, 0x1f1($s0)
    v0 = v0 & 0x10;                                             // 0x00643164: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6434c0;                           // 0x00643168: bnez $v0, 0x6434c0
    /* nop */                                                   // 0x0064316c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00643170: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00643174: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643178: sb $v0, 0xa($s0)
    func_003430c0();  // 3430c0                                 // 0x0064317c: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0xc5c);                             // 0x00643180: lh $a0, 0xc5c($s0)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00643184: swc1 $f0, 0x80($sp)
    func_00343100();  // 343100                                 // 0x00643188: jal 0x343100
    a0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0064318c: lh $a0, 0xc5c($s0)
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x00643190: swc1 $f0, 0x88($sp)
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x00643194: sw $zero, 0x84($sp)
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x00643198: lwc1 $f1, 0xc44($s0)
    a0 = sp + 0x90;                                             // 0x0064319c: addiu $a0, $sp, 0x90
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006431a0: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006431a4: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x006431a8: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006431ac: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006431b0: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006431b4: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x006431b8: swc1 $f0, 0x94($sp)
    FPU_F1 = *(float*)((s0) + 0xc4c);  // Load float            // 0x006431bc: lwc1 $f1, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006431c0: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006431c4: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x006431c8: sw $zero, 0x94($sp)
    func_00191b30();  // 191b30                                 // 0x006431cc: jal 0x191b30
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x006431d0: swc1 $f0, 0x98($sp)
    FPU_F13 = *(float*)((sp) + 0x98);  // Load float            // 0x006431d4: lwc1 $f13, 0x98($sp)
    func_00191f30();  // 191f30                                 // 0x006431d8: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x90);  // Load float            // 0x006431dc: lwc1 $f12, 0x90($sp)
    func_00191ca0();  // 191ca0                                 // 0x006431e0: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x006431e4: mov.s $f12, $f0
    s1 = (int64_t)v0 << 0x30;                                   // 0x006431e8: dsll32 $s1, $v0, 0x10
    a0 = sp + 0x90;                                             // 0x006431ec: addiu $a0, $sp, 0x90
    a1 = sp + 0x80;                                             // 0x006431f0: addiu $a1, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x006431f4: jal 0x191ba0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006431f8: dsra32 $s1, $s1, 0x10
    func_00191e50();  // 191e50                                 // 0x006431fc: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x00643200: mov.s $f12, $f0
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x00643204: lh $v1, 0xc5c($s0)
    v0 = (int64_t)s1 << 0x30;                                   // 0x00643208: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0064320c: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x00643210: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00643214: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00643218: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x643228;                           // 0x0064321c: blez $v0, 0x643228
    v0 = 0x201c;                                                // 0x00643220: addiu $v0, $zero, 0x201c
    v0 = 0x201b;                                                // 0x00643224: addiu $v0, $zero, 0x201b
label_0x643228:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00643228: lbu $v1, 0xbb2($s0)
    a1 = (int64_t)v0 << 0x30;                                   // 0x0064322c: dsll32 $a1, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643230: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00643234: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x643250;                          // 0x00643238: bne $v1, $v0, 0x643250
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064323c: dsra32 $a1, $a1, 0x10
    v0 = 0xc180 << 16;                                          // 0x00643240: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643244: mtc1 $v0, $f13
    goto label_0x64325c;                                        // 0x00643248: b 0x64325c
    a0 = s0;                                                    // 0x0064324c: move $a0, $s0
label_0x643250:
    v0 = 0xc100 << 16;                                          // 0x00643250: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643254: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00643258: move $a0, $s0
label_0x64325c:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064325c: jal 0x5a4bf0
    /* nop */                                                   // 0x00643260: nop 
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00643264: lwc1 $f1, 0x1e8($s0)
    v0 = 0x4100 << 16;                                          // 0x00643268: lui $v0, 0x4100
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064326c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00643270: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00643274: add.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x00643278: div.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0064327c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00643280: mfc1 $v0, $f0
    /* nop */                                                   // 0x00643284: nop 
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00643288: sh $v0, 0x12($s0)
    a0 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0064328c: lhu $a0, 0xc5c($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00643290: lhu $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00643294: lh $v0, 0x12($s0)
    v1 = a0 - v1;                                               // 0x00643298: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0064329c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006432a0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006432a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006432a8: nop 
    /* nop */                                                   // 0x006432ac: nop 
    v0 = lo;                                                    // 0x006432b0: mflo $v0
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x006432b4: sh $v0, 0xc5e($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006432b8: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006432bc: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006432c0: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x006432c4: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x006432c8: swc1 $f1, 0xc54($s0)
    goto label_0x6434c0;                                        // 0x006432cc: b 0x6434c0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006432d0: swc1 $f0, 0xc58($s0)
label_0x6432d4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006432d4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6433f0;                           // 0x006432d8: beqz $v0, 0x6433f0
    /* nop */                                                   // 0x006432dc: nop 
    v0 = v0 + -1;                                               // 0x006432e0: addiu $v0, $v0, -1
    s4 = sp + 0x74;                                             // 0x006432e4: addiu $s4, $sp, 0x74
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006432e8: sh $v0, 0x12($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006432ec: mtc1 $zero, $f13
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006432f0: lh $a0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x006432f4: lui $v0, 0x3f80
    v1 = *(int16_t*)((s0) + 0xc5e);                             // 0x006432f8: lh $v1, 0xc5e($s0)
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x006432fc: mtc1 $v0, $f15
    s3 = sp + 0x78;                                             // 0x00643300: addiu $s3, $sp, 0x78
    s2 = s0 + 0xc54;                                            // 0x00643304: addiu $s2, $s0, 0xc54
    FPU_F14 = FPU_F13;                                          // 0x00643308: mov.s $f14, $f13
    s1 = s0 + 0xc58;                                            // 0x0064330c: addiu $s1, $s0, 0xc58
    FPU_F18 = FPU_F13;                                          // 0x00643310: mov.s $f18, $f13
    FPU_F16 = FPU_F15;                                          // 0x00643314: mov.s $f16, $f15
    FPU_F17 = FPU_F15;                                          // 0x00643318: mov.s $f17, $f15
    v0 = a0 + v1;                                               // 0x0064331c: addu $v0, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00643320: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x00643324: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x00643328: lwc1 $f0, 0xc50($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0064332c: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00643330: swc1 $f0, 0x70($sp)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x00643334: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643338: lwc1 $f0, 0xc54($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0064333c: sub.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00643340: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)((s0) + 0xc4c);  // Load float            // 0x00643344: lwc1 $f1, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0xc58);  // Load float            // 0x00643348: lwc1 $f0, 0xc58($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0064334c: sub.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00643350: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00643354: lwc1 $f0, 0x1e8($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00643358: lh $v0, 0x12($s0)
    FPU_F1 = FPU_F0 / FPU_F20;                                  // 0x0064335c: div.s $f1, $f0, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00643360: mtc1 $v0, $f0
    /* nop */                                                   // 0x00643364: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00643368: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0064336c: sub.s $f0, $f1, $f0
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x00643370: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x00643374: nop 
    /* nop */                                                   // 0x00643378: nop 
    func_001a49d0();  // 1a49d0                                 // 0x0064337c: jal 0x1a49d0
    /* nop */                                                   // 0x00643380: nop 
    FPU_F20 = FPU_F0;                                           // 0x00643384: mov.s $f20, $f0
    func_00191a70();  // 191a70                                 // 0x00643388: jal 0x191a70
    a0 = sp + 0x70;                                             // 0x0064338c: addiu $a0, $sp, 0x70
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x00643390: mul.s $f20, $f20, $f0
    func_00191b30();  // 191b30                                 // 0x00643394: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x00643398: addiu $a0, $sp, 0x70
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0064339c: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006433a0: mul.s $f0, $f0, $f20
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x006433a4: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006433a8: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006433ac: mul.s $f0, $f0, $f20
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x006433b0: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006433b4: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006433b8: mul.s $f0, $f0, $f20
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x006433bc: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s0) + 0xc50);  // Load float            // 0x006433c0: lwc1 $f1, 0xc50($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006433c4: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006433c8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006433cc: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x006433d0: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006433d4: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006433d8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006433dc: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006433e0: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006433e4: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006433e8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006433ec: swc1 $f0, 0x40($s0)
label_0x6433f0:
    v0 = 0x3f80 << 16;                                          // 0x006433f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006433f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006433f8: jal 0x55eb00
    a0 = s0;                                                    // 0x006433fc: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00643400: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00643404: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x643418;                           // 0x00643408: blez $v0, 0x643418
    /* nop */                                                   // 0x0064340c: nop 
    v0 = 0xf3;                                                  // 0x00643410: addiu $v0, $zero, 0xf3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643414: sb $v0, 0xa($s0)
label_0x643418:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00643418: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064341c: sw $zero, 0x4e8($s0)
    goto label_0x6434c0;                                        // 0x00643420: b 0x6434c0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00643424: sw $zero, 0x4ec($s0)
label_0x643428:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x00643428: lh $v1, 0x12($s0)
    v0 = v1 + -1;                                               // 0x0064342c: addiu $v0, $v1, -1
    if (v1 == 0) goto label_0x643498;                           // 0x00643430: beqz $v1, 0x643498
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00643434: sh $v0, 0x12($s0)
    v0 = 0x3f80 << 16;                                          // 0x00643438: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064343c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00643440: jal 0x55eb00
    a0 = s0;                                                    // 0x00643444: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00643448: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064344c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00643450: sw $zero, 0x4ec($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00643454: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00643458: lh $v0, 0xc5e($s0)
    v0 = v1 + v0;                                               // 0x0064345c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00643460: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((s0) + 0xc50);  // Load float            // 0x00643464: lwc1 $f1, 0xc50($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00643468: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0064346c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00643470: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643474: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00643478: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0064347c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00643480: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00643484: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00643488: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0064348c: add.s $f0, $f0, $f1
    goto label_0x6434c0;                                        // 0x00643490: b 0x6434c0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00643494: swc1 $f0, 0x40($s0)
label_0x643498:
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x00643498: lwc1 $f2, 0xc44($s0)
    v0 = 1;                                                     // 0x0064349c: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006434a0: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x006434a4: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006434a8: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006434ac: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006434b0: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x006434b4: lh $v1, 0xc5c($s0)
    goto label_0x6434c4;                                        // 0x006434b8: b 0x6434c4
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006434bc: sh $v1, 0x92($s0)
label_0x6434c0:
    v0 = 0;                                                     // 0x006434c0: move $v0, $zero
label_0x6434c4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006434c4: ld $ra, 0x60($sp)
label_0x6434c8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006434c8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006434cc: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006434d0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006434d4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006434d8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006434dc: lq $s0, 0x10($sp)
    return;                                                     // 0x006434e0: jr $ra
    sp = sp + 0xa0;                                             // 0x006434e4: addiu $sp, $sp, 0xa0
}