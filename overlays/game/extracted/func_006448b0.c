void func_006448b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006448b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006448b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006448b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006448bc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006448c0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006448c4: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x006448c8: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006448cc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006448d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006448d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6448e4;                           // 0x006448d8: beqz $v0, 0x6448e4
    /* nop */                                                   // 0x006448dc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006448e0: sb $zero, 0xa($s0)
label_0x6448e4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006448e4: lbu $a0, 0xa($s0)
    v1 = 0x14;                                                  // 0x006448e8: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x644b58;                          // 0x006448ec: beq $a0, $v1, 0x644b58
    /* nop */                                                   // 0x006448f0: nop 
    v0 = 0xc;                                                   // 0x006448f4: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x644ac8;                          // 0x006448f8: beq $a0, $v0, 0x644ac8
    /* nop */                                                   // 0x006448fc: nop 
    v0 = 0xb;                                                   // 0x00644900: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x644a9c;                          // 0x00644904: beq $a0, $v0, 0x644a9c
    /* nop */                                                   // 0x00644908: nop 
    v0 = 0xa;                                                   // 0x0064490c: addiu $v0, $zero, 0xa
    if (a0 == v0) goto label_0x6449ac;                          // 0x00644910: beq $a0, $v0, 0x6449ac
    /* nop */                                                   // 0x00644914: nop 
    v1 = 1;                                                     // 0x00644918: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6449a8;                          // 0x0064491c: beq $a0, $v1, 0x6449a8
    /* nop */                                                   // 0x00644920: nop 
    if (a0 == 0) goto label_0x644938;                           // 0x00644924: beqz $a0, 0x644938
    v0 = 0xf;                                                   // 0x00644928: addiu $v0, $zero, 0xf
    goto label_0x64498c;                                        // 0x0064492c: b 0x64498c
    a0 = s0;                                                    // 0x00644930: move $a0, $s0
    v0 = 0xf;                                                   // 0x00644934: addiu $v0, $zero, 0xf
label_0x644938:
    a0 = s0;                                                    // 0x00644938: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064493c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00644940: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00644944: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00644948: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064494c: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644950: sw $v0, 0xbc0($s0)
    a1 = 0;                                                     // 0x00644954: move $a1, $zero
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00644958: sb $zero, 0xb($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064495c: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00644960: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00644964: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00644968: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064496c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00644970: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00644974: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00644978: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0064497c: sh $v0, 0xc5c($s0)
    goto label_0x644b68;                                        // 0x00644980: b 0x644b68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644984: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x00644988: move $a0, $s0
label_0x64498c:
    func_00642cf0();  // 642cf0                                 // 0x0064498c: jal 0x642cf0
    a1 = 0;                                                     // 0x00644990: move $a1, $zero
    if (v0 == 0) goto label_0x644b64;                           // 0x00644994: beqz $v0, 0x644b64
    /* nop */                                                   // 0x00644998: nop 
    v1 = 1;                                                     // 0x0064499c: addiu $v1, $zero, 1
    goto label_0x644b64;                                        // 0x006449a0: b 0x644b64
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006449a4: sb $v1, 0xa($s0)
label_0x6449a8:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006449a8: sb $v0, 0xa($s0)
label_0x6449ac:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006449ac: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006449b0: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x006449b4: move $a0, $s0
    v1 = v1 + 1;                                                // 0x006449b8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006449bc: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x006449c0: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006449c4: sw $v0, 0xbc0($s0)
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006449c8: lbu $a0, 0xb($s0)
    v1 = 2;                                                     // 0x006449cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x644a60;                          // 0x006449d0: beq $a0, $v1, 0x644a60
    /* nop */                                                   // 0x006449d4: nop 
    v0 = 1;                                                     // 0x006449d8: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x644a24;                          // 0x006449dc: beq $a0, $v0, 0x644a24
    /* nop */                                                   // 0x006449e0: nop 
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006449e4: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006449e8: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x006449ec: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x644a0c;                          // 0x006449f0: bne $v1, $v0, 0x644a0c
    v0 = 0xc100 << 16;                                          // 0x006449f4: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x006449f8: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006449fc: mtc1 $v0, $f13
    goto label_0x644a14;                                        // 0x00644a00: b 0x644a14
    a0 = s0;                                                    // 0x00644a04: move $a0, $s0
    v0 = 0xc100 << 16;                                          // 0x00644a08: lui $v0, 0xc100
label_0x644a0c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644a0c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00644a10: move $a0, $s0
label_0x644a14:
    func_005a4bf0();  // 5a4bf0                                 // 0x00644a14: jal 0x5a4bf0
    a1 = 0x203a;                                                // 0x00644a18: addiu $a1, $zero, 0x203a
    goto label_0x644b64;                                        // 0x00644a1c: b 0x644b64
    /* nop */                                                   // 0x00644a20: nop 
label_0x644a24:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00644a24: lbu $v0, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644a28: mtc1 $zero, $f12
    if (v0 != v1) goto label_0x644a48;                          // 0x00644a2c: bne $v0, $v1, 0x644a48
    v0 = 0xc100 << 16;                                          // 0x00644a30: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00644a34: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644a38: mtc1 $v0, $f13
    goto label_0x644a50;                                        // 0x00644a3c: b 0x644a50
    a0 = s0;                                                    // 0x00644a40: move $a0, $s0
    v0 = 0xc100 << 16;                                          // 0x00644a44: lui $v0, 0xc100
label_0x644a48:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644a48: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00644a4c: move $a0, $s0
label_0x644a50:
    func_005a4bf0();  // 5a4bf0                                 // 0x00644a50: jal 0x5a4bf0
    a1 = 0x203d;                                                // 0x00644a54: addiu $a1, $zero, 0x203d
    goto label_0x644b64;                                        // 0x00644a58: b 0x644b64
    /* nop */                                                   // 0x00644a5c: nop 
label_0x644a60:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00644a60: lbu $v0, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644a64: mtc1 $zero, $f12
    if (v0 != v1) goto label_0x644a84;                          // 0x00644a68: bne $v0, $v1, 0x644a84
    v0 = 0xc100 << 16;                                          // 0x00644a6c: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00644a70: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644a74: mtc1 $v0, $f13
    goto label_0x644a8c;                                        // 0x00644a78: b 0x644a8c
    a0 = s0;                                                    // 0x00644a7c: move $a0, $s0
    v0 = 0xc100 << 16;                                          // 0x00644a80: lui $v0, 0xc100
label_0x644a84:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644a84: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00644a88: move $a0, $s0
label_0x644a8c:
    func_005a4bf0();  // 5a4bf0                                 // 0x00644a8c: jal 0x5a4bf0
    a1 = 0x2040;                                                // 0x00644a90: addiu $a1, $zero, 0x2040
    goto label_0x644b64;                                        // 0x00644a94: b 0x644b64
    /* nop */                                                   // 0x00644a98: nop 
label_0x644a9c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644a9c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644aa0: jal 0x55eb00
    a0 = s0;                                                    // 0x00644aa4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00644aa8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00644aac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x644b64;                           // 0x00644ab0: blez $v1, 0x644b64
    /* nop */                                                   // 0x00644ab4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644ab8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00644abc: addiu $v1, $v1, 1
    goto label_0x644b64;                                        // 0x00644ac0: b 0x644b64
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644ac4: sb $v1, 0xa($s0)
label_0x644ac8:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644ac8: sb $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00644acc: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644ad0: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00644ad4: lbu $v1, 0xb($s0)
    v0 = 2;                                                     // 0x00644ad8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x644b28;                          // 0x00644adc: beq $v1, $v0, 0x644b28
    /* nop */                                                   // 0x00644ae0: nop 
    v0 = 1;                                                     // 0x00644ae4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x644b0c;                          // 0x00644ae8: beq $v1, $v0, 0x644b0c
    /* nop */                                                   // 0x00644aec: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644af0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644af4: move $a0, $s0
    a1 = 0x203b;                                                // 0x00644af8: addiu $a1, $zero, 0x203b
    func_005a4bf0();  // 5a4bf0                                 // 0x00644afc: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644b00: mov.s $f13, $f12
    goto label_0x644b40;                                        // 0x00644b04: b 0x644b40
    a0 = s0;                                                    // 0x00644b08: move $a0, $s0
label_0x644b0c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644b0c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644b10: move $a0, $s0
    a1 = 0x203e;                                                // 0x00644b14: addiu $a1, $zero, 0x203e
    func_005a4bf0();  // 5a4bf0                                 // 0x00644b18: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644b1c: mov.s $f13, $f12
    goto label_0x644b3c;                                        // 0x00644b20: b 0x644b3c
    /* nop */                                                   // 0x00644b24: nop 
label_0x644b28:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644b28: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644b2c: move $a0, $s0
    a1 = 0x2041;                                                // 0x00644b30: addiu $a1, $zero, 0x2041
    func_005a4bf0();  // 5a4bf0                                 // 0x00644b34: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644b38: mov.s $f13, $f12
label_0x644b3c:
    a0 = s0;                                                    // 0x00644b3c: move $a0, $s0
label_0x644b40:
    func_0055efb0();  // 55efb0                                 // 0x00644b40: jal 0x55efb0
    /* nop */                                                   // 0x00644b44: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00644b48: lh $v1, 0x92($s0)
    v1 = v1 + -0x8000;                                          // 0x00644b4c: addiu $v1, $v1, -0x8000
    goto label_0x644b64;                                        // 0x00644b50: b 0x644b64
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00644b54: sh $v1, 0x92($s0)
label_0x644b58:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644b58: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644b5c: jal 0x55eb00
    a0 = s0;                                                    // 0x00644b60: move $a0, $s0
label_0x644b64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644b64: ld $ra, 0x10($sp)
label_0x644b68:
    s0 = *(vec128_t*)(sp);                                      // 0x00644b68: lq $s0, 0($sp)
    return;                                                     // 0x00644b6c: jr $ra
    sp = sp + 0x20;                                             // 0x00644b70: addiu $sp, $sp, 0x20
}