void func_0057d010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057d010: addiu $sp, $sp, -0x50
    at = 6 << 16;                                               // 0x0057d014: lui $at, 6
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057d018: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0057d01c: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057d020: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x0057d024: swc1 $f20, 0x10($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057d028: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0057d02c: addu $at, $v1, $at
    v0 = *(int8_t*)((at) + 0xdca);                              // 0x0057d030: lb $v0, 0xdca($at)
    if (v0 <= 0) goto label_0x57d3e4;                           // 0x0057d034: blez $v0, 0x57d3e4
    s1 = a0;                                                    // 0x0057d038: move $s1, $a0
    at = 7 << 16;                                               // 0x0057d03c: lui $at, 7
    at = v1 + at;                                               // 0x0057d040: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x7070);                           // 0x0057d044: lw $v0, -0x7070($at)
    if (v0 != 0) goto label_0x57d3e4;                           // 0x0057d048: bnez $v0, 0x57d3e4
    /* nop */                                                   // 0x0057d04c: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057d050: lw $v0, -0x5d94($gp)
    a1 = 0x5f << 16;                                            // 0x0057d054: lui $a1, 0x5f
    a1 = 0x005f2710;  // a1 + 0x2710                            // 0x0057d058: addiu $a1, $a1, 0x2710
    func_0010ab20();  // 10ab20                                 // 0x0057d05c: jal 0x10ab20
    a0 = v0 + 0x3b;                                             // 0x0057d060: addiu $a0, $v0, 0x3b
    if (v0 != 0) goto label_0x57d3e4;                           // 0x0057d064: bnez $v0, 0x57d3e4
    /* nop */                                                   // 0x0057d068: nop 
    FPU_F13 = *(float*)((s1) + 0x38);  // Load float            // 0x0057d06c: lwc1 $f13, 0x38($s1)
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x0057d070: lwc1 $f0, 0x44($s1)
    FPU_F12 = *(float*)((s1) + 0x34);  // Load float            // 0x0057d074: lwc1 $f12, 0x34($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0057d078: lwc1 $f1, 0x40($s1)
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057d07c: add.s $f15, $f13, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057d080: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057d084: add.s $f14, $f12, $f1
    func_005776e0();  // 5776e0                                 // 0x0057d088: jal 0x5776e0
    a0 = 0;                                                     // 0x0057d08c: move $a0, $zero
    a1 = v0;                                                    // 0x0057d090: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057d094: addiu $t1, $zero, 0x20
    v0 = 0x42a0 << 16;                                          // 0x0057d098: lui $v0, 0x42a0
    a0 = -1;                                                    // 0x0057d09c: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057d0a0: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057d0a4: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d0a8: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057d0ac: addiu $t2, $zero, 0x2a
    v0 = 0x4325 << 16;                                          // 0x0057d0b0: lui $v0, 0x4325
    t3 = 0;                                                     // 0x0057d0b4: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d0b8: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d0bc: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057d0c0: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057d0c4: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057d0c8: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d0cc: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057d0d0: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d0d4: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057d0d8: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d0dc: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057d0e0: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057d0e4: sd $t1, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x0057d0e8: jal 0x5776e0
    a0 = 0;                                                     // 0x0057d0ec: move $a0, $zero
    a1 = v0;                                                    // 0x0057d0f0: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057d0f4: addiu $t1, $zero, 0x20
    v0 = 0x4358 << 16;                                          // 0x0057d0f8: lui $v0, 0x4358
    a0 = -1;                                                    // 0x0057d0fc: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057d100: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057d104: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d108: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057d10c: addiu $t2, $zero, 0x2a
    v0 = 0x4325 << 16;                                          // 0x0057d110: lui $v0, 0x4325
    t3 = 0;                                                     // 0x0057d114: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d118: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d11c: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057d120: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057d124: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057d128: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d12c: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057d130: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d134: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057d138: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d13c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057d140: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057d144: sd $t1, 8($sp)
    a0 = 8;                                                     // 0x0057d148: addiu $a0, $zero, 8
    func_00575cb0();  // 575cb0                                 // 0x0057d14c: jal 0x575cb0
    a1 = 2;                                                     // 0x0057d150: addiu $a1, $zero, 2
    t0 = v0;                                                    // 0x0057d154: move $t0, $v0
    a0 = 0;                                                     // 0x0057d158: move $a0, $zero
    v0 = 0x4220 << 16;                                          // 0x0057d15c: lui $v0, 0x4220
    a1 = -1;                                                    // 0x0057d160: addiu $a1, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057d164: mtc1 $v0, $f2
    a2 = 0;                                                     // 0x0057d168: move $a2, $zero
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d16c: lwc1 $f3, 0x34($s1)
    a3 = 0x14;                                                  // 0x0057d170: addiu $a3, $zero, 0x14
    v0 = 0x42a0 << 16;                                          // 0x0057d174: lui $v0, 0x42a0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d178: lwc1 $f1, 0x38($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d17c: mtc1 $v0, $f0
    FPU_F12 = FPU_F2 + FPU_F3;                                  // 0x0057d180: add.s $f12, $f2, $f3
    func_00575450();  // 575450                                 // 0x0057d184: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057d188: add.s $f13, $f0, $f1
    a0 = 8;                                                     // 0x0057d18c: addiu $a0, $zero, 8
    func_00575cb0();  // 575cb0                                 // 0x0057d190: jal 0x575cb0
    a1 = 3;                                                     // 0x0057d194: addiu $a1, $zero, 3
    func_0010ae00();  // 10ae00                                 // 0x0057d198: jal 0x10ae00
    a0 = v0;                                                    // 0x0057d19c: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057d1a0: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057d1a4: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057d1a8: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057d1ac: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d1b0: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057d1b4: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d1b8: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57d1d0;                            // 0x0057d1bc: bltz $v0, 0x57d1d0
    v1 = (unsigned)v0 >> 1;                                     // 0x0057d1c0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d1c4: mtc1 $v0, $f0
    goto label_0x57d1e8;                                        // 0x0057d1c8: b 0x57d1e8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d1cc: cvt.s.w $f2, $f0
label_0x57d1d0:
    v0 = v0 & 1;                                                // 0x0057d1d0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057d1d4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d1d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d1dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d1e0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057d1e4: add.s $f2, $f2, $f2
label_0x57d1e8:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d1e8: lwc1 $f1, 0x34($s1)
    v0 = 0x42a0 << 16;                                          // 0x0057d1ec: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d1f0: mtc1 $v0, $f0
    a0 = 8;                                                     // 0x0057d1f4: addiu $a0, $zero, 8
    a1 = 3;                                                     // 0x0057d1f8: addiu $a1, $zero, 3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d1fc: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057d200: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057d204: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d208: lwc1 $f2, 0x38($s1)
    t0 = v0;                                                    // 0x0057d20c: move $t0, $v0
    v0 = 0x4325 << 16;                                          // 0x0057d210: lui $v0, 0x4325
    a0 = 0xd;                                                   // 0x0057d214: addiu $a0, $zero, 0xd
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057d218: mtc1 $v0, $f1
    a1 = -1;                                                    // 0x0057d21c: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057d220: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0057d224: addiu $a2, $zero, 1
    v0 = 0x40c0 << 16;                                          // 0x0057d228: lui $v0, 0x40c0
    a3 = 0x14;                                                  // 0x0057d22c: addiu $a3, $zero, 0x14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d230: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d234: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057d238: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057d23c: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057d240: add.s $f13, $f0, $f1
    a0 = 8;                                                     // 0x0057d244: addiu $a0, $zero, 8
    func_00575cb0();  // 575cb0                                 // 0x0057d248: jal 0x575cb0
    a1 = 4;                                                     // 0x0057d24c: addiu $a1, $zero, 4
    func_0010ae00();  // 10ae00                                 // 0x0057d250: jal 0x10ae00
    a0 = v0;                                                    // 0x0057d254: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057d258: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057d25c: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057d260: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057d264: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d268: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057d26c: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d270: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57d288;                            // 0x0057d274: bltz $v0, 0x57d288
    v1 = (unsigned)v0 >> 1;                                     // 0x0057d278: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d27c: mtc1 $v0, $f0
    goto label_0x57d2a0;                                        // 0x0057d280: b 0x57d2a0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d284: cvt.s.w $f2, $f0
label_0x57d288:
    v0 = v0 & 1;                                                // 0x0057d288: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057d28c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d290: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d294: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d298: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057d29c: add.s $f2, $f2, $f2
label_0x57d2a0:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d2a0: lwc1 $f1, 0x34($s1)
    v0 = 0x4358 << 16;                                          // 0x0057d2a4: lui $v0, 0x4358
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d2a8: mtc1 $v0, $f0
    a0 = 8;                                                     // 0x0057d2ac: addiu $a0, $zero, 8
    a1 = 4;                                                     // 0x0057d2b0: addiu $a1, $zero, 4
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d2b4: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057d2b8: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057d2bc: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d2c0: lwc1 $f2, 0x38($s1)
    a0 = 0x4325 << 16;                                          // 0x0057d2c4: lui $a0, 0x4325
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057d2c8: mtc1 $a0, $f1
    v1 = 0x40c0 << 16;                                          // 0x0057d2cc: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d2d0: mtc1 $v1, $f0
    a1 = -1;                                                    // 0x0057d2d4: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057d2d8: mov.s $f12, $f20
    a0 = 0xd;                                                   // 0x0057d2dc: addiu $a0, $zero, 0xd
    a2 = 1;                                                     // 0x0057d2e0: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0057d2e4: addiu $a3, $zero, 0x14
    t0 = v0;                                                    // 0x0057d2e8: move $t0, $v0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057d2ec: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057d2f0: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057d2f4: add.s $f13, $f0, $f1
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057d2f8: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x0057d2fc: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057d300: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57d348;                          // 0x0057d304: beq $a0, $v1, 0x57d348
    v1 = 1;                                                     // 0x0057d308: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57d31c;                          // 0x0057d30c: beq $a0, $v1, 0x57d31c
    /* nop */                                                   // 0x0057d310: nop 
    goto label_0x57d374;                                        // 0x0057d314: b 0x57d374
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057d318: lb $a0, 7($s1)
label_0x57d31c:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d31c: lwc1 $f1, 0x34($s1)
    v1 = 0x42a0 << 16;                                          // 0x0057d320: lui $v1, 0x42a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d324: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d328: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d32c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d330: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d334: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057d338: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057d33c: dsll32 $s0, $v1, 0x10
    goto label_0x57d370;                                        // 0x0057d340: b 0x57d370
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057d344: dsra32 $s0, $s0, 0x10
label_0x57d348:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d348: lwc1 $f1, 0x34($s1)
    v1 = 0x4358 << 16;                                          // 0x0057d34c: lui $v1, 0x4358
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d350: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d354: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d358: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d35c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d360: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057d364: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057d368: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057d36c: dsra32 $s0, $s0, 0x10
label_0x57d370:
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057d370: lb $a0, 7($s1)
label_0x57d374:
    v1 = 1;                                                     // 0x0057d374: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57d608;                          // 0x0057d378: bne $a0, $v1, 0x57d608
    a0 = 0;                                                     // 0x0057d37c: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057d380: jal 0x5776e0
    /* nop */                                                   // 0x0057d384: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d388: lwc1 $f1, 0x38($s1)
    a1 = v0;                                                    // 0x0057d38c: move $a1, $v0
    v0 = 0x4325 << 16;                                          // 0x0057d390: lui $v0, 0x4325
    a3 = 0x80;                                                  // 0x0057d394: addiu $a3, $zero, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d398: mtc1 $v0, $f0
    t1 = 0x20;                                                  // 0x0057d39c: addiu $t1, $zero, 0x20
    v1 = 0x40;                                                  // 0x0057d3a0: addiu $v1, $zero, 0x40
    a2 = s0;                                                    // 0x0057d3a4: move $a2, $s0
    v0 = 0xff80 << 16;                                          // 0x0057d3a8: lui $v0, 0xff80
    t0 = 0x54;                                                  // 0x0057d3ac: addiu $t0, $zero, 0x54
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057d3b0: ori $a0, $v0, 0x8080
    t2 = 0x2a;                                                  // 0x0057d3b4: addiu $t2, $zero, 0x2a
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d3b8: add.s $f0, $f0, $f1
    *(uint64_t*)(sp) = a3;                                      // 0x0057d3bc: sd $a3, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057d3c0: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d3c4: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d3c8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057d3cc: jal 0x575370
    t3 = t1;                                                    // 0x0057d3d0: move $t3, $t1
    func_001b7090();  // 1b7090                                 // 0x0057d3d4: jal 0x1b7090
    /* nop */                                                   // 0x0057d3d8: nop 
    goto label_0x57d60c;                                        // 0x0057d3dc: b 0x57d60c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057d3e0: ld $ra, 0x40($sp)
label_0x57d3e4:
    FPU_F13 = *(float*)((s1) + 0x38);  // Load float            // 0x0057d3e4: lwc1 $f13, 0x38($s1)
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x0057d3e8: lwc1 $f0, 0x44($s1)
    FPU_F12 = *(float*)((s1) + 0x34);  // Load float            // 0x0057d3ec: lwc1 $f12, 0x34($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0057d3f0: lwc1 $f1, 0x40($s1)
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057d3f4: add.s $f15, $f13, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057d3f8: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057d3fc: add.s $f14, $f12, $f1
    func_005776e0();  // 5776e0                                 // 0x0057d400: jal 0x5776e0
    a0 = 0;                                                     // 0x0057d404: move $a0, $zero
    a1 = v0;                                                    // 0x0057d408: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057d40c: addiu $t1, $zero, 0x20
    v0 = 0x430a << 16;                                          // 0x0057d410: lui $v0, 0x430a
    a0 = -1;                                                    // 0x0057d414: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057d418: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057d41c: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d420: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057d424: addiu $t2, $zero, 0x2a
    v0 = 0x4339 << 16;                                          // 0x0057d428: lui $v0, 0x4339
    t3 = 0;                                                     // 0x0057d42c: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d430: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d434: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057d438: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057d43c: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057d440: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d444: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057d448: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d44c: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057d450: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d454: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057d458: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057d45c: sd $t1, 8($sp)
    a0 = 8;                                                     // 0x0057d460: addiu $a0, $zero, 8
    func_00575cb0();  // 575cb0                                 // 0x0057d464: jal 0x575cb0
    a1 = 0;                                                     // 0x0057d468: move $a1, $zero
    t0 = v0;                                                    // 0x0057d46c: move $t0, $v0
    a0 = 0;                                                     // 0x0057d470: move $a0, $zero
    v0 = 0x4220 << 16;                                          // 0x0057d474: lui $v0, 0x4220
    a1 = -1;                                                    // 0x0057d478: addiu $a1, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057d47c: mtc1 $v0, $f2
    a2 = 0;                                                     // 0x0057d480: move $a2, $zero
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d484: lwc1 $f3, 0x34($s1)
    a3 = 0x14;                                                  // 0x0057d488: addiu $a3, $zero, 0x14
    v0 = 0x42aa << 16;                                          // 0x0057d48c: lui $v0, 0x42aa
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d490: lwc1 $f1, 0x38($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d494: mtc1 $v0, $f0
    FPU_F12 = FPU_F2 + FPU_F3;                                  // 0x0057d498: add.s $f12, $f2, $f3
    func_00575450();  // 575450                                 // 0x0057d49c: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057d4a0: add.s $f13, $f0, $f1
    a0 = 8;                                                     // 0x0057d4a4: addiu $a0, $zero, 8
    func_00575cb0();  // 575cb0                                 // 0x0057d4a8: jal 0x575cb0
    a1 = 1;                                                     // 0x0057d4ac: addiu $a1, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x0057d4b0: jal 0x10ae00
    a0 = v0;                                                    // 0x0057d4b4: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057d4b8: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057d4bc: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057d4c0: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057d4c4: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d4c8: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057d4cc: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057d4d0: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57d4e8;                            // 0x0057d4d4: bltz $v0, 0x57d4e8
    v1 = (unsigned)v0 >> 1;                                     // 0x0057d4d8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d4dc: mtc1 $v0, $f0
    goto label_0x57d500;                                        // 0x0057d4e0: b 0x57d500
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d4e4: cvt.s.w $f2, $f0
label_0x57d4e8:
    v0 = v0 & 1;                                                // 0x0057d4e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057d4ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d4f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d4f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d4f8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057d4fc: add.s $f2, $f2, $f2
label_0x57d500:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d500: lwc1 $f1, 0x34($s1)
    v0 = 0x430a << 16;                                          // 0x0057d504: lui $v0, 0x430a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d508: mtc1 $v0, $f0
    a0 = 8;                                                     // 0x0057d50c: addiu $a0, $zero, 8
    a1 = 1;                                                     // 0x0057d510: addiu $a1, $zero, 1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d514: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057d518: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057d51c: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d520: lwc1 $f2, 0x38($s1)
    a0 = 0x4339 << 16;                                          // 0x0057d524: lui $a0, 0x4339
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057d528: mtc1 $a0, $f1
    v1 = 0x40c0 << 16;                                          // 0x0057d52c: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d530: mtc1 $v1, $f0
    a1 = -1;                                                    // 0x0057d534: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057d538: mov.s $f12, $f20
    a0 = 0xd;                                                   // 0x0057d53c: addiu $a0, $zero, 0xd
    a2 = 1;                                                     // 0x0057d540: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0057d544: addiu $a3, $zero, 0x14
    t0 = v0;                                                    // 0x0057d548: move $t0, $v0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057d54c: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057d550: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057d554: add.s $f13, $f0, $f1
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057d558: lw $a0, -0x5d90($gp)
    v1 = 1;                                                     // 0x0057d55c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057d560: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57d574;                          // 0x0057d564: beq $a0, $v1, 0x57d574
    /* nop */                                                   // 0x0057d568: nop 
    goto label_0x57d5a0;                                        // 0x0057d56c: b 0x57d5a0
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057d570: lb $a0, 7($s1)
label_0x57d574:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057d574: lwc1 $f1, 0x34($s1)
    v1 = 0x430a << 16;                                          // 0x0057d578: lui $v1, 0x430a
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d57c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d580: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d584: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d588: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d58c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057d590: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057d594: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057d598: dsra32 $s0, $s0, 0x10
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057d59c: lb $a0, 7($s1)
label_0x57d5a0:
    v1 = 1;                                                     // 0x0057d5a0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57d608;                          // 0x0057d5a4: bne $a0, $v1, 0x57d608
    a0 = 0;                                                     // 0x0057d5a8: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057d5ac: jal 0x5776e0
    /* nop */                                                   // 0x0057d5b0: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057d5b4: lwc1 $f1, 0x38($s1)
    a1 = v0;                                                    // 0x0057d5b8: move $a1, $v0
    v0 = 0x4339 << 16;                                          // 0x0057d5bc: lui $v0, 0x4339
    a3 = 0x80;                                                  // 0x0057d5c0: addiu $a3, $zero, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d5c4: mtc1 $v0, $f0
    v1 = 0x40;                                                  // 0x0057d5c8: addiu $v1, $zero, 0x40
    a2 = s0;                                                    // 0x0057d5cc: move $a2, $s0
    t0 = 0x54;                                                  // 0x0057d5d0: addiu $t0, $zero, 0x54
    v0 = 0xff80 << 16;                                          // 0x0057d5d4: lui $v0, 0xff80
    t1 = 0x1f;                                                  // 0x0057d5d8: addiu $t1, $zero, 0x1f
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057d5dc: ori $a0, $v0, 0x8080
    t2 = 0x2a;                                                  // 0x0057d5e0: addiu $t2, $zero, 0x2a
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057d5e4: add.s $f0, $f0, $f1
    *(uint64_t*)(sp) = a3;                                      // 0x0057d5e8: sd $a3, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057d5ec: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057d5f0: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d5f4: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057d5f8: jal 0x575370
    t3 = 0x20;                                                  // 0x0057d5fc: addiu $t3, $zero, 0x20
    func_001b7090();  // 1b7090                                 // 0x0057d600: jal 0x1b7090
    /* nop */                                                   // 0x0057d604: nop 
label_0x57d608:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057d608: ld $ra, 0x40($sp)
label_0x57d60c:
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057d60c: lwc1 $f20, 0x10($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0057d610: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d614: lq $s0, 0x20($sp)
    return;                                                     // 0x0057d618: jr $ra
    sp = sp + 0x50;                                             // 0x0057d61c: addiu $sp, $sp, 0x50
}