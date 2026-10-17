void func_005aff90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005aff90: addiu $sp, $sp, -0x90
    v0 = 0xc;                                                   // 0x005aff94: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005aff98: sd $ra, 0x70($sp)
    v1 = sp + 0x80;                                             // 0x005aff9c: addiu $v1, $sp, 0x80
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005affa0: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005affa4: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005affa8: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005affac: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005affb0: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x005affb4: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005affb8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005affbc: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005affc0: swc1 $f21, 4($sp)
    if (v1 == 0) goto label_0x5affe8;                           // 0x005affc4: beqz $v1, 0x5affe8
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005affc8: swc1 $f20, 0($sp)
label_0x5affcc:
    *(uint8_t*)(v1) = 0;                                        // 0x005affcc: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005affd0: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005affd4: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005affd8: nop 
    /* nop */                                                   // 0x005affdc: nop 
    if (v0 != 0) goto label_0x5affcc;                           // 0x005affe0: bnez $v0, 0x5affcc
    /* nop */                                                   // 0x005affe4: nop 
label_0x5affe8:
    func_003430c0();  // 3430c0                                 // 0x005affe8: jal 0x3430c0
    a0 = *(int16_t*)((s4) + 0xd24);                             // 0x005affec: lh $a0, 0xd24($s4)
    a0 = *(int16_t*)((s4) + 0xd24);                             // 0x005afff0: lh $a0, 0xd24($s4)
    func_00343100();  // 343100                                 // 0x005afff4: jal 0x343100
    FPU_F21 = FPU_F0;                                           // 0x005afff8: mov.s $f21, $f0
    v1 = 2;                                                     // 0x005afffc: addiu $v1, $zero, 2
    if (s3 == v1) goto label_0x5b0060;                          // 0x005b0000: beq $s3, $v1, 0x5b0060
    FPU_F20 = FPU_F0;                                           // 0x005b0004: mov.s $f20, $f0
    a0 = 1;                                                     // 0x005b0008: addiu $a0, $zero, 1
    if (s3 == a0) goto label_0x5b004c;                          // 0x005b000c: beq $s3, $a0, 0x5b004c
    /* nop */                                                   // 0x005b0010: nop 
    if (s3 == 0) goto label_0x5b0024;                           // 0x005b0014: beqz $s3, 0x5b0024
    /* nop */                                                   // 0x005b0018: nop 
    goto label_0x5b0078;                                        // 0x005b001c: b 0x5b0078
    /* nop */                                                   // 0x005b0020: nop 
label_0x5b0024:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0024: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0028: nop 
    a0 = v0 & 0xffff;                                           // 0x005b002c: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x005b0030: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b0034: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b0038: nop 
    /* nop */                                                   // 0x005b003c: nop 
    v1 = hi;                                                    // 0x005b0040: mfhi $v1
    goto label_0x5b022c;                                        // 0x005b0044: b 0x5b022c
    s2 = v1 + 2;                                                // 0x005b0048: addiu $s2, $v1, 2
label_0x5b004c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b004c: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0050: nop 
    v1 = v0 & 0xffff;                                           // 0x005b0054: andi $v1, $v0, 0xffff
    goto label_0x5b022c;                                        // 0x005b0058: b 0x5b022c
    s2 = v1 & 1;                                                // 0x005b005c: andi $s2, $v1, 1
label_0x5b0060:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0060: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0064: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b0068: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005b006c: andi $v1, $v1, 1
    goto label_0x5b022c;                                        // 0x005b0070: b 0x5b022c
    s2 = v1 + 1;                                                // 0x005b0074: addiu $s2, $v1, 1
label_0x5b0078:
    goto label_0x5b023c;                                        // 0x005b0078: b 0x5b023c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005b007c: ld $ra, 0x70($sp)
label_0x5b0080:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0080: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0084: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b0088: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b008c: addiu $a0, $zero, 1
    v1 = v1 & 0x3ff;                                            // 0x005b0090: andi $v1, $v1, 0x3ff
    v0 = 0x4120 << 16;                                          // 0x005b0094: lui $v0, 0x4120
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b0098: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b009c: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b00a0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005b00a4: div.s $f1, $f2, $f1
    FPU_F0 = *(float*)((gp) + -0x7e44);  // Load float          // 0x005b00a8: lwc1 $f0, -0x7e44($gp)
    /* nop */                                                   // 0x005b00ac: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b00b0: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b00b4: jal 0x1ae5c0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x005b00b8: swc1 $f0, 0x80($sp)
    v1 = v0 & 0xffff;                                           // 0x005b00bc: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b00c0: addiu $a0, $zero, 1
    v1 = v1 & 0x3ff;                                            // 0x005b00c4: andi $v1, $v1, 0x3ff
    v0 = 0x4120 << 16;                                          // 0x005b00c8: lui $v0, 0x4120
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b00cc: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b00d0: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b00d4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005b00d8: div.s $f1, $f2, $f1
    FPU_F0 = *(float*)((gp) + -0x7e40);  // Load float          // 0x005b00dc: lwc1 $f0, -0x7e40($gp)
    /* nop */                                                   // 0x005b00e0: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b00e4: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b00e8: jal 0x1ae5c0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b00ec: swc1 $f0, 0($s0)
    v1 = v0 & 0xffff;                                           // 0x005b00f0: andi $v1, $v0, 0xffff
    t2 = 0x62 << 16;                                            // 0x005b00f4: lui $t2, 0x62
    v1 = v1 & 0x3ff;                                            // 0x005b00f8: andi $v1, $v1, 0x3ff
    v0 = 0x4120 << 16;                                          // 0x005b00fc: lui $v0, 0x4120
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b0100: mtc1 $v1, $f2
    a0 = s4 + 0x50;                                             // 0x005b0104: addiu $a0, $s4, 0x50
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b0108: mtc1 $v0, $f1
    a1 = sp + 0x80;                                             // 0x005b010c: addiu $a1, $sp, 0x80
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b0110: cvt.s.w $f2, $f2
    a2 = 0 | 0xffff;                                            // 0x005b0114: ori $a2, $zero, 0xffff
    v0 = 1 << 16;                                               // 0x005b0118: lui $v0, 1
    a3 = 0xc6;                                                  // 0x005b011c: addiu $a3, $zero, 0xc6
    t0 = 0;                                                     // 0x005b0120: move $t0, $zero
    t2 = 0x00627f70;  // t2 + 0x7f70                            // 0x005b0124: addiu $t2, $t2, 0x7f70
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b0128: ori $t1, $v0, 0xa193
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005b012c: div.s $f1, $f2, $f1
    FPU_F0 = *(float*)((gp) + -0x7e40);  // Load float          // 0x005b0130: lwc1 $f0, -0x7e40($gp)
    /* nop */                                                   // 0x005b0134: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b0138: sub.s $f0, $f1, $f0
    func_00627180();  // 627180                                 // 0x005b013c: jal 0x627180
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005b0140: swc1 $f0, 0($s5)
    s1 = v0;                                                    // 0x005b0144: move $s1, $v0
    if (s1 == 0) goto label_0x5b0218;                           // 0x005b0148: beqz $s1, 0x5b0218
    /* nop */                                                   // 0x005b014c: nop 
    *(uint8_t*)((s1) + 4) = s3;                                 // 0x005b0150: sb $s3, 4($s1)
    if (s3 != 0) goto label_0x5b01f8;                           // 0x005b0154: bnez $s3, 0x5b01f8
    *(uint8_t*)((s1) + 5) = s2;                                 // 0x005b0158: sb $s2, 5($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b015c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0160: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005b0164: andi $a0, $v0, 0xffff
    v1 = 0x3f80 << 16;                                          // 0x005b0168: lui $v1, 0x3f80
    a0 = a0 & 3;                                                // 0x005b016c: andi $a0, $a0, 3
    a1 = 0x4170 << 16;                                          // 0x005b0170: lui $a1, 0x4170
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005b0174: mtc1 $a0, $f1
    a2 = 0x4000 << 16;                                          // 0x005b0178: lui $a2, 0x4000
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b017c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b0180: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b0184: cvt.s.w $f1, $f1
    a0 = 0x4120 << 16;                                          // 0x005b0188: lui $a0, 0x4120
    v1 = 0xf;                                                   // 0x005b018c: addiu $v1, $zero, 0xf
    FPU_F4 = FPU_F0 + FPU_F1;                                   // 0x005b0190: add.s $f4, $f0, $f1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005b0194: mtc1 $a2, $f0
    FPU_F1 = FPU_F4 * FPU_F21;                                  // 0x005b0198: mul.s $f1, $f4, $f21
    FPU_F3 = FPU_F4 / FPU_F0;                                   // 0x005b019c: div.s $f3, $f4, $f0
    *(float*)((s1) + 0xc0) = FPU_F1;  // Store float            // 0x005b01a0: swc1 $f1, 0xc0($s1)
    FPU_F1 = FPU_F4 * FPU_F20;                                  // 0x005b01a4: mul.s $f1, $f4, $f20
    *(float*)((s1) + 0xc4) = FPU_F3;  // Store float            // 0x005b01a8: swc1 $f3, 0xc4($s1)
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x005b01ac: swc1 $f1, 0xc8($s1)
    FPU_F1 = *(float*)((s1) + 0xc0);  // Load float             // 0x005b01b0: lwc1 $f1, 0xc0($s1)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005b01b4: mtc1 $a1, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005b01b8: mtc1 $a0, $f0
    /* nop */                                                   // 0x005b01bc: nop 
    FPU_F1 = -FPU_F1;                                           // 0x005b01c0: neg.s $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x005b01c4: div.s $f1, $f1, $f2
    *(float*)((s1) + 0xcc) = FPU_F1;  // Store float            // 0x005b01c8: swc1 $f1, 0xcc($s1)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x005b01cc: lwc1 $f1, 0xc4($s1)
    FPU_F1 = -FPU_F1;                                           // 0x005b01d0: neg.s $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005b01d4: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xd0) = FPU_F0;  // Store float            // 0x005b01d8: swc1 $f0, 0xd0($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x005b01dc: lwc1 $f0, 0xc8($s1)
    FPU_F0 = -FPU_F0;                                           // 0x005b01e0: neg.s $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005b01e4: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x005b01e8: nop 
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x005b01ec: swc1 $f0, 0xd4($s1)
    goto label_0x5b0218;                                        // 0x005b01f0: b 0x5b0218
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005b01f4: sb $v1, 0xb($s1)
label_0x5b01f8:
    *(uint32_t*)((s1) + 0xc8) = 0;                              // 0x005b01f8: sw $zero, 0xc8($s1)
    v1 = 1;                                                     // 0x005b01fc: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0xc4) = 0;                              // 0x005b0200: sw $zero, 0xc4($s1)
    *(uint32_t*)((s1) + 0xc0) = 0;                              // 0x005b0204: sw $zero, 0xc0($s1)
    *(uint32_t*)((s1) + 0xd4) = 0;                              // 0x005b0208: sw $zero, 0xd4($s1)
    *(uint32_t*)((s1) + 0xd0) = 0;                              // 0x005b020c: sw $zero, 0xd0($s1)
    *(uint32_t*)((s1) + 0xcc) = 0;                              // 0x005b0210: sw $zero, 0xcc($s1)
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005b0214: sb $v1, 0xb($s1)
label_0x5b0218:
    s2 = s2 + -1;                                               // 0x005b0218: addiu $s2, $s2, -1
label_0x5b021c:
    if (s2 != 0) goto label_0x5b0080;                           // 0x005b021c: bnez $s2, 0x5b0080
    /* nop */                                                   // 0x005b0220: nop 
    goto label_0x5b0238;                                        // 0x005b0224: b 0x5b0238
    /* nop */                                                   // 0x005b0228: nop 
label_0x5b022c:
    s0 = sp + 0x84;                                             // 0x005b022c: addiu $s0, $sp, 0x84
    goto label_0x5b021c;                                        // 0x005b0230: b 0x5b021c
    s5 = sp + 0x88;                                             // 0x005b0234: addiu $s5, $sp, 0x88
label_0x5b0238:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005b0238: ld $ra, 0x70($sp)
label_0x5b023c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005b023c: lwc1 $f21, 4($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005b0240: lq $s5, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b0244: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005b0248: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b024c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b0250: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b0254: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b0258: lq $s0, 0x10($sp)
    return;                                                     // 0x005b025c: jr $ra
    sp = sp + 0x90;                                             // 0x005b0260: addiu $sp, $sp, 0x90
}