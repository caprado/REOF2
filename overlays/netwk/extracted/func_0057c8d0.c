void func_0057c8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057c8d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057c8d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0057c8d8: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057c8dc: sq $s0, 0x20($sp)
    s1 = a0;                                                    // 0x0057c8e0: move $s1, $a0
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x0057c8e4: swc1 $f20, 0x10($sp)
    FPU_F13 = *(float*)((a0) + 0x38);  // Load float            // 0x0057c8e8: lwc1 $f13, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x44);  // Load float             // 0x0057c8ec: lwc1 $f0, 0x44($a0)
    FPU_F12 = *(float*)((a0) + 0x34);  // Load float            // 0x0057c8f0: lwc1 $f12, 0x34($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057c8f4: lwc1 $f1, 0x40($a0)
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057c8f8: add.s $f15, $f13, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057c8fc: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057c900: add.s $f14, $f12, $f1
    func_005776e0();  // 5776e0                                 // 0x0057c904: jal 0x5776e0
    a0 = 0;                                                     // 0x0057c908: move $a0, $zero
    FPU_F5 = *(float*)((s1) + 0x40);  // Load float             // 0x0057c90c: lwc1 $f5, 0x40($s1)
    v1 = 0x42a8 << 16;                                          // 0x0057c910: lui $v1, 0x42a8
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x0057c914: mtc1 $v1, $f4
    a1 = v0;                                                    // 0x0057c918: move $a1, $v0
    v0 = 0x4000 << 16;                                          // 0x0057c91c: lui $v0, 0x4000
    t1 = 0x20;                                                  // 0x0057c920: addiu $t1, $zero, 0x20
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057c924: mtc1 $v0, $f3
    v1 = 0x4311 << 16;                                          // 0x0057c928: lui $v1, 0x4311
    FPU_F2 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c92c: lwc1 $f2, 0x34($s1)
    a0 = -1;                                                    // 0x0057c930: addiu $a0, $zero, -1
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c934: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057c938: addiu $v0, $zero, 0x80
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x0057c93c: sub.s $f4, $f5, $f4
    t0 = 0x54;                                                  // 0x0057c940: addiu $t0, $zero, 0x54
    t2 = 0x2a;                                                  // 0x0057c944: addiu $t2, $zero, 0x2a
    t3 = 0;                                                     // 0x0057c948: move $t3, $zero
    FPU_F3 = FPU_F4 / FPU_F3;                                   // 0x0057c94c: div.s $f3, $f4, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057c950: sd $v0, 0($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c954: mtc1 $v1, $f0
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057c958: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c95c: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057c960: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c964: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057c968: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c96c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057c970: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057c974: sd $t1, 8($sp)
    a0 = 7;                                                     // 0x0057c978: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057c97c: jal 0x575cb0
    a1 = 3;                                                     // 0x0057c980: addiu $a1, $zero, 3
    func_0010ae00();  // 10ae00                                 // 0x0057c984: jal 0x10ae00
    a0 = v0;                                                    // 0x0057c988: move $a0, $v0
    v1 = v0 << 2;                                               // 0x0057c98c: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0057c990: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0057c994: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c998: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57c9b0;                            // 0x0057c99c: bltz $v0, 0x57c9b0
    v1 = (unsigned)v0 >> 1;                                     // 0x0057c9a0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c9a4: mtc1 $v0, $f0
    goto label_0x57c9c8;                                        // 0x0057c9a8: b 0x57c9c8
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c9ac: cvt.s.w $f3, $f0
label_0x57c9b0:
    v0 = v0 & 1;                                                // 0x0057c9b0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057c9b4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c9b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c9bc: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c9c0: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0057c9c4: add.s $f3, $f3, $f3
label_0x57c9c8:
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x0057c9c8: lwc1 $f2, 0x40($s1)
    v0 = 0x4000 << 16;                                          // 0x0057c9cc: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057c9d0: mtc1 $v0, $f1
    a0 = 7;                                                     // 0x0057c9d4: addiu $a0, $zero, 7
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c9d8: lwc1 $f0, 0x34($s1)
    a1 = 3;                                                     // 0x0057c9dc: addiu $a1, $zero, 3
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0057c9e0: sub.s $f2, $f2, $f3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057c9e4: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0057c9e8: nop 
    /* nop */                                                   // 0x0057c9ec: nop 
    func_00575cb0();  // 575cb0                                 // 0x0057c9f0: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F1;                                  // 0x0057c9f4: add.s $f20, $f0, $f1
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c9f8: lwc1 $f1, 0x38($s1)
    t0 = v0;                                                    // 0x0057c9fc: move $t0, $v0
    v0 = 0x42aa << 16;                                          // 0x0057ca00: lui $v0, 0x42aa
    a0 = 0;                                                     // 0x0057ca04: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ca08: mtc1 $v0, $f0
    a1 = -1;                                                    // 0x0057ca0c: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057ca10: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057ca14: move $a2, $zero
    a3 = 0x14;                                                  // 0x0057ca18: addiu $a3, $zero, 0x14
    func_00575450();  // 575450                                 // 0x0057ca1c: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057ca20: add.s $f13, $f0, $f1
    a0 = 7;                                                     // 0x0057ca24: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057ca28: jal 0x575cb0
    a1 = 4;                                                     // 0x0057ca2c: addiu $a1, $zero, 4
    func_0010ae00();  // 10ae00                                 // 0x0057ca30: jal 0x10ae00
    a0 = v0;                                                    // 0x0057ca34: move $a0, $v0
    v1 = v0 << 2;                                               // 0x0057ca38: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0057ca3c: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0057ca40: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057ca44: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57ca5c;                            // 0x0057ca48: bltz $v0, 0x57ca5c
    v1 = (unsigned)v0 >> 1;                                     // 0x0057ca4c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ca50: mtc1 $v0, $f0
    goto label_0x57ca74;                                        // 0x0057ca54: b 0x57ca74
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057ca58: cvt.s.w $f3, $f0
label_0x57ca5c:
    v0 = v0 & 1;                                                // 0x0057ca5c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057ca60: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ca64: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057ca68: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057ca6c: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0057ca70: add.s $f3, $f3, $f3
label_0x57ca74:
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x0057ca74: lwc1 $f2, 0x40($s1)
    v0 = 0x4000 << 16;                                          // 0x0057ca78: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ca7c: mtc1 $v0, $f1
    a0 = 7;                                                     // 0x0057ca80: addiu $a0, $zero, 7
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x0057ca84: lwc1 $f0, 0x34($s1)
    a1 = 4;                                                     // 0x0057ca88: addiu $a1, $zero, 4
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0057ca8c: sub.s $f2, $f2, $f3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057ca90: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0057ca94: nop 
    /* nop */                                                   // 0x0057ca98: nop 
    func_00575cb0();  // 575cb0                                 // 0x0057ca9c: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F1;                                  // 0x0057caa0: add.s $f20, $f0, $f1
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057caa4: lwc1 $f2, 0x38($s1)
    a0 = 0x4311 << 16;                                          // 0x0057caa8: lui $a0, 0x4311
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057caac: mtc1 $a0, $f1
    v1 = 0x40c0 << 16;                                          // 0x0057cab0: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cab4: mtc1 $v1, $f0
    a1 = -1;                                                    // 0x0057cab8: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057cabc: mov.s $f12, $f20
    a0 = 0xd;                                                   // 0x0057cac0: addiu $a0, $zero, 0xd
    a2 = 1;                                                     // 0x0057cac4: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0057cac8: addiu $a3, $zero, 0x14
    t0 = v0;                                                    // 0x0057cacc: move $t0, $v0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057cad0: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057cad4: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057cad8: add.s $f13, $f0, $f1
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057cadc: lw $a0, -0x5d90($gp)
    v1 = 1;                                                     // 0x0057cae0: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057cae4: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57caf8;                          // 0x0057cae8: beq $a0, $v1, 0x57caf8
    /* nop */                                                   // 0x0057caec: nop 
    goto label_0x57cb34;                                        // 0x0057caf0: b 0x57cb34
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057caf4: lb $a0, 7($s1)
label_0x57caf8:
    FPU_F3 = *(float*)((s1) + 0x40);  // Load float             // 0x0057caf8: lwc1 $f3, 0x40($s1)
    v1 = 0x42a8 << 16;                                          // 0x0057cafc: lui $v1, 0x42a8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0057cb00: mtc1 $v1, $f2
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cb04: lwc1 $f0, 0x34($s1)
    v1 = 0x4000 << 16;                                          // 0x0057cb08: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057cb0c: mtc1 $v1, $f1
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0057cb10: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057cb14: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cb18: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cb1c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cb20: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057cb24: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057cb28: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057cb2c: dsra32 $s0, $s0, 0x10
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057cb30: lb $a0, 7($s1)
label_0x57cb34:
    v1 = 1;                                                     // 0x0057cb34: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57cb9c;                          // 0x0057cb38: bne $a0, $v1, 0x57cb9c
    a0 = 0;                                                     // 0x0057cb3c: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057cb40: jal 0x5776e0
    /* nop */                                                   // 0x0057cb44: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cb48: lwc1 $f1, 0x38($s1)
    a1 = v0;                                                    // 0x0057cb4c: move $a1, $v0
    v0 = 0x4311 << 16;                                          // 0x0057cb50: lui $v0, 0x4311
    a3 = 0x80;                                                  // 0x0057cb54: addiu $a3, $zero, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cb58: mtc1 $v0, $f0
    t1 = 0x20;                                                  // 0x0057cb5c: addiu $t1, $zero, 0x20
    v1 = 0x40;                                                  // 0x0057cb60: addiu $v1, $zero, 0x40
    a2 = s0;                                                    // 0x0057cb64: move $a2, $s0
    v0 = 0xff80 << 16;                                          // 0x0057cb68: lui $v0, 0xff80
    t0 = 0x54;                                                  // 0x0057cb6c: addiu $t0, $zero, 0x54
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057cb70: ori $a0, $v0, 0x8080
    t2 = 0x2a;                                                  // 0x0057cb74: addiu $t2, $zero, 0x2a
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cb78: add.s $f0, $f0, $f1
    *(uint64_t*)(sp) = a3;                                      // 0x0057cb7c: sd $a3, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057cb80: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cb84: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cb88: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057cb8c: jal 0x575370
    t3 = t1;                                                    // 0x0057cb90: move $t3, $t1
    func_001b7090();  // 1b7090                                 // 0x0057cb94: jal 0x1b7090
    /* nop */                                                   // 0x0057cb98: nop 
label_0x57cb9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057cb9c: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057cba0: lwc1 $f20, 0x10($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0057cba4: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057cba8: lq $s0, 0x20($sp)
    return;                                                     // 0x0057cbac: jr $ra
    sp = sp + 0x50;                                             // 0x0057cbb0: addiu $sp, $sp, 0x50
}