void func_0034afd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0034afd0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0034afd4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0034afd8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0034afdc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0034afe0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034afe4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034afe8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034afec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034aff0: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0034aff4: lw $v0, 0x34($a0)
    s3 = *(int32_t*)((v0) + 0x1460);                            // 0x0034aff8: lw $s3, 0x1460($v0)
    if (s3 == 0) goto label_0x34b00c;                           // 0x0034affc: beqz $s3, 0x34b00c
    s2 = *(int32_t*)((v0) + 0x1464);                            // 0x0034b000: lw $s2, 0x1464($v0)
    if (s2 != 0) goto label_0x34b014;                           // 0x0034b004: bnez $s2, 0x34b014
    v0 = 0x28 << 16;                                            // 0x0034b008: lui $v0, 0x28
label_0x34b00c:
    goto label_0x34b164;                                        // 0x0034b00c: b 0x34b164
    v0 = 1;                                                     // 0x0034b010: addiu $v0, $zero, 1
label_0x34b014:
    a3 = 1;                                                     // 0x0034b014: addiu $a3, $zero, 1
    v0 = 0x00285360;  // v0 + 0x5360                            // 0x0034b018: addiu $v0, $v0, 0x5360
    v1 = 0x7000 << 16;                                          // 0x0034b01c: lui $v1, 0x7000
    g_0024b030 = v0;  // Global at 0x0024b030 (gp-0x60c0)       // 0x0034b020: sw $v0, -0x60c0($gp)
    a1 = 0x42;                                                  // 0x0034b024: addiu $a1, $zero, 0x42
    v0 = 0x70003f40;  // v1 | 0x3f40                            // 0x0034b028: ori $v0, $v1, 0x3f40
    t0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b02c: lw $t0, -0x60c8($gp)
    g_0024b040 = v0;  // Global at 0x0024b040 (gp-0x60b0)       // 0x0034b030: sw $v0, -0x60b0($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0034b034: mtc1 $zero, $f0
    v0 = 0x80;                                                  // 0x0034b038: addiu $v0, $zero, 0x80
    g_0024b008 = a3;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b03c: sb $a3, -0x60e8($gp)
    v1 = (int64_t)v0 << 0x20;                                   // 0x0034b040: dsll32 $v1, $v0, 0
    v0 = 0x68;                                                  // 0x0034b044: addiu $v0, $zero, 0x68
    a2 = v0 | v1;                                               // 0x0034b048: or $a2, $v0, $v1
    v0 = 0x38 << 16;                                            // 0x0034b04c: lui $v0, 0x38
    *(uint64_t*)(t0) = a2;                                      // 0x0034b050: sd $a2, 0($t0)
    v1 = 0x00383838;  // v0 | 0x3838                            // 0x0034b054: ori $v1, $v0, 0x3838
    *(uint64_t*)((t0) + 8) = a1;                                // 0x0034b058: sd $a1, 8($t0)
    v0 = 0x4348 << 16;                                          // 0x0034b05c: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0034b060: mtc1 $v0, $f1
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b064: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b068: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b06c: sw $v0, -0x60c8($gp)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b070: lw $v0, -0x60c8($gp)
    *(uint64_t*)(v0) = v1;                                      // 0x0034b074: sd $v1, 0($v0)
    *(uint64_t*)((v0) + 8) = a3;                                // 0x0034b078: sd $a3, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b07c: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b080: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b084: sw $v0, -0x60c8($gp)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0034b088: lw $v0, 0x34($a0)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0034b08c: lw $v0, 0x820($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x0034b090: lwc1 $f2, 0x34($v0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0034b094: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0034b098: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x34b0a8;                         // 0x0034b09c: bc1f 0x34b0a8
    s1 = a0 + 0x34;                                             // 0x0034b0a0: addiu $s1, $a0, 0x34
    FPU_F1 = *(float*)((gp) + -0x7e60);  // Load float          // 0x0034b0a4: lwc1 $f1, -0x7e60($gp)
label_0x34b0a8:
    v0 = 0x3f80 << 16;                                          // 0x0034b0a8: lui $v0, 0x3f80
    a0 = 0x54 << 16;                                            // 0x0034b0ac: lui $a0, 0x54
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034b0b0: mtc1 $v0, $f0
    a1 = 0x54 << 16;                                            // 0x0034b0b4: lui $a1, 0x54
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0034b0b8: mtc1 $zero, $f12
    a0 = 0x00541420;  // a0 + 0x1420                            // 0x0034b0bc: addiu $a0, $a0, 0x1420
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0034b0c0: div.s $f0, $f0, $f1
    a1 = 0x00541460;  // a1 + 0x1460                            // 0x0034b0c4: addiu $a1, $a1, 0x1460
    a2 = 0;                                                     // 0x0034b0c8: move $a2, $zero
    FPU_F14 = FPU_F12;                                          // 0x0034b0cc: mov.s $f14, $f12
    *(float*)((gp) + -0x60e4) = FPU_F0;  // Store float         // 0x0034b0d0: swc1 $f0, -0x60e4($gp)
    func_0017f7f8();  // 17f7f8                                 // 0x0034b0d4: jal 0x17f7f8
    FPU_F13 = FPU_F0;                                           // 0x0034b0d8: mov.s $f13, $f0
    s6 = 0;                                                     // 0x0034b0dc: move $s6, $zero
    v0 = s6 << 1;                                               // 0x0034b0e0: sll $v0, $s6, 1
label_0x34b0e4:
    v0 = v0 + s6;                                               // 0x0034b0e4: addu $v0, $v0, $s6
    v0 = v0 << 1;                                               // 0x0034b0e8: sll $v0, $v0, 1
    v1 = s3 + v0;                                               // 0x0034b0ec: addu $v1, $s3, $v0
    v0 = *(uint16_t*)((v1) + 2);                                // 0x0034b0f0: lhu $v0, 2($v1)
    if (v0 == 0) goto label_0x34b150;                           // 0x0034b0f4: beqz $v0, 0x34b150
    s0 = v1 + 2;                                                // 0x0034b0f8: addiu $s0, $v1, 2
    s4 = *(uint16_t*)((v1) + 4);                                // 0x0034b0fc: lhu $s4, 4($v1)
    a0 = 0x54 << 16;                                            // 0x0034b100: lui $a0, 0x54
    v0 = *(int32_t*)(s1);                                       // 0x0034b104: lw $v0, 0($s1)
    v1 = *(uint16_t*)(v1);                                      // 0x0034b108: lhu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x0034b10c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0034b110: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x0034b114: lw $a1, 0x820($v0)
    func_001912b0();  // 1912b0                                 // 0x0034b118: jal 0x1912b0
    a0 = 0x00541eb0;  // a0 + 0x1eb0                            // 0x0034b11c: addiu $a0, $a0, 0x1eb0
    goto label_0x34b140;                                        // 0x0034b120: b 0x34b140
    s5 = 0;                                                     // 0x0034b124: move $s5, $zero
label_0x34b128:
    v0 = v0 + s4;                                               // 0x0034b128: addu $v0, $v0, $s4
    v0 = v0 << 2;                                               // 0x0034b12c: sll $v0, $v0, 2
    func_0034b190();  // 34b190                                 // 0x0034b130: jal 0x34b190
    a0 = s2 + v0;                                               // 0x0034b134: addu $a0, $s2, $v0
    s4 = s4 + 0xd;                                              // 0x0034b138: addiu $s4, $s4, 0xd
    s5 = s5 + 1;                                                // 0x0034b13c: addiu $s5, $s5, 1
label_0x34b140:
    v0 = *(uint16_t*)(s0);                                      // 0x0034b140: lhu $v0, 0($s0)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x0034b144: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x34b128;                           // 0x0034b148: bnez $v0, 0x34b128
    v0 = s4 << 1;                                               // 0x0034b14c: sll $v0, $s4, 1
label_0x34b150:
    s6 = s6 + 1;                                                // 0x0034b150: addiu $s6, $s6, 1
    v0 = (s6 < 0x13) ? 1 : 0;                                   // 0x0034b154: slti $v0, $s6, 0x13
    if (v0 != 0) goto label_0x34b0e4;                           // 0x0034b158: bnez $v0, 0x34b0e4
    v0 = s6 << 1;                                               // 0x0034b15c: sll $v0, $s6, 1
    v0 = 1;                                                     // 0x0034b160: addiu $v0, $zero, 1
label_0x34b164:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0034b164: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0034b168: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0034b16c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0034b170: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034b174: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034b178: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034b17c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034b180: lq $s0, 0($sp)
    return;                                                     // 0x0034b184: jr $ra
    sp = sp + 0x80;                                             // 0x0034b188: addiu $sp, $sp, 0x80
}