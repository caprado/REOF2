void func_00611900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00611900: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00611904: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00611908: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0061190c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00611910: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00611914: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00611918: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0061191c: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x00611920: move $s1, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00611924: swc1 $f21, 4($sp)
    s0 = a3;                                                    // 0x00611928: move $s0, $a3
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0061192c: swc1 $f20, 0($sp)
    if (s1 != 0) goto label_0x611940;                           // 0x00611930: bnez $s1, 0x611940
    FPU_F21 = FPU_F12;                                          // 0x00611934: mov.s $f21, $f12
    goto label_0x611b38;                                        // 0x00611938: b 0x611b38
    v0 = 0;                                                     // 0x0061193c: move $v0, $zero
label_0x611940:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00611940: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x6119d0;                           // 0x00611944: bnez $v0, 0x6119d0
    /* nop */                                                   // 0x00611948: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061194c: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x8dc8;                                           // 0x00611950: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x611968;                           // 0x00611954: beqz $v0, 0x611968
    a0 = s2;                                                    // 0x00611958: move $a0, $s2
    goto label_0x611b38;                                        // 0x0061195c: b 0x611b38
    v0 = 0;                                                     // 0x00611960: move $v0, $zero
    a0 = s2;                                                    // 0x00611964: move $a0, $s2
label_0x611968:
    func_00639f10();  // 639f10                                 // 0x00611968: jal 0x639f10
    a1 = 0;                                                     // 0x0061196c: move $a1, $zero
    if (v0 == 0) goto label_0x611980;                           // 0x00611970: beqz $v0, 0x611980
    /* nop */                                                   // 0x00611974: nop 
    goto label_0x611b38;                                        // 0x00611978: b 0x611b38
    v0 = 0;                                                     // 0x0061197c: move $v0, $zero
label_0x611980:
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00611980: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x00611984: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x61199c;                           // 0x00611988: beqz $v0, 0x61199c
    a0 = s2;                                                    // 0x0061198c: move $a0, $s2
    goto label_0x611b38;                                        // 0x00611990: b 0x611b38
    v0 = 0;                                                     // 0x00611994: move $v0, $zero
    a0 = s2;                                                    // 0x00611998: move $a0, $s2
label_0x61199c:
    func_0063c9e0();  // 63c9e0                                 // 0x0061199c: jal 0x63c9e0
    /* nop */                                                   // 0x006119a0: nop 
    if (v0 == 0) goto label_0x6119b4;                           // 0x006119a4: beqz $v0, 0x6119b4
    /* nop */                                                   // 0x006119a8: nop 
    goto label_0x611b38;                                        // 0x006119ac: b 0x611b38
    v0 = 0;                                                     // 0x006119b0: move $v0, $zero
label_0x6119b4:
    v1 = *(int32_t*)((s2) + 0xcf0);                             // 0x006119b4: lw $v1, 0xcf0($s2)
    v0 = 0xff00 << 16;                                          // 0x006119b8: lui $v0, 0xff00
    v0 = v1 & v0;                                               // 0x006119bc: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6119d0;                           // 0x006119c0: bnez $v0, 0x6119d0
    /* nop */                                                   // 0x006119c4: nop 
    goto label_0x611b38;                                        // 0x006119c8: b 0x611b38
    v0 = 0;                                                     // 0x006119cc: move $v0, $zero
label_0x6119d0:
    v1 = *(int32_t*)((s3) + 0x34);                              // 0x006119d0: lw $v1, 0x34($s3)
    v0 = s0 & 0xff;                                             // 0x006119d4: andi $v0, $s0, 0xff
    v0 = v0 << 2;                                               // 0x006119d8: sll $v0, $v0, 2
    a1 = sp + 0x60;                                             // 0x006119dc: addiu $a1, $sp, 0x60
    a0 = 8;                                                     // 0x006119e0: addiu $a0, $zero, 8
    v0 = v0 + v1;                                               // 0x006119e4: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x006119e8: lw $a2, 0x820($v0)
label_0x6119ec:
    v1 = *(int32_t*)(a2);                                       // 0x006119ec: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006119f0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006119f4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006119f8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006119fc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00611a00: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6119ec;                            // 0x00611a04: bgtz $a0, 0x6119ec
    a1 = a1 + 8;                                                // 0x00611a08: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x90);  // Load float             // 0x00611a0c: lwc1 $f2, 0x90($sp)
    v0 = 1;                                                     // 0x00611a10: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x00611a14: lwc1 $f1, 0x94($sp)
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x00611a18: lwc1 $f0, 0x98($sp)
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x00611a1c: swc1 $f2, 0xa0($sp)
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x00611a20: swc1 $f1, 0xa4($sp)
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00611a24: swc1 $f0, 0xa8($sp)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00611a28: lbu $v1, 2($s2)
    if (v1 == v0) goto label_0x611a58;                          // 0x00611a2c: beq $v1, $v0, 0x611a58
    /* nop */                                                   // 0x00611a30: nop 
    if (v1 == 0) goto label_0x611a44;                           // 0x00611a34: beqz $v1, 0x611a44
    /* nop */                                                   // 0x00611a38: nop 
    goto label_0x611a70;                                        // 0x00611a3c: b 0x611a70
    FPU_F20 = *(float*)((s3) + 0xbec);  // Load float           // 0x00611a40: lwc1 $f20, 0xbec($s3)
label_0x611a44:
    a1 = *(int8_t*)((s2) + 3);                                  // 0x00611a44: lb $a1, 3($s2)
    func_0057dea0();  // 57dea0                                 // 0x00611a48: jal 0x57dea0
    a0 = s3;                                                    // 0x00611a4c: move $a0, $s3
    goto label_0x611a70;                                        // 0x00611a50: b 0x611a70
    FPU_F20 = FPU_F0;                                           // 0x00611a54: mov.s $f20, $f0
label_0x611a58:
    a1 = *(int8_t*)((s2) + 3);                                  // 0x00611a58: lb $a1, 3($s2)
    func_0057e260();  // 57e260                                 // 0x00611a5c: jal 0x57e260
    a0 = s3;                                                    // 0x00611a60: move $a0, $s3
    goto label_0x611a70;                                        // 0x00611a64: b 0x611a70
    FPU_F20 = FPU_F0;                                           // 0x00611a68: mov.s $f20, $f0
    FPU_F20 = *(float*)((s3) + 0xbec);  // Load float           // 0x00611a6c: lwc1 $f20, 0xbec($s3)
label_0x611a70:
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x00611a70: c.lt.s $f21, $f20
    if (FPU_cond) goto label_0x611b38;                          // 0x00611a74: bc1t 0x611b38
    v0 = 0;                                                     // 0x00611a78: move $v0, $zero
    a3 = s1;                                                    // 0x00611a7c: move $a3, $s1
    a0 = s3;                                                    // 0x00611a80: move $a0, $s3
    a1 = sp + 0xa0;                                             // 0x00611a84: addiu $a1, $sp, 0xa0
    func_00613d80();  // 613d80                                 // 0x00611a88: jal 0x613d80
    a2 = s3 + 0xc60;                                            // 0x00611a8c: addiu $a2, $s3, 0xc60
    s0 = v0 & 0xffff;                                           // 0x00611a90: andi $s0, $v0, 0xffff
    v0 = s0 & 0x8000;                                           // 0x00611a94: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x611b34;                           // 0x00611a98: beqz $v0, 0x611b34
    /* nop */                                                   // 0x00611a9c: nop 
    v0 = 0x4396 << 16;                                          // 0x00611aa0: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00611aa4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00611aa8: nop 
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00611aac: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x611ad0;                          // 0x00611ab0: bc1t 0x611ad0
    /* nop */                                                   // 0x00611ab4: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00611ab8: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x800;                                            // 0x00611abc: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x611ad0;                           // 0x00611ac0: beqz $v0, 0x611ad0
    /* nop */                                                   // 0x00611ac4: nop 
    goto label_0x611b38;                                        // 0x00611ac8: b 0x611b38
    v0 = s0;                                                    // 0x00611acc: move $v0, $s0
label_0x611ad0:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00611ad0: lbu $v0, 2($s2)
    if (v0 == 0) goto label_0x611ae4;                           // 0x00611ad4: beqz $v0, 0x611ae4
    /* nop */                                                   // 0x00611ad8: nop 
    goto label_0x611b04;                                        // 0x00611adc: b 0x611b04
    v0 = 4 << 16;                                               // 0x00611ae0: lui $v0, 4
label_0x611ae4:
    a1 = *(int8_t*)((s2) + 3);                                  // 0x00611ae4: lb $a1, 3($s2)
    func_0057e190();  // 57e190                                 // 0x00611ae8: jal 0x57e190
    a0 = s3;                                                    // 0x00611aec: move $a0, $s3
    v0 = v0 & 0xff;                                             // 0x00611af0: andi $v0, $v0, 0xff
    if (v0 != 0) s0 = 0;                                        // 0x00611af4: movn $s0, $zero, $v0
    goto label_0x611b38;                                        // 0x00611af8: b 0x611b38
    v0 = s0;                                                    // 0x00611afc: move $v0, $s0
    v0 = 4 << 16;                                               // 0x00611b00: lui $v0, 4
label_0x611b04:
    a0 = s3 + 0x38;                                             // 0x00611b04: addiu $a0, $s3, 0x38
    a1 = s2 + 0x38;                                             // 0x00611b08: addiu $a1, $s2, 0x38
    a3 = 0;                                                     // 0x00611b0c: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x00611b10: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00611b14: jal 0x549a00
    t0 = sp + 0xac;                                             // 0x00611b18: addiu $t0, $sp, 0xac
    v1 = 1;                                                     // 0x00611b1c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x611b2c;                          // 0x00611b20: bne $v0, $v1, 0x611b2c
    /* nop */                                                   // 0x00611b24: nop 
    s0 = 0;                                                     // 0x00611b28: move $s0, $zero
label_0x611b2c:
    goto label_0x611b38;                                        // 0x00611b2c: b 0x611b38
    v0 = s0;                                                    // 0x00611b30: move $v0, $s0
label_0x611b34:
    v0 = 0;                                                     // 0x00611b34: move $v0, $zero
label_0x611b38:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00611b38: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00611b3c: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00611b40: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00611b44: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00611b48: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00611b4c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00611b50: lq $s0, 0x10($sp)
    return;                                                     // 0x00611b54: jr $ra
    sp = sp + 0xb0;                                             // 0x00611b58: addiu $sp, $sp, 0xb0
}