void func_00580f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00580f10: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00580f14: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00580f18: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00580f1c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00580f20: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x00580f24: lw $s0, 0x11c($a0)
    if (s0 == 0) goto label_0x581380;                           // 0x00580f28: beqz $s0, 0x581380
    s1 = a0;                                                    // 0x00580f2c: move $s1, $a0
    a2 = 1;                                                     // 0x00580f30: addiu $a2, $zero, 1
    v1 = 3;                                                     // 0x00580f34: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 0xbbd) = a2;                             // 0x00580f38: sb $a2, 0xbbd($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x00580f3c: lbu $a1, 0xa($s1)
    if (a1 == v1) goto label_0x5812fc;                          // 0x00580f40: beq $a1, $v1, 0x5812fc
    v1 = 2;                                                     // 0x00580f44: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x581298;                          // 0x00580f48: beq $a1, $v1, 0x581298
    /* nop */                                                   // 0x00580f4c: nop 
    if (a1 == a2) goto label_0x581068;                          // 0x00580f50: beq $a1, $a2, 0x581068
    /* nop */                                                   // 0x00580f54: nop 
    if (a1 == 0) goto label_0x580f68;                           // 0x00580f58: beqz $a1, 0x580f68
    /* nop */                                                   // 0x00580f5c: nop 
    goto label_0x581384;                                        // 0x00580f60: b 0x581384
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00580f64: ld $ra, 0x30($sp)
label_0x580f68:
    v0 = a1 + 1;                                                // 0x00580f68: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00580f6c: sb $v0, 0xa($s1)
    func_0057df80();  // 57df80                                 // 0x00580f70: jal 0x57df80
    a1 = *(int8_t*)((s0) + 3);                                  // 0x00580f74: lb $a1, 3($s0)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00580f78: sh $v0, 0x92($s1)
    a2 = s0 + 0x38;                                             // 0x00580f7c: addiu $a2, $s0, 0x38
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00580f80: lwc1 $f1, 0x3c($s1)
    v0 = 0x428c << 16;                                          // 0x00580f84: lui $v0, 0x428c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00580f88: mtc1 $v0, $f0
    a0 = sp + 0x50;                                             // 0x00580f8c: addiu $a0, $sp, 0x50
    a1 = s1 + 0x38;                                             // 0x00580f90: addiu $a1, $s1, 0x38
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00580f94: add.s $f0, $f1, $f0
    func_00343410();  // 343410                                 // 0x00580f98: jal 0x343410
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00580f9c: swc1 $f0, 0x3c($s1)
    a0 = sp + 0x50;                                             // 0x00580fa0: addiu $a0, $sp, 0x50
    func_00191a70();  // 191a70                                 // 0x00580fa4: jal 0x191a70
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x00580fa8: sw $zero, 0x54($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00580fac: mtc1 $zero, $f1
    /* nop */                                                   // 0x00580fb0: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00580fb4: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x580fe8;                          // 0x00580fb8: bc1t 0x580fe8
    v0 = 0x4120 << 16;                                          // 0x00580fbc: lui $v0, 0x4120
    a0 = sp + 0x50;                                             // 0x00580fc0: addiu $a0, $sp, 0x50
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00580fc4: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x00580fc8: move $a1, $a0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00580fcc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00580fd0: nop 
    /* nop */                                                   // 0x00580fd4: nop 
    func_003435d0();  // 3435d0                                 // 0x00580fd8: jal 0x3435d0
    /* nop */                                                   // 0x00580fdc: nop 
    goto label_0x580ff4;                                        // 0x00580fe0: b 0x580ff4
    v0 = sp + 0x50;                                             // 0x00580fe4: addiu $v0, $sp, 0x50
label_0x580fe8:
    *(float*)((sp) + 0x58) = FPU_F1;  // Store float            // 0x00580fe8: swc1 $f1, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x00580fec: swc1 $f1, 0x50($sp)
    v0 = sp + 0x50;                                             // 0x00580ff0: addiu $v0, $sp, 0x50
label_0x580ff4:
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00580ff4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00580ff8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00580ffc: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xd1c) = FPU_F2;  // Store float           // 0x00581000: swc1 $f2, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F1;  // Store float           // 0x00581004: swc1 $f1, 0xd20($s1)
    *(float*)((s1) + 0xd24) = FPU_F0;  // Store float           // 0x00581008: swc1 $f0, 0xd24($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058100c: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x581024;                            // 0x00581010: bltz $v0, 0x581024
    v1 = (unsigned)v0 >> 1;                                     // 0x00581014: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00581018: mtc1 $v0, $f0
    goto label_0x58103c;                                        // 0x0058101c: b 0x58103c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00581020: cvt.s.w $f0, $f0
label_0x581024:
    v0 = v0 & 1;                                                // 0x00581024: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00581028: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058102c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00581030: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00581034: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00581038: add.s $f0, $f0, $f0
label_0x58103c:
    *(float*)((s1) + 0xd0) = FPU_F0;  // Store float            // 0x0058103c: swc1 $f0, 0xd0($s1)
    v0 = 0xa;                                                   // 0x00581040: addiu $v0, $zero, 0xa
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581044: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00581048: sh $v0, 0x12($s1)
    a0 = s1;                                                    // 0x0058104c: move $a0, $s1
    func_00582bf0();  // 582bf0                                 // 0x00581050: jal 0x582bf0
    a1 = 0x29;                                                  // 0x00581054: addiu $a1, $zero, 0x29
    func_0055efb0();  // 55efb0                                 // 0x00581058: jal 0x55efb0
    a0 = s1;                                                    // 0x0058105c: move $a0, $s1
    goto label_0x581380;                                        // 0x00581060: b 0x581380
    /* nop */                                                   // 0x00581064: nop 
label_0x581068:
    v0 = 0x3f80 << 16;                                          // 0x00581068: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058106c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581070: jal 0x55eb00
    /* nop */                                                   // 0x00581074: nop 
    v1 = *(uint8_t*)((s1) + 0x188);                             // 0x00581078: lbu $v1, 0x188($s1)
    a0 = *(uint8_t*)((s1) + 0x174);                             // 0x0058107c: lbu $a0, 0x174($s1)
    if (v1 == 0) goto label_0x5810c8;                           // 0x00581080: beqz $v1, 0x5810c8
    FPU_F20 = *(float*)((s1) + 0x170);  // Load float           // 0x00581084: lwc1 $f20, 0x170($s1)
    FPU_F1 = *(float*)((s1) + 0x184);  // Load float            // 0x00581088: lwc1 $f1, 0x184($s1)
    a1 = 0x4307 << 16;                                          // 0x0058108c: lui $a1, 0x4307
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00581090: mtc1 $a1, $f0
    a0 = a0 & 0xff;                                             // 0x00581094: andi $a0, $a0, 0xff
    v1 = 0xff;                                                  // 0x00581098: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x5810ac;                          // 0x0058109c: bne $a0, $v1, 0x5810ac
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005810a0: sub.s $f0, $f1, $f0
    goto label_0x5810c8;                                        // 0x005810a4: b 0x5810c8
    FPU_F20 = FPU_F0;                                           // 0x005810a8: mov.s $f20, $f0
label_0x5810ac:
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005810ac: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5810c0;                         // 0x005810b0: bc1f 0x5810c0
    /* nop */                                                   // 0x005810b4: nop 
    goto label_0x5810c8;                                        // 0x005810b8: b 0x5810c8
    FPU_F20 = FPU_F0;                                           // 0x005810bc: mov.s $f20, $f0
label_0x5810c0:
    FPU_F0 = FPU_F20;                                           // 0x005810c0: mov.s $f0, $f20
    FPU_F20 = FPU_F0;                                           // 0x005810c4: mov.s $f20, $f0
label_0x5810c8:
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005810c8: lwc1 $f1, 0xd0($s1)
    FPU_F0 = *(float*)((s1) + 0xd20);  // Load float            // 0x005810cc: lwc1 $f0, 0xd20($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005810d0: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005810d4: swc1 $f0, 0xd20($s1)
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x005810d8: lh $v1, 0x12($s1)
    v1 = v1 + -1;                                               // 0x005810dc: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x005810e0: sh $v1, 0x12($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005810e4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005810e8: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x581108;                           // 0x005810ec: blez $v1, 0x581108
    a0 = s1 + 0x38;                                             // 0x005810f0: addiu $a0, $s1, 0x38
    a2 = s1 + 0xd1c;                                            // 0x005810f4: addiu $a2, $s1, 0xd1c
    func_003434f0();  // 3434f0                                 // 0x005810f8: jal 0x3434f0
    a1 = a0;                                                    // 0x005810fc: move $a1, $a0
    goto label_0x58111c;                                        // 0x00581100: b 0x58111c
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00581104: lwc1 $f1, 0x3c($s1)
label_0x581108:
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x00581108: lwc1 $f1, 0xd20($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0058110c: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00581110: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00581114: swc1 $f0, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00581118: lwc1 $f1, 0x3c($s1)
label_0x58111c:
    FPU_F0 = *(float*)((s1) + 0x4e8);  // Load float            // 0x0058111c: lwc1 $f0, 0x4e8($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00581120: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00581124: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x581380;                          // 0x00581128: bc1t 0x581380
    /* nop */                                                   // 0x0058112c: nop 
    v0 = *(uint8_t*)((s1) + 0x188);                             // 0x00581130: lbu $v0, 0x188($s1)
    if (v0 == 0) goto label_0x581278;                           // 0x00581134: beqz $v0, 0x581278
    v0 = 2;                                                     // 0x00581138: addiu $v0, $zero, 2
    v0 = 3;                                                     // 0x0058113c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00581140: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00581144: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x58125c;                           // 0x00581148: blez $v0, 0x58125c
    v0 = 0x430e << 16;                                          // 0x0058114c: lui $v0, 0x430e
    v1 = 0x72 << 16;                                            // 0x00581150: lui $v1, 0x72
    v0 = 0x4170 << 16;                                          // 0x00581154: lui $v0, 0x4170
    v1 = 0x00718550;  // v1 + -0x7ab0                           // 0x00581158: addiu $v1, $v1, -0x7ab0
    a0 = sp + 0x40;                                             // 0x0058115c: addiu $a0, $sp, 0x40
    a1 = g_00718550;  // Global at 0x00718550                   // 0x00581160: ld $a1, 0($v1)
    FPU_F2 = *(float*)((v1) + 8);  // Load float                // 0x00581164: lwc1 $f2, 8($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00581168: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058116c: nop 
    FPU_F1 = FPU_F20 - FPU_F0;                                  // 0x00581170: sub.s $f1, $f20, $f0
    v0 = 0x4780 << 16;                                          // 0x00581174: lui $v0, 0x4780
    *(uint64_t*)(a0) = a1;                                      // 0x00581178: sd $a1, 0($a0)
    v1 = 0x10;                                                  // 0x0058117c: addiu $v1, $zero, 0x10
    *(float*)((a0) + 8) = FPU_F2;  // Store float               // 0x00581180: swc1 $f2, 8($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00581184: mtc1 $v0, $f0
    /* nop */                                                   // 0x00581188: nop 
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0058118c: swc1 $f1, 0x3c($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00581190: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00581194: div $zero, $v1, $v0
    /* nop */                                                   // 0x00581198: nop 
    /* nop */                                                   // 0x0058119c: nop 
    v0 = lo;                                                    // 0x005811a0: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005811a4: sh $v0, 0xe($s1)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005811a8: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005811ac: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005811b0: mtc1 $v0, $f2
    /* nop */                                                   // 0x005811b4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005811b8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005811bc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005811c0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005811c4: nop 
    /* nop */                                                   // 0x005811c8: nop 
    func_00191970();  // 191970                                 // 0x005811cc: jal 0x191970
    /* nop */                                                   // 0x005811d0: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005811d4: lh $v1, 0xe($s1)
    v0 = 0x4307 << 16;                                          // 0x005811d8: lui $v0, 0x4307
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005811dc: lwc1 $f0, 0x40($sp)
    a0 = s1;                                                    // 0x005811e0: move $a0, $s1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005811e4: mtc1 $v0, $f1
    a1 = 0x2b;                                                  // 0x005811e8: addiu $a1, $zero, 0x2b
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005811ec: mtc1 $zero, $f12
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005811f0: mtc1 $v1, $f2
    /* nop */                                                   // 0x005811f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005811f8: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005811fc: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x00581200: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00581204: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00581208: lwc1 $f0, 0x48($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0058120c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00581210: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00581214: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00581218: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd24) = FPU_F0;  // Store float           // 0x0058121c: swc1 $f0, 0xd24($s1)
    FPU_F2 = *(float*)((s1) + 0x184);  // Load float            // 0x00581220: lwc1 $f2, 0x184($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00581224: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00581228: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0058122c: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00581230: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00581234: mtc1 $v0, $f0
    /* nop */                                                   // 0x00581238: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0058123c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00581240: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00581244: nop 
    /* nop */                                                   // 0x00581248: nop 
    func_00582bf0();  // 582bf0                                 // 0x0058124c: jal 0x582bf0
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x00581250: swc1 $f0, 0xd20($s1)
    goto label_0x581380;                                        // 0x00581254: b 0x581380
    /* nop */                                                   // 0x00581258: nop 
label_0x58125c:
    a0 = s1;                                                    // 0x0058125c: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581260: mtc1 $v0, $f12
    a1 = 0x33;                                                  // 0x00581264: addiu $a1, $zero, 0x33
    func_00582bf0();  // 582bf0                                 // 0x00581268: jal 0x582bf0
    *(float*)((s1) + 0x3c) = FPU_F20;  // Store float           // 0x0058126c: swc1 $f20, 0x3c($s1)
    goto label_0x581380;                                        // 0x00581270: b 0x581380
    /* nop */                                                   // 0x00581274: nop 
label_0x581278:
    a0 = s1;                                                    // 0x00581278: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058127c: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581280: mtc1 $zero, $f12
    a1 = 0x2a;                                                  // 0x00581284: addiu $a1, $zero, 0x2a
    func_00582bf0();  // 582bf0                                 // 0x00581288: jal 0x582bf0
    *(float*)((s1) + 0x3c) = FPU_F20;  // Store float           // 0x0058128c: swc1 $f20, 0x3c($s1)
    goto label_0x581380;                                        // 0x00581290: b 0x581380
    /* nop */                                                   // 0x00581294: nop 
label_0x581298:
    v0 = 0x3f80 << 16;                                          // 0x00581298: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058129c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005812a0: jal 0x55eb00
    /* nop */                                                   // 0x005812a4: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005812a8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005812ac: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5812ec;                           // 0x005812b0: blez $v0, 0x5812ec
    a0 = s1;                                                    // 0x005812b4: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005812b8: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x5812dc;                           // 0x005812bc: blez $v0, 0x5812dc
    a0 = s1;                                                    // 0x005812c0: move $a0, $s1
    a0 = s1;                                                    // 0x005812c4: move $a0, $s1
    a1 = 4;                                                     // 0x005812c8: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x005812cc: jal 0x582310
    a2 = 0;                                                     // 0x005812d0: move $a2, $zero
    goto label_0x5812e8;                                        // 0x005812d4: b 0x5812e8
    /* nop */                                                   // 0x005812d8: nop 
label_0x5812dc:
    a1 = 4;                                                     // 0x005812dc: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x005812e0: jal 0x582310
    a2 = 2;                                                     // 0x005812e4: addiu $a2, $zero, 2
label_0x5812e8:
    a0 = s1;                                                    // 0x005812e8: move $a0, $s1
label_0x5812ec:
    func_00583460();  // 583460                                 // 0x005812ec: jal 0x583460
    a1 = 1;                                                     // 0x005812f0: addiu $a1, $zero, 1
    goto label_0x581380;                                        // 0x005812f4: b 0x581380
    /* nop */                                                   // 0x005812f8: nop 
label_0x5812fc:
    v0 = 0x3f80 << 16;                                          // 0x005812fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581300: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581304: jal 0x55eb00
    /* nop */                                                   // 0x00581308: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058130c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00581310: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58134c;                           // 0x00581314: blez $v1, 0x58134c
    /* nop */                                                   // 0x00581318: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0058131c: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x581340;                           // 0x00581320: blez $v0, 0x581340
    a0 = s1;                                                    // 0x00581324: move $a0, $s1
    a0 = s1;                                                    // 0x00581328: move $a0, $s1
    a1 = 1;                                                     // 0x0058132c: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00581330: jal 0x582310
    a2 = 0;                                                     // 0x00581334: move $a2, $zero
    goto label_0x581350;                                        // 0x00581338: b 0x581350
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x0058133c: lh $v1, 0x540($s1)
label_0x581340:
    a1 = 4;                                                     // 0x00581340: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00581344: jal 0x582310
    a2 = 6;                                                     // 0x00581348: addiu $a2, $zero, 6
label_0x58134c:
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x0058134c: lh $v1, 0x540($s1)
label_0x581350:
    if (v1 <= 0) goto label_0x581380;                           // 0x00581350: blez $v1, 0x581380
    /* nop */                                                   // 0x00581354: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00581358: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0058135c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00581360: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00581364: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00581368: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x581380;                           // 0x0058136c: blez $v1, 0x581380
    a0 = s1 + 0x38;                                             // 0x00581370: addiu $a0, $s1, 0x38
    a2 = s1 + 0xd1c;                                            // 0x00581374: addiu $a2, $s1, 0xd1c
    func_003434f0();  // 3434f0                                 // 0x00581378: jal 0x3434f0
    a1 = a0;                                                    // 0x0058137c: move $a1, $a0
label_0x581380:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00581380: ld $ra, 0x30($sp)
label_0x581384:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00581384: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00581388: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0058138c: lq $s0, 0x10($sp)
    return;                                                     // 0x00581390: jr $ra
    sp = sp + 0x60;                                             // 0x00581394: addiu $sp, $sp, 0x60
}