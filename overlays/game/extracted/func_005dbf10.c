void func_005dbf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005dbf10: addiu $sp, $sp, -0x50
    v1 = 0x42f4 << 16;                                          // 0x005dbf14: lui $v1, 0x42f4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005dbf18: sd $ra, 0x30($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005dbf1c: mtc1 $v1, $f1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005dbf20: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005dbf24: sq $s0, 0x10($sp)
    v1 = 1;                                                     // 0x005dbf28: addiu $v1, $zero, 1
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005dbf2c: swc1 $f22, 8($sp)
    s0 = a0;                                                    // 0x005dbf30: move $s0, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005dbf34: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005dbf38: swc1 $f20, 0($sp)
    FPU_F0 = *(float*)((a0) + 0xb8);  // Load float             // 0x005dbf3c: lwc1 $f0, 0xb8($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005dbf40: sb $v1, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005dbf44: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)0xc) ? 1 : 0;                // 0x005dbf48: sltiu $at, $a2, 0xc
    if (at == 0) goto label_0x5dc38c;                           // 0x005dbf4c: beqz $at, 0x5dc38c
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x005dbf50: mul.s $f20, $f1, $f0
    a1 = 0x75 << 16;                                            // 0x005dbf54: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005dbf58: sll $v1, $a2, 2
    a1 = 0x00752800;  // a1 + 0x2800                            // 0x005dbf5c: addiu $a1, $a1, 0x2800
    v1 = v1 + a1;                                               // 0x005dbf60: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005dbf64: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005dbf68: jr $v1
    /* nop */                                                   // 0x005dbf6c: nop 
    v0 = a2 + 1;                                                // 0x005dbf70: addiu $v0, $a2, 1
    a1 = 0x10;                                                  // 0x005dbf74: addiu $a1, $zero, 0x10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dbf78: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dbf7c: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dbf80: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005dbf84: andi $v0, $v0, 0xfe
    func_005decc0();  // 5decc0                                 // 0x005dbf88: jal 0x5decc0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dbf8c: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005dbf90: move $a0, $s0
    a1 = 8;                                                     // 0x005dbf94: addiu $a1, $zero, 8
    func_005abda0();  // 5abda0                                 // 0x005dbf98: jal 0x5abda0
    a2 = 1;                                                     // 0x005dbf9c: addiu $a2, $zero, 1
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005dbfa0: lwc1 $f0, 0x170($s0)
    goto label_0x5dc38c;                                        // 0x005dbfa4: b 0x5dc38c
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005dbfa8: swc1 $f0, 0xc5c($s0)
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005dbfac: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x005dbfb0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5dbfc4;                          // 0x005dbfb4: beq $v1, $v0, 0x5dbfc4
    /* nop */                                                   // 0x005dbfb8: nop 
    goto label_0x5dbfc8;                                        // 0x005dbfbc: b 0x5dbfc8
    FPU_F22 = *(float*)((s0) + 0x170);  // Load float           // 0x005dbfc0: lwc1 $f22, 0x170($s0)
label_0x5dbfc4:
    FPU_F22 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005dbfc4: lwc1 $f22, 0xc5c($s0)
label_0x5dbfc8:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x005dbfc8: lw $v1, 0x34($s0)
    v0 = 0x3f80 << 16;                                          // 0x005dbfcc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dbfd0: mtc1 $v0, $f12
    v0 = *(int32_t*)((v1) + 0x828);                             // 0x005dbfd4: lw $v0, 0x828($v1)
    FPU_F21 = *(float*)((v0) + 0x34);  // Load float            // 0x005dbfd8: lwc1 $f21, 0x34($v0)
    func_0055eb00();  // 55eb00                                 // 0x005dbfdc: jal 0x55eb00
    a0 = s0;                                                    // 0x005dbfe0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dbfe4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dbfe8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc000;                           // 0x005dbfec: blez $v1, 0x5dc000
    FPU_F0 = FPU_F21 - FPU_F22;                                 // 0x005dbff0: sub.s $f0, $f21, $f22
    v1 = 0xa;                                                   // 0x005dbff4: addiu $v1, $zero, 0xa
    goto label_0x5dc254;                                        // 0x005dbff8: b 0x5dc254
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dbffc: sb $v1, 0xa($s0)
label_0x5dc000:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005dc000: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5dc254;                          // 0x005dc004: bc1t 0x5dc254
    /* nop */                                                   // 0x005dc008: nop 
    v1 = *(int16_t*)((s0) + 0x90);                              // 0x005dc00c: lh $v1, 0x90($s0)
    if (v1 != 0) goto label_0x5dc254;                           // 0x005dc010: bnez $v1, 0x5dc254
    /* nop */                                                   // 0x005dc014: nop 
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005dc018: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x005dc01c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5dc254;                          // 0x005dc020: beq $a0, $v1, 0x5dc254
    a0 = s0;                                                    // 0x005dc024: move $a0, $s0
    func_0057caf0();  // 57caf0                                 // 0x005dc028: jal 0x57caf0
    /* nop */                                                   // 0x005dc02c: nop 
    if (v0 == 0) goto label_0x5dc1a4;                           // 0x005dc030: beqz $v0, 0x5dc1a4
    /* nop */                                                   // 0x005dc034: nop 
    v0 = 0x72 << 16;                                            // 0x005dc038: lui $v0, 0x72
    a1 = sp + 0x40;                                             // 0x005dc03c: addiu $a1, $sp, 0x40
    v0 = 0x0071c638;  // v0 + -0x39c8                           // 0x005dc040: addiu $v0, $v0, -0x39c8
    v1 = 2;                                                     // 0x005dc044: addiu $v1, $zero, 2
    a0 = g_0071c638;  // Global at 0x0071c638                   // 0x005dc048: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005dc04c: lwc1 $f0, 8($v0)
    *(uint64_t*)(a1) = a0;                                      // 0x005dc050: sd $a0, 0($a1)
    v0 = 0xff;                                                  // 0x005dc054: addiu $v0, $zero, 0xff
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005dc058: swc1 $f0, 8($a1)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dc05c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc060: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x005dc064: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005dc068: sb $v1, 0x115($s0)
    a1 = *(uint8_t*)((s0) + 0x11a);                             // 0x005dc06c: lbu $a1, 0x11a($s0)
    if (a1 == v0) goto label_0x5dc088;                          // 0x005dc070: beq $a1, $v0, 0x5dc088
    /* nop */                                                   // 0x005dc074: nop 
    func_006372c0();  // 6372c0                                 // 0x005dc078: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x119);                             // 0x005dc07c: lbu $a0, 0x119($s0)
    goto label_0x5dc098;                                        // 0x005dc080: b 0x5dc098
    s1 = v0;                                                    // 0x005dc084: move $s1, $v0
label_0x5dc088:
    a1 = *(uint8_t*)((s0) + 0x118);                             // 0x005dc088: lbu $a1, 0x118($s0)
    func_006372c0();  // 6372c0                                 // 0x005dc08c: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x117);                             // 0x005dc090: lbu $a0, 0x117($s0)
    s1 = v0;                                                    // 0x005dc094: move $s1, $v0
label_0x5dc098:
    if (s1 == 0) goto label_0x5dc0fc;                           // 0x005dc098: beqz $s1, 0x5dc0fc
    /* nop */                                                   // 0x005dc09c: nop 
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005dc0a0: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005dc0a4: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005dc0a8: lwc1 $f1, -0x7e64($gp)
    a0 = sp + 0x40;                                             // 0x005dc0ac: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc0b0: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005dc0b4: mtc1 $v1, $f2
    /* nop */                                                   // 0x005dc0b8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005dc0bc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005dc0c0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005dc0c4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005dc0c8: nop 
    /* nop */                                                   // 0x005dc0cc: nop 
    func_00191970();  // 191970                                 // 0x005dc0d0: jal 0x191970
    /* nop */                                                   // 0x005dc0d4: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005dc0d8: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005dc0dc: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dc0e0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005dc0e4: swc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F21;  // Store float           // 0x005dc0e8: swc1 $f21, 0x3c($s0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005dc0ec: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005dc0f0: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dc0f4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005dc0f8: swc1 $f0, 0x40($s0)
label_0x5dc0fc:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dc0fc: lh $v1, 0x92($s0)
    v0 = 0x4210 << 16;                                          // 0x005dc100: lui $v0, 0x4210
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc104: mtc1 $v0, $f0
    v0 = v1 + -0x8000;                                          // 0x005dc108: addiu $v0, $v1, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dc10c: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc110: lwc1 $f1, 0x3c($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dc114: lbu $v0, -0x5f20($gp)
    FPU_F1 = FPU_F1 - FPU_F22;                                  // 0x005dc118: sub.s $f1, $f1, $f22
    FPU_F1 = FPU_F20 - FPU_F1;                                  // 0x005dc11c: sub.s $f1, $f20, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005dc120: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x005dc124: nop 
    /* nop */                                                   // 0x005dc128: nop 
    if (v0 < 0) goto label_0x5dc140;                            // 0x005dc12c: bltz $v0, 0x5dc140
    /* nop */                                                   // 0x005dc130: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc134: mtc1 $v0, $f0
    goto label_0x5dc15c;                                        // 0x005dc138: b 0x5dc15c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005dc13c: cvt.s.w $f0, $f0
label_0x5dc140:
    v1 = (unsigned)v0 >> 1;                                     // 0x005dc140: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005dc144: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005dc148: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005dc14c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005dc150: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005dc154: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005dc158: add.s $f0, $f0, $f0
label_0x5dc15c:
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005dc15c: mul.s $f1, $f0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005dc160: mtc1 $zero, $f0
    /* nop */                                                   // 0x005dc164: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005dc168: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5dc178;                          // 0x005dc16c: bc1t 0x5dc178
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x005dc170: swc1 $f1, 0xd28($s0)
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x005dc174: swc1 $f0, 0xd28($s0)
label_0x5dc178:
    v0 = 1;                                                     // 0x005dc178: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005dc17c: move $a0, $s0
    *(uint8_t*)((s0) + 0xc9e) = v0;                             // 0x005dc180: sb $v0, 0xc9e($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc184: mtc1 $zero, $f12
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005dc188: lhu $v0, 0x546($s0)
    a1 = 0xa;                                                   // 0x005dc18c: addiu $a1, $zero, 0xa
    v0 = v0 | 4;                                                // 0x005dc190: ori $v0, $v0, 4
    func_005decc0();  // 5decc0                                 // 0x005dc194: jal 0x5decc0
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005dc198: sh $v0, 0x546($s0)
    goto label_0x5dc258;                                        // 0x005dc19c: b 0x5dc258
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc1a0: lwc1 $f0, 0x3c($s0)
label_0x5dc1a4:
    v0 = 0x42f0 << 16;                                          // 0x005dc1a4: lui $v0, 0x42f0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc1a8: mtc1 $v0, $f12
    func_005dee60();  // 5dee60                                 // 0x005dc1ac: jal 0x5dee60
    a0 = s0;                                                    // 0x005dc1b0: move $a0, $s0
    if (v0 == 0) goto label_0x5dc254;                           // 0x005dc1b4: beqz $v0, 0x5dc254
    FPU_F1 = FPU_F21 - FPU_F22;                                 // 0x005dc1b8: sub.s $f1, $f21, $f22
    v0 = 0x4210 << 16;                                          // 0x005dc1bc: lui $v0, 0x4210
    v1 = 3;                                                     // 0x005dc1c0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dc1c4: sb $v1, 0xa($s0)
    FPU_F1 = FPU_F20 - FPU_F1;                                  // 0x005dc1c8: sub.s $f1, $f20, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc1cc: mtc1 $v0, $f0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc1d0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005dc1d4: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc1d8: sb $v0, 0x115($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dc1dc: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005dc1e0: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dc1e4: sh $v0, 0x92($s0)
    *(float*)((s0) + 0x3c) = FPU_F21;  // Store float           // 0x005dc1e8: swc1 $f21, 0x3c($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dc1ec: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5dc204;                            // 0x005dc1f0: bltz $v0, 0x5dc204
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005dc1f4: div.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc1f8: mtc1 $v0, $f0
    goto label_0x5dc220;                                        // 0x005dc1fc: b 0x5dc220
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005dc200: cvt.s.w $f0, $f0
label_0x5dc204:
    v1 = (unsigned)v0 >> 1;                                     // 0x005dc204: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005dc208: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005dc20c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005dc210: mtc1 $v1, $f0
    /* nop */                                                   // 0x005dc214: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005dc218: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005dc21c: add.s $f0, $f0, $f0
label_0x5dc220:
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005dc220: mul.s $f1, $f0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005dc224: mtc1 $zero, $f0
    /* nop */                                                   // 0x005dc228: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005dc22c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5dc23c;                          // 0x005dc230: bc1t 0x5dc23c
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x005dc234: swc1 $f1, 0xd28($s0)
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x005dc238: swc1 $f0, 0xd28($s0)
label_0x5dc23c:
    v0 = 1;                                                     // 0x005dc23c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005dc240: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc244: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xc9e) = v0;                             // 0x005dc248: sb $v0, 0xc9e($s0)
    func_005decc0();  // 5decc0                                 // 0x005dc24c: jal 0x5decc0
    a1 = 0xa;                                                   // 0x005dc250: addiu $a1, $zero, 0xa
label_0x5dc254:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc254: lwc1 $f0, 0x3c($s0)
label_0x5dc258:
    FPU_cond = (FPU_F0 < FPU_F22);                              // 0x005dc258: c.lt.s $f0, $f22
    if (!FPU_cond) goto label_0x5dc38c;                         // 0x005dc25c: bc1f 0x5dc38c
    /* nop */                                                   // 0x005dc260: nop 
    goto label_0x5dc38c;                                        // 0x005dc264: b 0x5dc38c
    *(float*)((s0) + 0x3c) = FPU_F22;  // Store float           // 0x005dc268: swc1 $f22, 0x3c($s0)
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005dc26c: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x005dc270: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005dc274: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005dc278: lwc1 $f1, 0xd28($s0)
    v0 = 0x3f80 << 16;                                          // 0x005dc27c: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc280: lwc1 $f0, 0x3c($s0)
    a0 = s0;                                                    // 0x005dc284: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc288: mtc1 $v0, $f12
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005dc28c: add.s $f0, $f0, $f1
    func_0055eb00();  // 55eb00                                 // 0x005dc290: jal 0x55eb00
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005dc294: swc1 $f0, 0x3c($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc298: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc29c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc38c;                           // 0x005dc2a0: blez $v1, 0x5dc38c
    v1 = 4;                                                     // 0x005dc2a4: addiu $v1, $zero, 4
    goto label_0x5dc38c;                                        // 0x005dc2a8: b 0x5dc38c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dc2ac: sb $v1, 0xa($s0)
    v0 = a2 + 1;                                                // 0x005dc2b0: addiu $v0, $a2, 1
    a1 = 0x11;                                                  // 0x005dc2b4: addiu $a1, $zero, 0x11
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc2b8: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc2bc: mtc1 $zero, $f12
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005dc2c0: lwc1 $f0, 0x170($s0)
    func_005decc0();  // 5decc0                                 // 0x005dc2c4: jal 0x5decc0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005dc2c8: swc1 $f0, 0x3c($s0)
    goto label_0x5dc390;                                        // 0x005dc2cc: b 0x5dc390
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dc2d0: ld $ra, 0x30($sp)
    v0 = 0x3f80 << 16;                                          // 0x005dc2d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc2d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc2dc: jal 0x55eb00
    FPU_F20 = *(float*)((s0) + 0x170);  // Load float           // 0x005dc2e0: lwc1 $f20, 0x170($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc2e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc2e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc304;                           // 0x005dc2ec: blez $v1, 0x5dc304
    a0 = s0;                                                    // 0x005dc2f0: move $a0, $s0
    a1 = 1;                                                     // 0x005dc2f4: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x005dc2f8: addiu $a2, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dc2fc: jal 0x5de620
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005dc300: swc1 $f20, 0x3c($s0)
label_0x5dc304:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc304: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005dc308: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5dc38c;                         // 0x005dc30c: bc1f 0x5dc38c
    /* nop */                                                   // 0x005dc310: nop 
    goto label_0x5dc38c;                                        // 0x005dc314: b 0x5dc38c
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005dc318: swc1 $f20, 0x3c($s0)
    v0 = a2 + 1;                                                // 0x005dc31c: addiu $v0, $a2, 1
    a1 = 0x11;                                                  // 0x005dc320: addiu $a1, $zero, 0x11
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc324: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dc328: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc32c: sb $v0, 0xa($s0)
    goto label_0x5dc38c;                                        // 0x005dc330: b 0x5dc38c
    /* nop */                                                   // 0x005dc334: nop 
    v0 = 0x3f80 << 16;                                          // 0x005dc338: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc33c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc340: jal 0x55eb00
    FPU_F20 = *(float*)((s0) + 0x170);  // Load float           // 0x005dc344: lwc1 $f20, 0x170($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc348: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc34c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc378;                           // 0x005dc350: blez $v1, 0x5dc378
    /* nop */                                                   // 0x005dc354: nop 
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005dc358: swc1 $f20, 0x3c($s0)
    a0 = s0;                                                    // 0x005dc35c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc360: lbu $v0, 0x115($s0)
    a1 = 1;                                                     // 0x005dc364: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x005dc368: addiu $a2, $zero, 4
    v0 = v0 | 1;                                                // 0x005dc36c: ori $v0, $v0, 1
    func_005de620();  // 5de620                                 // 0x005dc370: jal 0x5de620
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc374: sb $v0, 0x115($s0)
label_0x5dc378:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dc378: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005dc37c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5dc38c;                         // 0x005dc380: bc1f 0x5dc38c
    /* nop */                                                   // 0x005dc384: nop 
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005dc388: swc1 $f20, 0x3c($s0)
label_0x5dc38c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dc38c: ld $ra, 0x30($sp)
label_0x5dc390:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005dc390: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005dc394: lq $s1, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005dc398: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005dc39c: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005dc3a0: lwc1 $f20, 0($sp)
    return;                                                     // 0x005dc3a4: jr $ra
    sp = sp + 0x50;                                             // 0x005dc3a8: addiu $sp, $sp, 0x50
}