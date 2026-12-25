/** @category game/entity @status complete @author caprado */
void func_005acef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005acef0: addiu $sp, $sp, -0xe0
    v0 = 2;                                                     // 0x005acef4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005acef8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005acefc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005acf00: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x005acf04: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005acf08: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005acf0c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005acf10: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005acf14: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005acf18: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005acf1c: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005acf20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005acf24: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005acf28: lbu $v1, 2($a1)
    s1 = *(int32_t*)((a2) + 4);                                 // 0x005acf2c: lw $s1, 4($a2)
    if (v1 != v0) goto label_0x5acf50;                          // 0x005acf30: bne $v1, $v0, 0x5acf50
    s2 = t0;                                                    // 0x005acf34: move $s2, $t0
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x005acf38: lbu $v1, 8($s4)
    v0 = 3;                                                     // 0x005acf3c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5acf50;                          // 0x005acf40: bne $v1, $v0, 0x5acf50
    v0 = 0;                                                     // 0x005acf44: move $v0, $zero
    goto label_0x5ad3e4;                                        // 0x005acf48: b 0x5ad3e4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005acf4c: ld $ra, 0x70($sp)
label_0x5acf50:
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x005acf50: lhu $v1, 0xe($s1)
    v0 = 0 | 0xffff;                                            // 0x005acf54: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x5acfa0;                          // 0x005acf58: bne $v1, $v0, 0x5acfa0
    a0 = sp + 0xb8;                                             // 0x005acf5c: addiu $a0, $sp, 0xb8
    a1 = s1;                                                    // 0x005acf60: move $a1, $s1
    func_00191780();  // 191780                                 // 0x005acf64: jal 0x191780
    a2 = s4 + 0x50;                                             // 0x005acf68: addiu $a2, $s4, 0x50
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005acf6c: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((sp) + 0xb8);  // Load float             // 0x005acf70: lwc1 $f2, 0xb8($sp)
    FPU_F1 = *(float*)((sp) + 0xbc);  // Load float             // 0x005acf74: lwc1 $f1, 0xbc($sp)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005acf78: lwc1 $f0, 0xc0($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005acf7c: add.s $f2, $f2, $f3
    *(float*)((sp) + 0xb8) = FPU_F2;  // Store float            // 0x005acf80: swc1 $f2, 0xb8($sp)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005acf84: lwc1 $f2, 0x3c($s4)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005acf88: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xbc) = FPU_F1;  // Store float            // 0x005acf8c: swc1 $f1, 0xbc($sp)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005acf90: lwc1 $f1, 0x40($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acf94: add.s $f0, $f0, $f1
    goto label_0x5acff0;                                        // 0x005acf98: b 0x5acff0
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x005acf9c: swc1 $f0, 0xc0($sp)
label_0x5acfa0:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005acfa0: lw $v0, 0x34($s4)
    v1 = v1 << 2;                                               // 0x005acfa4: sll $v1, $v1, 2
    a0 = sp + 0xb8;                                             // 0x005acfa8: addiu $a0, $sp, 0xb8
    a1 = s1;                                                    // 0x005acfac: move $a1, $s1
    v0 = v0 + v1;                                               // 0x005acfb0: addu $v0, $v0, $v1
    s0 = *(int32_t*)((v0) + 0x820);                             // 0x005acfb4: lw $s0, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005acfb8: jal 0x191780
    a2 = s0;                                                    // 0x005acfbc: move $a2, $s0
    FPU_F3 = *(float*)((s0) + 0x30);  // Load float             // 0x005acfc0: lwc1 $f3, 0x30($s0)
    FPU_F2 = *(float*)((sp) + 0xb8);  // Load float             // 0x005acfc4: lwc1 $f2, 0xb8($sp)
    FPU_F1 = *(float*)((sp) + 0xbc);  // Load float             // 0x005acfc8: lwc1 $f1, 0xbc($sp)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005acfcc: lwc1 $f0, 0xc0($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005acfd0: add.s $f2, $f2, $f3
    *(float*)((sp) + 0xb8) = FPU_F2;  // Store float            // 0x005acfd4: swc1 $f2, 0xb8($sp)
    FPU_F2 = *(float*)((s0) + 0x34);  // Load float             // 0x005acfd8: lwc1 $f2, 0x34($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005acfdc: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xbc) = FPU_F1;  // Store float            // 0x005acfe0: swc1 $f1, 0xbc($sp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005acfe4: lwc1 $f1, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005acfe8: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x005acfec: swc1 $f0, 0xc0($sp)
label_0x5acff0:
    v0 = *(uint8_t*)((s5) + 0x2b);                              // 0x005acff0: lbu $v0, 0x2b($s5)
    if (v0 != 0) goto label_0x5ad01c;                           // 0x005acff4: bnez $v0, 0x5ad01c
    a1 = sp + 0xb8;                                             // 0x005acff8: addiu $a1, $sp, 0xb8
    a0 = sp + 0xc8;                                             // 0x005acffc: addiu $a0, $sp, 0xc8
    v1 = *(int64_t*)(a1);                                       // 0x005ad000: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005ad004: lwc1 $f0, 8($a1)
    v0 = 1;                                                     // 0x005ad008: addiu $v0, $zero, 1
    *(uint64_t*)(a0) = v1;                                      // 0x005ad00c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005ad010: swc1 $f0, 8($a0)
    goto label_0x5ad038;                                        // 0x005ad014: b 0x5ad038
    *(uint8_t*)((s5) + 0x2b) = v0;                              // 0x005ad018: sb $v0, 0x2b($s5)
label_0x5ad01c:
    FPU_F2 = *(float*)((s5) + 0x30);  // Load float             // 0x005ad01c: lwc1 $f2, 0x30($s5)
    v0 = sp + 0xc8;                                             // 0x005ad020: addiu $v0, $sp, 0xc8
    FPU_F1 = *(float*)((s5) + 0x34);  // Load float             // 0x005ad024: lwc1 $f1, 0x34($s5)
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x005ad028: lwc1 $f0, 0x38($s5)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005ad02c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005ad030: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005ad034: swc1 $f0, 8($v0)
label_0x5ad038:
    v0 = sp + 0xb8;                                             // 0x005ad038: addiu $v0, $sp, 0xb8
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005ad03c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005ad040: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ad044: lwc1 $f0, 8($v0)
    *(float*)((s5) + 0x30) = FPU_F2;  // Store float            // 0x005ad048: swc1 $f2, 0x30($s5)
    *(float*)((s5) + 0x34) = FPU_F1;  // Store float            // 0x005ad04c: swc1 $f1, 0x34($s5)
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x005ad050: swc1 $f0, 0x38($s5)
    v0 = *(uint16_t*)((s1) + 0xc);                              // 0x005ad054: lhu $v0, 0xc($s1)
    if (v0 < 0) goto label_0x5ad06c;                            // 0x005ad058: bltz $v0, 0x5ad06c
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad05c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad060: mtc1 $v0, $f0
    goto label_0x5ad084;                                        // 0x005ad064: b 0x5ad084
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad068: cvt.s.w $f12, $f0
label_0x5ad06c:
    v0 = v0 & 1;                                                // 0x005ad06c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad070: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad074: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad078: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad07c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x005ad080: add.s $f12, $f12, $f12
label_0x5ad084:
    a0 = s5;                                                    // 0x005ad084: move $a0, $s5
    a1 = sp + 0xc8;                                             // 0x005ad088: addiu $a1, $sp, 0xc8
    func_0054a860();  // 54a860                                 // 0x005ad08c: jal 0x54a860
    a2 = sp + 0xb8;                                             // 0x005ad090: addiu $a2, $sp, 0xb8
    if (v0 != 0) goto label_0x5ad3bc;                           // 0x005ad094: bnez $v0, 0x5ad3bc
    /* nop */                                                   // 0x005ad098: nop 
    a0 = *(uint8_t*)((s5) + 0x19);                              // 0x005ad09c: lbu $a0, 0x19($s5)
    v0 = a0 & 0x50;                                             // 0x005ad0a0: andi $v0, $a0, 0x50
    if (v0 == 0) goto label_0x5ad304;                           // 0x005ad0a4: beqz $v0, 0x5ad304
    /* nop */                                                   // 0x005ad0a8: nop 
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x005ad0ac: lw $v0, 0x14($s5)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x005ad0b0: lbu $v0, 0x16($v0)
    v0 = v0 & 8;                                                // 0x005ad0b4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5ad248;                           // 0x005ad0b8: bnez $v0, 0x5ad248
    s0 = 0;                                                     // 0x005ad0bc: move $s0, $zero
    v0 = *(uint16_t*)((s1) + 0xc);                              // 0x005ad0c0: lhu $v0, 0xc($s1)
    if (v0 < 0) goto label_0x5ad0d8;                            // 0x005ad0c4: bltz $v0, 0x5ad0d8
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad0c8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad0cc: mtc1 $v0, $f0
    goto label_0x5ad0f0;                                        // 0x005ad0d0: b 0x5ad0f0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad0d4: cvt.s.w $f12, $f0
label_0x5ad0d8:
    v0 = v0 & 1;                                                // 0x005ad0d8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad0dc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad0e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad0e4: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad0e8: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x005ad0ec: add.s $f12, $f12, $f12
label_0x5ad0f0:
    a0 = a0 & 0x40;                                             // 0x005ad0f0: andi $a0, $a0, 0x40
    a1 = 0x4000;                                                // 0x005ad0f4: addiu $a1, $zero, 0x4000
    v1 = 0x4002;                                                // 0x005ad0f8: addiu $v1, $zero, 0x4002
    v0 = 2 << 16;                                               // 0x005ad0fc: lui $v0, 2
    if (a0 == 0) a1 = v1;                                       // 0x005ad100: movz $a1, $v1, $a0
    a2 = s5 + 0x1c;                                             // 0x005ad104: addiu $a2, $s5, 0x1c
    v1 = a1 & 0xffff;                                           // 0x005ad108: andi $v1, $a1, 0xffff
    a0 = sp + 0xc8;                                             // 0x005ad10c: addiu $a0, $sp, 0xc8
    a1 = sp + 0xb8;                                             // 0x005ad110: addiu $a1, $sp, 0xb8
    t0 = v1 + v0;                                               // 0x005ad114: addu $t0, $v1, $v0
    a3 = sp + 0xa8;                                             // 0x005ad118: addiu $a3, $sp, 0xa8
    t1 = 0;                                                     // 0x005ad11c: move $t1, $zero
    func_0054c1c0();  // 54c1c0                                 // 0x005ad120: jal 0x54c1c0
    t2 = sp + 0xd8;                                             // 0x005ad124: addiu $t2, $sp, 0xd8
    v1 = 1;                                                     // 0x005ad128: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ad248;                          // 0x005ad12c: bne $v0, $v1, 0x5ad248
    /* nop */                                                   // 0x005ad130: nop 
    a0 = *(int32_t*)((sp) + 0xd8);                              // 0x005ad134: lw $a0, 0xd8($sp)
    v0 = 0xffff << 16;                                          // 0x005ad138: lui $v0, 0xffff
    v0 = a0 & v0;                                               // 0x005ad13c: and $v0, $a0, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x005ad140: srl $v0, $v0, 0x10
    v0 = v0 & 0xf00;                                            // 0x005ad144: andi $v0, $v0, 0xf00
    v0 = (unsigned)v0 >> 8;                                     // 0x005ad148: srl $v0, $v0, 8
    *(uint32_t*)(s3) = v0;                                      // 0x005ad14c: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x005ad150: lw $v0, 0xd8($sp)
    v0 = v0 & 2;                                                // 0x005ad154: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5ad190;                           // 0x005ad158: beqz $v0, 0x5ad190
    /* nop */                                                   // 0x005ad15c: nop 
    a1 = *(int32_t*)(s3);                                       // 0x005ad160: lw $a1, 0($s3)
    v0 = 0x48 << 16;                                            // 0x005ad164: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x005ad168: addiu $v0, $v0, -0x68df
    a0 = a1 << 1;                                               // 0x005ad16c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ad170: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ad174: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005ad178: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005ad17c: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5ad1a4;                           // 0x005ad180: bnez $v0, 0x5ad1a4
    v0 = 1;                                                     // 0x005ad184: addiu $v0, $zero, 1
    goto label_0x5ad1a0;                                        // 0x005ad188: b 0x5ad1a0
    s6 = v1;                                                    // 0x005ad18c: move $s6, $v1
label_0x5ad190:
    v0 = *(int32_t*)(s3);                                       // 0x005ad190: lw $v0, 0($s3)
    s6 = 2;                                                     // 0x005ad194: addiu $s6, $zero, 2
    v0 = v0 + 0x10;                                             // 0x005ad198: addiu $v0, $v0, 0x10
    *(uint32_t*)(s3) = v0;                                      // 0x005ad19c: sw $v0, 0($s3)
label_0x5ad1a0:
    v0 = 1;                                                     // 0x005ad1a0: addiu $v0, $zero, 1
label_0x5ad1a4:
    *(uint8_t*)((s5) + 0x1b) = v0;                              // 0x005ad1a4: sb $v0, 0x1b($s5)
    if (s4 == 0) goto label_0x5ad1f8;                           // 0x005ad1a8: beqz $s4, 0x5ad1f8
    *(uint32_t*)(s2) = v0;                                      // 0x005ad1ac: sw $v0, 0($s2)
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x005ad1b0: lw $v0, 0xd8($sp)
    v0 = v0 & 0x4000;                                           // 0x005ad1b4: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x5ad1f8;                           // 0x005ad1b8: beqz $v0, 0x5ad1f8
    at = 0x31 << 16;                                            // 0x005ad1bc: lui $at, 0x31
    v0 = *(int32_t*)(s3);                                       // 0x005ad1c0: lw $v0, 0($s3)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005ad1c4: lhu $a0, 0x37bc($at)
    v1 = 0x47 << 16;                                            // 0x005ad1c8: lui $v1, 0x47
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x005ad1cc: addiu $v1, $v1, 0x76e0
    v0 = v0 << 1;                                               // 0x005ad1d0: sll $v0, $v0, 1
    a0 = a0 << 6;                                               // 0x005ad1d4: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x005ad1d8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005ad1dc: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005ad1e0: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x5ad1f8;                           // 0x005ad1e4: beqz $v0, 0x5ad1f8
    /* nop */                                                   // 0x005ad1e8: nop 
    v0 = *(uint8_t*)((s4) + 0x11b);                             // 0x005ad1ec: lbu $v0, 0x11b($s4)
    v0 = v0 | 1;                                                // 0x005ad1f0: ori $v0, $v0, 1
    *(uint8_t*)((s4) + 0x11b) = v0;                             // 0x005ad1f4: sb $v0, 0x11b($s4)
label_0x5ad1f8:
    if (s4 == 0) goto label_0x5ad248;                           // 0x005ad1f8: beqz $s4, 0x5ad248
    s0 = 1;                                                     // 0x005ad1fc: daddiu $s0, $zero, 1
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005ad200: lbu $v1, 2($s4)
    v0 = 9;                                                     // 0x005ad204: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x5ad244;                          // 0x005ad208: bne $v1, $v0, 0x5ad244
    /* nop */                                                   // 0x005ad20c: nop 
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005ad210: lwc1 $f2, 0x1c($s5)
    v0 = sp + 0xa8;                                             // 0x005ad214: addiu $v0, $sp, 0xa8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005ad218: lwc1 $f1, 0x20($s5)
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005ad21c: lwc1 $f0, 0x24($s5)
    *(float*)((s4) + 0x154) = FPU_F2;  // Store float           // 0x005ad220: swc1 $f2, 0x154($s4)
    *(float*)((s4) + 0x158) = FPU_F1;  // Store float           // 0x005ad224: swc1 $f1, 0x158($s4)
    *(float*)((s4) + 0x15c) = FPU_F0;  // Store float           // 0x005ad228: swc1 $f0, 0x15c($s4)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005ad22c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005ad230: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ad234: lwc1 $f0, 8($v0)
    *(float*)((s4) + 0x160) = FPU_F2;  // Store float           // 0x005ad238: swc1 $f2, 0x160($s4)
    *(float*)((s4) + 0x164) = FPU_F1;  // Store float           // 0x005ad23c: swc1 $f1, 0x164($s4)
    *(float*)((s4) + 0x168) = FPU_F0;  // Store float           // 0x005ad240: swc1 $f0, 0x168($s4)
label_0x5ad244:
    s0 = 1;                                                     // 0x005ad244: daddiu $s0, $zero, 1
label_0x5ad248:
    v0 = s0 & 0xff;                                             // 0x005ad248: andi $v0, $s0, 0xff
    if (v0 != 0) goto label_0x5ad304;                           // 0x005ad24c: bnez $v0, 0x5ad304
    /* nop */                                                   // 0x005ad250: nop 
    v0 = *(uint16_t*)((s1) + 0xc);                              // 0x005ad254: lhu $v0, 0xc($s1)
    if (v0 < 0) goto label_0x5ad26c;                            // 0x005ad258: bltz $v0, 0x5ad26c
    v1 = (unsigned)v0 >> 1;                                     // 0x005ad25c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ad260: mtc1 $v0, $f0
    goto label_0x5ad284;                                        // 0x005ad264: b 0x5ad284
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad268: cvt.s.w $f12, $f0
label_0x5ad26c:
    v0 = v0 & 1;                                                // 0x005ad26c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ad270: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ad274: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ad278: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005ad27c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x005ad280: add.s $f12, $f12, $f12
label_0x5ad284:
    v0 = 2 << 16;                                               // 0x005ad284: lui $v0, 2
    a0 = sp + 0xc8;                                             // 0x005ad288: addiu $a0, $sp, 0xc8
    a1 = sp + 0xb8;                                             // 0x005ad28c: addiu $a1, $sp, 0xb8
    a2 = s5 + 0x1c;                                             // 0x005ad290: addiu $a2, $s5, 0x1c
    a3 = sp + 0xa8;                                             // 0x005ad294: addiu $a3, $sp, 0xa8
    t1 = 0x4002;                                                // 0x005ad298: addiu $t1, $zero, 0x4002
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005ad29c: ori $t0, $v0, 0xffff
    func_0054c1c0();  // 54c1c0                                 // 0x005ad2a0: jal 0x54c1c0
    t2 = sp + 0xd8;                                             // 0x005ad2a4: addiu $t2, $sp, 0xd8
    v1 = 1;                                                     // 0x005ad2a8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ad304;                          // 0x005ad2ac: bne $v0, $v1, 0x5ad304
    /* nop */                                                   // 0x005ad2b0: nop 
    *(uint8_t*)((s5) + 0x1b) = v1;                              // 0x005ad2b4: sb $v1, 0x1b($s5)
    if (s4 == 0) goto label_0x5ad304;                           // 0x005ad2b8: beqz $s4, 0x5ad304
    *(uint32_t*)(s2) = v1;                                      // 0x005ad2bc: sw $v1, 0($s2)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005ad2c0: lbu $v1, 2($s4)
    v0 = 9;                                                     // 0x005ad2c4: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x5ad304;                          // 0x005ad2c8: bne $v1, $v0, 0x5ad304
    /* nop */                                                   // 0x005ad2cc: nop 
    FPU_F2 = *(float*)((s5) + 0x1c);  // Load float             // 0x005ad2d0: lwc1 $f2, 0x1c($s5)
    v0 = sp + 0xa8;                                             // 0x005ad2d4: addiu $v0, $sp, 0xa8
    FPU_F1 = *(float*)((s5) + 0x20);  // Load float             // 0x005ad2d8: lwc1 $f1, 0x20($s5)
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x005ad2dc: lwc1 $f0, 0x24($s5)
    *(float*)((s4) + 0x154) = FPU_F2;  // Store float           // 0x005ad2e0: swc1 $f2, 0x154($s4)
    *(float*)((s4) + 0x158) = FPU_F1;  // Store float           // 0x005ad2e4: swc1 $f1, 0x158($s4)
    *(float*)((s4) + 0x15c) = FPU_F0;  // Store float           // 0x005ad2e8: swc1 $f0, 0x15c($s4)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005ad2ec: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005ad2f0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ad2f4: lwc1 $f0, 8($v0)
    *(float*)((s4) + 0x160) = FPU_F2;  // Store float           // 0x005ad2f8: swc1 $f2, 0x160($s4)
    *(float*)((s4) + 0x164) = FPU_F1;  // Store float           // 0x005ad2fc: swc1 $f1, 0x164($s4)
    *(float*)((s4) + 0x168) = FPU_F0;  // Store float           // 0x005ad300: swc1 $f0, 0x168($s4)
label_0x5ad304:
    v0 = *(uint8_t*)((s5) + 0x1b);                              // 0x005ad304: lbu $v0, 0x1b($s5)
    if (v0 != 0) goto label_0x5ad374;                           // 0x005ad308: bnez $v0, 0x5ad374
    /* nop */                                                   // 0x005ad30c: nop 
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x005ad310: lbu $v0, 0x19($s5)
    v0 = v0 & 0x20;                                             // 0x005ad314: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5ad374;                           // 0x005ad318: beqz $v0, 0x5ad374
    a0 = sp + 0xc8;                                             // 0x005ad31c: addiu $a0, $sp, 0xc8
    a1 = sp + 0xb8;                                             // 0x005ad320: addiu $a1, $sp, 0xb8
    a2 = sp + 0x98;                                             // 0x005ad324: addiu $a2, $sp, 0x98
    a3 = sp + 0x88;                                             // 0x005ad328: addiu $a3, $sp, 0x88
    t0 = 0;                                                     // 0x005ad32c: move $t0, $zero
    t1 = 0;                                                     // 0x005ad330: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005ad334: jal 0x54bab0
    t2 = sp + 0xdf;                                             // 0x005ad338: addiu $t2, $sp, 0xdf
    a0 = 1;                                                     // 0x005ad33c: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x5ad374;                          // 0x005ad340: bne $v0, $a0, 0x5ad374
    v1 = 2;                                                     // 0x005ad344: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x005ad348: addiu $v0, $zero, 9
    *(uint8_t*)((s5) + 0x1b) = v1;                              // 0x005ad34c: sb $v1, 0x1b($s5)
    *(uint32_t*)(s2) = a0;                                      // 0x005ad350: sw $a0, 0($s2)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005ad354: lbu $v1, 2($s4)
    if (v1 != v0) goto label_0x5ad374;                          // 0x005ad358: bne $v1, $v0, 0x5ad374
    /* nop */                                                   // 0x005ad35c: nop 
    v1 = *(uint8_t*)((sp) + 0xdf);                              // 0x005ad360: lbu $v1, 0xdf($sp)
    v0 = 0x81;                                                  // 0x005ad364: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x5ad374;                          // 0x005ad368: bne $v1, $v0, 0x5ad374
    /* nop */                                                   // 0x005ad36c: nop 
    *(uint8_t*)((s4) + 0x188) = a0;                             // 0x005ad370: sb $a0, 0x188($s4)
label_0x5ad374:
    a0 = *(uint8_t*)((s5) + 0x1b);                              // 0x005ad374: lbu $a0, 0x1b($s5)
    if (a0 == 0) goto label_0x5ad3c4;                           // 0x005ad378: beqz $a0, 0x5ad3c4
    /* nop */                                                   // 0x005ad37c: nop 
    v1 = *(int32_t*)((s5) + 0x14);                              // 0x005ad380: lw $v1, 0x14($s5)
    v0 = 1;                                                     // 0x005ad384: addiu $v0, $zero, 1
    v0 = v0 << a0;                                              // 0x005ad388: sllv $v0, $v0, $a0
    v1 = *(uint8_t*)((v1) + 0x16);                              // 0x005ad38c: lbu $v1, 0x16($v1)
    v0 = v1 & v0;                                               // 0x005ad390: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ad3c4;                           // 0x005ad394: bnez $v0, 0x5ad3c4
    /* nop */                                                   // 0x005ad398: nop 
    t0 = *(uint8_t*)((sp) + 0xdf);                              // 0x005ad39c: lbu $t0, 0xdf($sp)
    a0 = s5;                                                    // 0x005ad3a0: move $a0, $s5
    a1 = sp + 0x98;                                             // 0x005ad3a4: addiu $a1, $sp, 0x98
    a2 = sp + 0xa8;                                             // 0x005ad3a8: addiu $a2, $sp, 0xa8
    func_005af510();  // 5af510                                 // 0x005ad3ac: jal 0x5af510
    a3 = sp + 0x88;                                             // 0x005ad3b0: addiu $a3, $sp, 0x88
    goto label_0x5ad3c8;                                        // 0x005ad3b4: b 0x5ad3c8
    v0 = *(int32_t*)(s2);                                       // 0x005ad3b8: lw $v0, 0($s2)
label_0x5ad3bc:
    v0 = 1;                                                     // 0x005ad3bc: addiu $v0, $zero, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005ad3c0: sw $v0, 0($s2)
label_0x5ad3c4:
    v0 = *(int32_t*)(s2);                                       // 0x005ad3c4: lw $v0, 0($s2)
label_0x5ad3c8:
    if (v0 == 0) goto label_0x5ad3e0;                           // 0x005ad3c8: beqz $v0, 0x5ad3e0
    v0 = s6;                                                    // 0x005ad3cc: move $v0, $s6
    v0 = *(uint8_t*)((s5) + 0x28);                              // 0x005ad3d0: lbu $v0, 0x28($s5)
    v0 = v0 + 1;                                                // 0x005ad3d4: addiu $v0, $v0, 1
    *(uint8_t*)((s5) + 0x28) = v0;                              // 0x005ad3d8: sb $v0, 0x28($s5)
    v0 = s6;                                                    // 0x005ad3dc: move $v0, $s6
label_0x5ad3e0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005ad3e0: ld $ra, 0x70($sp)
label_0x5ad3e4:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005ad3e4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ad3e8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ad3ec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ad3f0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ad3f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ad3f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ad3fc: lq $s0, 0($sp)
    return;                                                     // 0x005ad400: jr $ra
    sp = sp + 0xe0;                                             // 0x005ad404: addiu $sp, $sp, 0xe0
}