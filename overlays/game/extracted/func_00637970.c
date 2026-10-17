void func_00637970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00637970: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00637974: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00637978: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0063797c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00637980: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00637984: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00637988: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063798c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00637990: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00637994: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00637998: move $s2, $a3
    if (s2 != 0) goto label_0x6379b4;                           // 0x0063799c: bnez $s2, 0x6379b4
    *(vec128_t*)(sp) = s0;                                      // 0x006379a0: sq $s0, 0($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x006379a4: sw $zero, 0($s3)
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x006379a8: sw $zero, 4($s3)
    goto label_0x637b24;                                        // 0x006379ac: b 0x637b24
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x006379b0: sw $zero, 8($s3)
label_0x6379b4:
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x006379b4: lwc1 $f1, 0($s4)
    s1 = sp + 0x74;                                             // 0x006379b8: addiu $s1, $sp, 0x74
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x006379bc: lwc1 $f0, 0x38($s5)
    s0 = sp + 0x78;                                             // 0x006379c0: addiu $s0, $sp, 0x78
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006379c4: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x006379c8: swc1 $f0, 0x70($sp)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x006379cc: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x006379d0: lwc1 $f0, 0x3c($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006379d4: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006379d8: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006379dc: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x006379e0: lwc1 $f0, 0x40($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006379e4: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006379e8: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x006379ec: lwc1 $f0, 0x74($sp)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006379f0: lwc1 $f1, 0x70($sp)
    FPU_F2 = *(float*)((sp) + 0x78);  // Load float             // 0x006379f4: lwc1 $f2, 0x78($sp)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x006379f8: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x006379fc: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x00637a00: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x00637a04: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x00637a08: madd.s $f12, $f2, $f2
    v1 = 0x43fa << 16;                                          // 0x00637a0c: lui $v1, 0x43fa
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00637a10: mtc1 $v1, $f1
    /* nop */                                                   // 0x00637a14: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00637a18: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x637a48;                          // 0x00637a1c: bc1t 0x637a48
    /* nop */                                                   // 0x00637a20: nop 
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00637a24: lwc1 $f0, 0($s4)
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x00637a28: swc1 $f0, 0x38($s5)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00637a2c: lwc1 $f0, 4($s4)
    *(float*)((s5) + 0x3c) = FPU_F0;  // Store float            // 0x00637a30: swc1 $f0, 0x3c($s5)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00637a34: lwc1 $f0, 8($s4)
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x00637a38: swc1 $f0, 0x40($s5)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x00637a3c: sw $zero, 0x70($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x00637a40: sw $zero, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x00637a44: sw $zero, 0($s0)
label_0x637a48:
    if (s2 < 0) goto label_0x637a5c;                            // 0x00637a48: bltz $s2, 0x637a5c
    a0 = (unsigned)s2 >> 1;                                     // 0x00637a4c: srl $a0, $s2, 1
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x00637a50: mtc1 $s2, $f0
    goto label_0x637a74;                                        // 0x00637a54: b 0x637a74
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637a58: cvt.s.w $f1, $f0
label_0x637a5c:
    v1 = s2 & 1;                                                // 0x00637a5c: andi $v1, $s2, 1
    a0 = a0 | v1;                                               // 0x00637a60: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00637a64: mtc1 $a0, $f0
    /* nop */                                                   // 0x00637a68: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637a6c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00637a70: add.s $f1, $f1, $f1
label_0x637a74:
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00637a74: lwc1 $f0, 0x70($sp)
    /* nop */                                                   // 0x00637a78: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00637a7c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00637a80: nop 
    /* nop */                                                   // 0x00637a84: nop 
    if (s2 < 0) goto label_0x637a9c;                            // 0x00637a88: bltz $s2, 0x637a9c
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00637a8c: swc1 $f0, 0x70($sp)
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x00637a90: mtc1 $s2, $f0
    goto label_0x637ab8;                                        // 0x00637a94: b 0x637ab8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637a98: cvt.s.w $f1, $f0
label_0x637a9c:
    a0 = (unsigned)s2 >> 1;                                     // 0x00637a9c: srl $a0, $s2, 1
    v1 = s2 & 1;                                                // 0x00637aa0: andi $v1, $s2, 1
    a0 = a0 | v1;                                               // 0x00637aa4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00637aa8: mtc1 $a0, $f0
    /* nop */                                                   // 0x00637aac: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637ab0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00637ab4: add.s $f1, $f1, $f1
label_0x637ab8:
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00637ab8: lwc1 $f0, 0($s1)
    /* nop */                                                   // 0x00637abc: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00637ac0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00637ac4: nop 
    /* nop */                                                   // 0x00637ac8: nop 
    if (s2 < 0) goto label_0x637ae0;                            // 0x00637acc: bltz $s2, 0x637ae0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00637ad0: swc1 $f0, 0($s1)
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x00637ad4: mtc1 $s2, $f0
    goto label_0x637afc;                                        // 0x00637ad8: b 0x637afc
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637adc: cvt.s.w $f1, $f0
label_0x637ae0:
    a0 = (unsigned)s2 >> 1;                                     // 0x00637ae0: srl $a0, $s2, 1
    v1 = s2 & 1;                                                // 0x00637ae4: andi $v1, $s2, 1
    a0 = a0 | v1;                                               // 0x00637ae8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00637aec: mtc1 $a0, $f0
    /* nop */                                                   // 0x00637af0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637af4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00637af8: add.s $f1, $f1, $f1
label_0x637afc:
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00637afc: lwc1 $f0, 0($s0)
    v1 = sp + 0x70;                                             // 0x00637b00: addiu $v1, $sp, 0x70
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00637b04: div.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00637b08: swc1 $f0, 0($s0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00637b0c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00637b10: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00637b14: lwc1 $f0, 8($v1)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x00637b18: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x00637b1c: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x00637b20: swc1 $f0, 8($s3)
label_0x637b24:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00637b24: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00637b28: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00637b2c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00637b30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00637b34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00637b38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00637b3c: lq $s0, 0($sp)
    return;                                                     // 0x00637b40: jr $ra
    sp = sp + 0x80;                                             // 0x00637b44: addiu $sp, $sp, 0x80
}