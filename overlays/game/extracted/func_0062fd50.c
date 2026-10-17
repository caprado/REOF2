void func_0062fd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x0062fd50: addiu $sp, $sp, -0x170
    v1 = 3;                                                     // 0x0062fd54: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0062fd58: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0062fd5c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0062fd60: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0062fd64: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0062fd68: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0062fd6c: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x0062fd70: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0062fd74: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x0062fd78: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0062fd7c: sq $s2, 0x30($sp)
    a1 = 0x72 << 16;                                            // 0x0062fd80: lui $a1, 0x72
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0062fd84: sq $s1, 0x20($sp)
    s3 = a2;                                                    // 0x0062fd88: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062fd8c: sq $s0, 0x10($sp)
    a1 = 0x0071f790;  // a1 + -0x870                            // 0x0062fd90: addiu $a1, $a1, -0x870
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062fd94: swc1 $f20, 0($sp)
    a0 = sp + 0x110;                                            // 0x0062fd98: addiu $a0, $sp, 0x110
label_0x62fd9c:
    v0 = *(vec128_t*)(a1);                                      // 0x0062fd9c: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0062fda0: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x0062fda4: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x0062fda8: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x0062fdac: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x62fd9c;                            // 0x0062fdb0: bgtz $v1, 0x62fd9c
    /* nop */                                                   // 0x0062fdb4: nop 
    a1 = 0x72 << 16;                                            // 0x0062fdb8: lui $a1, 0x72
    a0 = sp + 0xe0;                                             // 0x0062fdbc: addiu $a0, $sp, 0xe0
    a1 = 0x0071f7c0;  // a1 + -0x840                            // 0x0062fdc0: addiu $a1, $a1, -0x840
    v1 = 3;                                                     // 0x0062fdc4: addiu $v1, $zero, 3
label_0x62fdc8:
    v0 = *(vec128_t*)(a1);                                      // 0x0062fdc8: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0062fdcc: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x0062fdd0: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x0062fdd4: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x0062fdd8: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x62fdc8;                            // 0x0062fddc: bgtz $v1, 0x62fdc8
    /* nop */                                                   // 0x0062fde0: nop 
    v1 = sp + 0x140;                                            // 0x0062fde4: addiu $v1, $sp, 0x140
    if (v1 == 0) goto label_0x62fe0c;                           // 0x0062fde8: beqz $v1, 0x62fe0c
    v0 = 0xc;                                                   // 0x0062fdec: addiu $v0, $zero, 0xc
label_0x62fdf0:
    *(uint8_t*)(v1) = 0;                                        // 0x0062fdf0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0062fdf4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0062fdf8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0062fdfc: nop 
    /* nop */                                                   // 0x0062fe00: nop 
    if (v0 != 0) goto label_0x62fdf0;                           // 0x0062fe04: bnez $v0, 0x62fdf0
    /* nop */                                                   // 0x0062fe08: nop 
label_0x62fe0c:
    v0 = 0x2710;                                                // 0x0062fe0c: addiu $v0, $zero, 0x2710
    s7 = -1;                                                    // 0x0062fe10: addiu $s7, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062fe14: mtc1 $v0, $f0
    fp = 0;                                                     // 0x0062fe18: move $fp, $zero
    s2 = 0;                                                     // 0x0062fe1c: move $s2, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0062fe20: cvt.s.w $f20, $f0
    v1 = (int64_t)s2 << 0x38;                                   // 0x0062fe24: dsll32 $v1, $s2, 0x18
label_0x62fe28:
    a2 = s5 + 0x38;                                             // 0x0062fe28: addiu $a2, $s5, 0x38
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062fe2c: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x0062fe30: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0062fe34: addu $v0, $v0, $v1
    s1 = v0 << 2;                                               // 0x0062fe38: sll $s1, $v0, 2
    v0 = s1 + sp;                                               // 0x0062fe3c: addu $v0, $s1, $sp
    s0 = v0 + 0x110;                                            // 0x0062fe40: addiu $s0, $v0, 0x110
    a0 = s0;                                                    // 0x0062fe44: move $a0, $s0
    func_003434f0();  // 3434f0                                 // 0x0062fe48: jal 0x3434f0
    a1 = s0;                                                    // 0x0062fe4c: move $a1, $s0
    v0 = s1 + sp;                                               // 0x0062fe50: addu $v0, $s1, $sp
    a2 = s5 + 0x38;                                             // 0x0062fe54: addiu $a2, $s5, 0x38
    s6 = v0 + 0xe0;                                             // 0x0062fe58: addiu $s6, $v0, 0xe0
    a0 = s6;                                                    // 0x0062fe5c: move $a0, $s6
    func_003434f0();  // 3434f0                                 // 0x0062fe60: jal 0x3434f0
    a1 = s6;                                                    // 0x0062fe64: move $a1, $s6
    v0 = s1 + sp;                                               // 0x0062fe68: addu $v0, $s1, $sp
    a0 = s6;                                                    // 0x0062fe6c: move $a0, $s6
    s1 = v0 + 0xb0;                                             // 0x0062fe70: addiu $s1, $v0, 0xb0
    a1 = s0;                                                    // 0x0062fe74: move $a1, $s0
    a2 = s1;                                                    // 0x0062fe78: move $a2, $s1
    a3 = sp + 0x160;                                            // 0x0062fe7c: addiu $a3, $sp, 0x160
    t0 = -1;                                                    // 0x0062fe80: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062fe84: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062fe88: jal 0x549660
    t2 = sp + 0x16c;                                            // 0x0062fe8c: addiu $t2, $sp, 0x16c
    if (v0 == 0) goto label_0x62feec;                           // 0x0062fe90: beqz $v0, 0x62feec
    /* nop */                                                   // 0x0062fe94: nop 
    v1 = *(int32_t*)((sp) + 0x16c);                             // 0x0062fe98: lw $v1, 0x16c($sp)
    v0 = v1 & 1;                                                // 0x0062fe9c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x62fef0;                           // 0x0062fea0: beqz $v0, 0x62fef0
    v0 = s2 + 1;                                                // 0x0062fea4: addiu $v0, $s2, 1
    v0 = 0x10 << 16;                                            // 0x0062fea8: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x0062feac: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x62feec;                           // 0x0062feb0: beqz $v0, 0x62feec
    a1 = s1;                                                    // 0x0062feb4: move $a1, $s1
    func_00191ac0();  // 191ac0                                 // 0x0062feb8: jal 0x191ac0
    a0 = s5 + 0x38;                                             // 0x0062febc: addiu $a0, $s5, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0062fec0: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x62feec;                         // 0x0062fec4: bc1f 0x62feec
    a0 = sp + 0x160;                                            // 0x0062fec8: addiu $a0, $sp, 0x160
    s7 = (int64_t)s2 << 0x38;                                   // 0x0062fecc: dsll32 $s7, $s2, 0x18
    FPU_F20 = FPU_F0;                                           // 0x0062fed0: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x0062fed4: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0062fed8: lwc1 $f0, 8($a0)
    v1 = sp + 0x150;                                            // 0x0062fedc: addiu $v1, $sp, 0x150
    s7 = (int64_t)s7 >> 0x38;                                   // 0x0062fee0: dsra32 $s7, $s7, 0x18
    *(uint64_t*)(v1) = v0;                                      // 0x0062fee4: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0062fee8: swc1 $f0, 8($v1)
label_0x62feec:
    v0 = s2 + 1;                                                // 0x0062feec: addiu $v0, $s2, 1
label_0x62fef0:
    s2 = (int64_t)v0 << 0x38;                                   // 0x0062fef0: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0062fef4: dsra32 $s2, $s2, 0x18
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x0062fef8: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x62fe28;                           // 0x0062fefc: bnez $v0, 0x62fe28
    v1 = (int64_t)s2 << 0x38;                                   // 0x0062ff00: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)s7 << 0x38;                                   // 0x0062ff04: dsll32 $v1, $s7, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062ff08: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x62ff90;                            // 0x0062ff0c: bltz $v1, 0x62ff90
    v0 = fp;                                                    // 0x0062ff10: move $v0, $fp
    v0 = v1 << 1;                                               // 0x0062ff14: sll $v0, $v1, 1
    a0 = s5 + 0x38;                                             // 0x0062ff18: addiu $a0, $s5, 0x38
    v0 = v0 + v1;                                               // 0x0062ff1c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0062ff20: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0062ff24: addu $v0, $v0, $sp
    s0 = v0 + 0xb0;                                             // 0x0062ff28: addiu $s0, $v0, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x0062ff2c: jal 0x349ed0
    a1 = s0;                                                    // 0x0062ff30: move $a1, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062ff34: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x0062ff38: lh $v0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062ff3c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0062ff40: subu $v0, $v1, $v0
    fp = (int64_t)v0 << 0x30;                                   // 0x0062ff44: dsll32 $fp, $v0, 0x10
    if (s4 == 0) goto label_0x62ff6c;                           // 0x0062ff48: beqz $s4, 0x62ff6c
    fp = (int64_t)fp >> 0x30;                                   // 0x0062ff4c: dsra32 $fp, $fp, 0x10
    v0 = sp + 0x150;                                            // 0x0062ff50: addiu $v0, $sp, 0x150
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0062ff54: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0062ff58: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062ff5c: lwc1 $f0, 8($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x0062ff60: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x0062ff64: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0062ff68: swc1 $f0, 8($s4)
label_0x62ff6c:
    if (s3 == 0) goto label_0x62ff8c;                           // 0x0062ff6c: beqz $s3, 0x62ff8c
    /* nop */                                                   // 0x0062ff70: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0062ff74: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0062ff78: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0062ff7c: lwc1 $f0, 8($s0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x0062ff80: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x0062ff84: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0062ff88: swc1 $f0, 8($s3)
label_0x62ff8c:
    v0 = fp;                                                    // 0x0062ff8c: move $v0, $fp
label_0x62ff90:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0062ff90: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0062ff94: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0062ff98: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0062ff9c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0062ffa0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0062ffa4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0062ffa8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0062ffac: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0062ffb0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0062ffb4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0062ffb8: lq $s0, 0x10($sp)
    return;                                                     // 0x0062ffbc: jr $ra
    sp = sp + 0x170;                                            // 0x0062ffc0: addiu $sp, $sp, 0x170
}