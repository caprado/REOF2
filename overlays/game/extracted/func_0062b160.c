void func_0062b160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062b160: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x0062b164: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062b168: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0062b16c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0062b170: sq $s0, 0($sp)
    v1 = 0xa;                                                   // 0x0062b174: addiu $v1, $zero, 0xa
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0062b178: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0062b17c: sb $a1, 0x32($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0062b180: lhu $a1, 0x546($a0)
    a1 = a1 | 0xc;                                              // 0x0062b184: ori $a1, $a1, 0xc
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0062b188: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062b18c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62b314;                          // 0x0062b190: beq $a1, $v1, 0x62b314
    s0 = a0;                                                    // 0x0062b194: move $s0, $a0
    if (a1 == a2) goto label_0x62b2e4;                          // 0x0062b198: beq $a1, $a2, 0x62b2e4
    /* nop */                                                   // 0x0062b19c: nop 
    if (a1 == 0) goto label_0x62b1b0;                           // 0x0062b1a0: beqz $a1, 0x62b1b0
    v1 = a1 + 1;                                                // 0x0062b1a4: addiu $v1, $a1, 1
    goto label_0x62b31c;                                        // 0x0062b1a8: b 0x62b31c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b1ac: ld $ra, 0x10($sp)
label_0x62b1b0:
    v0 = 0x76 << 16;                                            // 0x0062b1b0: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062b1b4: sb $v1, 0xa($s0)
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0062b1b8: addiu $v0, $v0, 0x669
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062b1bc: lbu $a2, 0xbb0($s0)
    a1 = 0x34;                                                  // 0x0062b1c0: addiu $a1, $zero, 0x34
    v1 = a2 << 1;                                               // 0x0062b1c4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062b1c8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062b1cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062b1d0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062b1d4: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x0062b1d8: sb $zero, 0($v0)
    v1 = 1;                                                     // 0x0062b1dc: addiu $v1, $zero, 1
    v0 = 0x4316 << 16;                                          // 0x0062b1e0: lui $v0, 0x4316
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0062b1e4: sb $v1, 1($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062b1e8: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062b1ec: lwc1 $f1, 0xd40($s0)
    v0 = 0x76 << 16;                                            // 0x0062b1f0: lui $v0, 0x76
    v0 = 0x00760670;  // v0 + 0x670                             // 0x0062b1f4: addiu $v0, $v0, 0x670
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0062b1f8: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062b1fc: swc1 $f0, 0x3c($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062b200: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x0062b204: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062b208: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0062b20c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062b210: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0062b214: lbu $v0, 0($v0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x0062b218: slti $at, $v0, 3
    if (at == 0) goto label_0x62b238;                           // 0x0062b21c: beqz $at, 0x62b238
    /* nop */                                                   // 0x0062b220: nop 
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0062b224: lh $v0, 0x542($s0)
    a0 = s0;                                                    // 0x0062b228: move $a0, $s0
    a1 = 8;                                                     // 0x0062b22c: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x0062b230: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0062b234: sh $v0, 0x540($s0)
label_0x62b238:
    a1 = 0x72 << 16;                                            // 0x0062b238: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0062b23c: lui $v0, 0x4780
    a1 = 0x0071f738;  // a1 + -0x8c8                            // 0x0062b240: addiu $a1, $a1, -0x8c8
    a0 = sp + 0x20;                                             // 0x0062b244: addiu $a0, $sp, 0x20
    v1 = g_0071f738;  // Global at 0x0071f738                   // 0x0062b248: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0062b24c: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062b250: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0062b254: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0062b258: swc1 $f1, 8($a0)
    FPU_F3 = *(float*)((sp) + 0x28);  // Load float             // 0x0062b25c: lwc1 $f3, 0x28($sp)
    FPU_F2 = *(float*)((s0) + 0xbc);  // Load float             // 0x0062b260: lwc1 $f2, 0xbc($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062b264: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0062b268: mul.s $f2, $f3, $f2
    *(float*)((sp) + 0x28) = FPU_F2;  // Store float            // 0x0062b26c: swc1 $f2, 0x28($sp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062b270: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062b274: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062b278: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062b27c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062b280: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062b284: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062b288: nop 
    /* nop */                                                   // 0x0062b28c: nop 
    func_00191970();  // 191970                                 // 0x0062b290: jal 0x191970
    /* nop */                                                   // 0x0062b294: nop 
    a0 = sp + 0x20;                                             // 0x0062b298: addiu $a0, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x0062b29c: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062b2a0: jal 0x3434f0
    a1 = a0;                                                    // 0x0062b2a4: move $a1, $a0
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062b2a8: lwc1 $f0, 0xd40($s0)
    a0 = sp + 0x20;                                             // 0x0062b2ac: addiu $a0, $sp, 0x20
    func_005b3980();  // 5b3980                                 // 0x0062b2b0: jal 0x5b3980
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x0062b2b4: swc1 $f0, 0x24($sp)
    a0 = s0;                                                    // 0x0062b2b8: move $a0, $s0
    func_00630a40();  // 630a40                                 // 0x0062b2bc: jal 0x630a40
    a1 = 0x2e;                                                  // 0x0062b2c0: addiu $a1, $zero, 0x2e
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062b2c4: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x0062b2c8: addiu $a0, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062b2cc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062b2d0: nop 
    /* nop */                                                   // 0x0062b2d4: nop 
    v1 = lo;                                                    // 0x0062b2d8: mflo $v1
    goto label_0x62b318;                                        // 0x0062b2dc: b 0x62b318
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0062b2e0: sh $v1, 0x12($s0)
label_0x62b2e4:
    v0 = 0x3f80 << 16;                                          // 0x0062b2e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b2e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b2ec: jal 0x55eb00
    /* nop */                                                   // 0x0062b2f0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b2f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b2f8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b318;                           // 0x0062b2fc: blez $v1, 0x62b318
    a0 = s0;                                                    // 0x0062b300: move $a0, $s0
    func_0062dae0();  // 62dae0                                 // 0x0062b304: jal 0x62dae0
    /* nop */                                                   // 0x0062b308: nop 
    goto label_0x62b318;                                        // 0x0062b30c: b 0x62b318
    /* nop */                                                   // 0x0062b310: nop 
label_0x62b314:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062b314: sb $zero, 0xa($s0)
label_0x62b318:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b318: ld $ra, 0x10($sp)
label_0x62b31c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062b31c: lq $s0, 0($sp)
    return;                                                     // 0x0062b320: jr $ra
    sp = sp + 0x30;                                             // 0x0062b324: addiu $sp, $sp, 0x30
}