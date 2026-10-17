void func_00347e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00347e80: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00347e84: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00347e88: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00347e8c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00347e90: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00347e94: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x00347e98: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00347e9c: sq $s1, 0x20($sp)
    s2 = a3;                                                    // 0x00347ea0: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00347ea4: sq $s0, 0x10($sp)
    s1 = t0;                                                    // 0x00347ea8: move $s1, $t0
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x00347eac: swc1 $f23, 0xc($sp)
    a0 = a2;                                                    // 0x00347eb0: move $a0, $a2
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00347eb4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00347eb8: swc1 $f21, 4($sp)
    func_00344530();  // 344530                                 // 0x00347ebc: jal 0x344530
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00347ec0: swc1 $f20, 0($sp)
    v1 = *(int16_t*)((s3) + 2);                                 // 0x00347ec4: lh $v1, 2($s3)
    s0 = v0 & 0xffff;                                           // 0x00347ec8: andi $s0, $v0, 0xffff
    v0 = 1 << 16;                                               // 0x00347ecc: lui $v0, 1
    v0 = v0 - v1;                                               // 0x00347ed0: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00347ed4: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x347eec;                            // 0x00347ed8: bltz $v0, 0x347eec
    v1 = (unsigned)v0 >> 1;                                     // 0x00347edc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347ee0: mtc1 $v0, $f0
    goto label_0x347f04;                                        // 0x00347ee4: b 0x347f04
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347ee8: cvt.s.w $f1, $f0
label_0x347eec:
    v0 = v0 & 1;                                                // 0x00347eec: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00347ef0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00347ef4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00347ef8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347efc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00347f00: add.s $f1, $f1, $f1
label_0x347f04:
    v1 = 0x4780 << 16;                                          // 0x00347f04: lui $v1, 0x4780
    v0 = *(int16_t*)(s3);                                       // 0x00347f08: lh $v0, 0($s3)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00347f0c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00347f10: nop 
    FPU_F21 = FPU_F1 / FPU_F0;                                  // 0x00347f14: div.s $f21, $f1, $f0
    v1 = 1 << 16;                                               // 0x00347f18: lui $v1, 1
    /* nop */                                                   // 0x00347f1c: nop 
    v0 = v1 - v0;                                               // 0x00347f20: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00347f24: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x347f3c;                            // 0x00347f28: bltz $v0, 0x347f3c
    v1 = (unsigned)v0 >> 1;                                     // 0x00347f2c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347f30: mtc1 $v0, $f0
    goto label_0x347f54;                                        // 0x00347f34: b 0x347f54
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347f38: cvt.s.w $f1, $f0
label_0x347f3c:
    v0 = v0 & 1;                                                // 0x00347f3c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00347f40: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00347f44: mtc1 $v1, $f0
    /* nop */                                                   // 0x00347f48: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347f4c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00347f50: add.s $f1, $f1, $f1
label_0x347f54:
    v0 = 0x4780 << 16;                                          // 0x00347f54: lui $v0, 0x4780
    a0 = 0x31 << 16;                                            // 0x00347f58: lui $a0, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347f5c: mtc1 $v0, $f0
    a1 = 0x31 << 16;                                            // 0x00347f60: lui $a1, 0x31
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x00347f64: addiu $a0, $a0, 0x3554
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00347f68: addiu $a1, $a1, 0x3548
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x00347f6c: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x00347f70: nop 
    /* nop */                                                   // 0x00347f74: nop 
    func_00343140();  // 343140                                 // 0x00347f78: jal 0x343140
    /* nop */                                                   // 0x00347f7c: nop 
    v0 = v0 & 0xffff;                                           // 0x00347f80: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x347f98;                            // 0x00347f84: bltz $v0, 0x347f98
    v1 = (unsigned)v0 >> 1;                                     // 0x00347f88: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347f8c: mtc1 $v0, $f0
    goto label_0x347fb0;                                        // 0x00347f90: b 0x347fb0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347f94: cvt.s.w $f1, $f0
label_0x347f98:
    v0 = v0 & 1;                                                // 0x00347f98: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00347f9c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00347fa0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00347fa4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347fa8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00347fac: add.s $f1, $f1, $f1
label_0x347fb0:
    v0 = 0x4780 << 16;                                          // 0x00347fb0: lui $v0, 0x4780
    a0 = 0x31 << 16;                                            // 0x00347fb4: lui $a0, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347fb8: mtc1 $v0, $f0
    a1 = 0x31 << 16;                                            // 0x00347fbc: lui $a1, 0x31
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x00347fc0: addiu $a0, $a0, 0x3554
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00347fc4: addiu $a1, $a1, 0x3548
    FPU_F23 = FPU_F1 / FPU_F0;                                  // 0x00347fc8: div.s $f23, $f1, $f0
    /* nop */                                                   // 0x00347fcc: nop 
    /* nop */                                                   // 0x00347fd0: nop 
    func_00343190();  // 343190                                 // 0x00347fd4: jal 0x343190
    /* nop */                                                   // 0x00347fd8: nop 
    v0 = v0 & 0xffff;                                           // 0x00347fdc: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x347ff4;                            // 0x00347fe0: bltz $v0, 0x347ff4
    v1 = (unsigned)v0 >> 1;                                     // 0x00347fe4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00347fe8: mtc1 $v0, $f0
    goto label_0x34800c;                                        // 0x00347fec: b 0x34800c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00347ff0: cvt.s.w $f1, $f0
label_0x347ff4:
    v0 = v0 & 1;                                                // 0x00347ff4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00347ff8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00347ffc: mtc1 $v1, $f0
    /* nop */                                                   // 0x00348000: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348004: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00348008: add.s $f1, $f1, $f1
label_0x34800c:
    v0 = 0x4780 << 16;                                          // 0x0034800c: lui $v0, 0x4780
    a1 = 0x31 << 16;                                            // 0x00348010: lui $a1, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348014: mtc1 $v0, $f0
    a0 = s4;                                                    // 0x00348018: move $a0, $s4
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x0034801c: addiu $a1, $a1, 0x3548
    FPU_F22 = FPU_F1 / FPU_F0;                                  // 0x00348020: div.s $f22, $f1, $f0
    /* nop */                                                   // 0x00348024: nop 
    /* nop */                                                   // 0x00348028: nop 
    func_00343140();  // 343140                                 // 0x0034802c: jal 0x343140
    /* nop */                                                   // 0x00348030: nop 
    a1 = 0x31 << 16;                                            // 0x00348034: lui $a1, 0x31
    a0 = s4;                                                    // 0x00348038: move $a0, $s4
    func_00343190();  // 343190                                 // 0x0034803c: jal 0x343190
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00348040: addiu $a1, $a1, 0x3548
    v1 = s0 & 0xffff;                                           // 0x00348044: andi $v1, $s0, 0xffff
    a0 = 1 << 16;                                               // 0x00348048: lui $a0, 1
    v1 = a0 - v1;                                               // 0x0034804c: subu $v1, $a0, $v1
    v0 = 0x4780 << 16;                                          // 0x00348050: lui $v0, 0x4780
    v1 = v1 << 2;                                               // 0x00348054: sll $v1, $v1, 2
    v1 = v1 & 0xffff;                                           // 0x00348058: andi $v1, $v1, 0xffff
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0034805c: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00348060: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00348064: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00348068: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F21 + FPU_F23;                                 // 0x0034806c: add.s $f0, $f21, $f23
    /* nop */                                                   // 0x00348070: nop 
    /* nop */                                                   // 0x00348074: nop 
    func_00191fb0();  // 191fb0                                 // 0x00348078: jal 0x191fb0
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x0034807c: add.s $f12, $f1, $f0
    FPU_F1 = FPU_F20 + FPU_F22;                                 // 0x00348080: add.s $f1, $f20, $f22
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00348084: swc1 $f0, 0($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00348088: mtc1 $zero, $f0
    func_00191fb0();  // 191fb0                                 // 0x0034808c: jal 0x191fb0
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00348090: add.s $f12, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00348094: swc1 $f0, 0($s1)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00348098: ld $ra, 0x60($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0034809c: lwc1 $f23, 0xc($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x003480a0: lq $s4, 0x50($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x003480a4: lwc1 $f22, 8($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x003480a8: lq $s3, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x003480ac: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x003480b0: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003480b4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x003480b8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x003480bc: lq $s0, 0x10($sp)
    return;                                                     // 0x003480c0: jr $ra
    sp = sp + 0x70;                                             // 0x003480c4: addiu $sp, $sp, 0x70
}