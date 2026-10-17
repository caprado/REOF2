void func_0057cbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057cbc0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057cbc4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0057cbc8: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057cbcc: sq $s0, 0x20($sp)
    s1 = a0;                                                    // 0x0057cbd0: move $s1, $a0
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x0057cbd4: swc1 $f20, 0x10($sp)
    FPU_F13 = *(float*)((a0) + 0x38);  // Load float            // 0x0057cbd8: lwc1 $f13, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x44);  // Load float             // 0x0057cbdc: lwc1 $f0, 0x44($a0)
    FPU_F12 = *(float*)((a0) + 0x34);  // Load float            // 0x0057cbe0: lwc1 $f12, 0x34($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057cbe4: lwc1 $f1, 0x40($a0)
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057cbe8: add.s $f15, $f13, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057cbec: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057cbf0: add.s $f14, $f12, $f1
    func_005776e0();  // 5776e0                                 // 0x0057cbf4: jal 0x5776e0
    a0 = 0;                                                     // 0x0057cbf8: move $a0, $zero
    a1 = v0;                                                    // 0x0057cbfc: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057cc00: addiu $t1, $zero, 0x20
    v0 = 0x4244 << 16;                                          // 0x0057cc04: lui $v0, 0x4244
    a0 = -1;                                                    // 0x0057cc08: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057cc0c: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057cc10: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cc14: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057cc18: addiu $t2, $zero, 0x2a
    v0 = 0x4325 << 16;                                          // 0x0057cc1c: lui $v0, 0x4325
    t3 = 0;                                                     // 0x0057cc20: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cc24: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cc28: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057cc2c: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057cc30: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057cc34: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cc38: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057cc3c: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cc40: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057cc44: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cc48: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057cc4c: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057cc50: sd $t1, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x0057cc54: jal 0x5776e0
    a0 = 0;                                                     // 0x0057cc58: move $a0, $zero
    a1 = v0;                                                    // 0x0057cc5c: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057cc60: addiu $t1, $zero, 0x20
    v0 = 0x431d << 16;                                          // 0x0057cc64: lui $v0, 0x431d
    a0 = -1;                                                    // 0x0057cc68: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057cc6c: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057cc70: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cc74: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057cc78: addiu $t2, $zero, 0x2a
    v0 = 0x4325 << 16;                                          // 0x0057cc7c: lui $v0, 0x4325
    t3 = 0;                                                     // 0x0057cc80: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cc84: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cc88: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057cc8c: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057cc90: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057cc94: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cc98: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057cc9c: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cca0: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057cca4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cca8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057ccac: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057ccb0: sd $t1, 8($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057ccb4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057ccb8: lui $at, 7
    v0 = 0xa;                                                   // 0x0057ccbc: addiu $v0, $zero, 0xa
    at = v1 + at;                                               // 0x0057ccc0: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x717b);                           // 0x0057ccc4: lbu $v1, -0x717b($at)
    if (v1 == v0) goto label_0x57cd44;                          // 0x0057ccc8: beq $v1, $v0, 0x57cd44
    a0 = 7;                                                     // 0x0057cccc: addiu $a0, $zero, 7
    v0 = 9;                                                     // 0x0057ccd0: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x57cce4;                          // 0x0057ccd4: beq $v1, $v0, 0x57cce4
    a0 = 7;                                                     // 0x0057ccd8: addiu $a0, $zero, 7
    goto label_0x57cda0;                                        // 0x0057ccdc: b 0x57cda0
    a0 = 7;                                                     // 0x0057cce0: addiu $a0, $zero, 7
label_0x57cce4:
    func_00575cb0();  // 575cb0                                 // 0x0057cce4: jal 0x575cb0
    a1 = 5;                                                     // 0x0057cce8: addiu $a1, $zero, 5
    FPU_F5 = *(float*)((s1) + 0x40);  // Load float             // 0x0057ccec: lwc1 $f5, 0x40($s1)
    v1 = 0x4370 << 16;                                          // 0x0057ccf0: lui $v1, 0x4370
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x0057ccf4: mtc1 $v1, $f4
    t0 = v0;                                                    // 0x0057ccf8: move $t0, $v0
    v0 = 0x4000 << 16;                                          // 0x0057ccfc: lui $v0, 0x4000
    a0 = 0;                                                     // 0x0057cd00: move $a0, $zero
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057cd04: mtc1 $v0, $f3
    a1 = -1;                                                    // 0x0057cd08: addiu $a1, $zero, -1
    FPU_F2 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cd0c: lwc1 $f2, 0x34($s1)
    a2 = 0;                                                     // 0x0057cd10: move $a2, $zero
    v0 = 0x4282 << 16;                                          // 0x0057cd14: lui $v0, 0x4282
    a3 = 0x14;                                                  // 0x0057cd18: addiu $a3, $zero, 0x14
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x0057cd1c: sub.s $f4, $f5, $f4
    FPU_F3 = FPU_F4 / FPU_F3;                                   // 0x0057cd20: div.s $f3, $f4, $f3
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cd24: lwc1 $f1, 0x38($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cd28: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057cd2c: nop 
    FPU_F12 = FPU_F2 + FPU_F3;                                  // 0x0057cd30: add.s $f12, $f2, $f3
    func_00575450();  // 575450                                 // 0x0057cd34: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057cd38: add.s $f13, $f0, $f1
    goto label_0x57cd9c;                                        // 0x0057cd3c: b 0x57cd9c
    /* nop */                                                   // 0x0057cd40: nop 
label_0x57cd44:
    func_00575cb0();  // 575cb0                                 // 0x0057cd44: jal 0x575cb0
    a1 = 6;                                                     // 0x0057cd48: addiu $a1, $zero, 6
    FPU_F5 = *(float*)((s1) + 0x40);  // Load float             // 0x0057cd4c: lwc1 $f5, 0x40($s1)
    v1 = 0x4370 << 16;                                          // 0x0057cd50: lui $v1, 0x4370
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x0057cd54: mtc1 $v1, $f4
    t0 = v0;                                                    // 0x0057cd58: move $t0, $v0
    v0 = 0x4000 << 16;                                          // 0x0057cd5c: lui $v0, 0x4000
    a0 = 0;                                                     // 0x0057cd60: move $a0, $zero
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057cd64: mtc1 $v0, $f3
    a1 = -1;                                                    // 0x0057cd68: addiu $a1, $zero, -1
    FPU_F2 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cd6c: lwc1 $f2, 0x34($s1)
    a2 = 0;                                                     // 0x0057cd70: move $a2, $zero
    v0 = 0x420c << 16;                                          // 0x0057cd74: lui $v0, 0x420c
    a3 = 0x14;                                                  // 0x0057cd78: addiu $a3, $zero, 0x14
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x0057cd7c: sub.s $f4, $f5, $f4
    FPU_F3 = FPU_F4 / FPU_F3;                                   // 0x0057cd80: div.s $f3, $f4, $f3
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cd84: lwc1 $f1, 0x38($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cd88: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057cd8c: nop 
    FPU_F12 = FPU_F2 + FPU_F3;                                  // 0x0057cd90: add.s $f12, $f2, $f3
    func_00575450();  // 575450                                 // 0x0057cd94: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057cd98: add.s $f13, $f0, $f1
label_0x57cd9c:
    a0 = 7;                                                     // 0x0057cd9c: addiu $a0, $zero, 7
label_0x57cda0:
    func_00575cb0();  // 575cb0                                 // 0x0057cda0: jal 0x575cb0
    a1 = 1;                                                     // 0x0057cda4: addiu $a1, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x0057cda8: jal 0x10ae00
    a0 = v0;                                                    // 0x0057cdac: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057cdb0: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057cdb4: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057cdb8: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057cdbc: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057cdc0: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057cdc4: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057cdc8: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57cde0;                            // 0x0057cdcc: bltz $v0, 0x57cde0
    v1 = (unsigned)v0 >> 1;                                     // 0x0057cdd0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cdd4: mtc1 $v0, $f0
    goto label_0x57cdf8;                                        // 0x0057cdd8: b 0x57cdf8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057cddc: cvt.s.w $f2, $f0
label_0x57cde0:
    v0 = v0 & 1;                                                // 0x0057cde0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057cde4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cde8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057cdec: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057cdf0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057cdf4: add.s $f2, $f2, $f2
label_0x57cdf8:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cdf8: lwc1 $f1, 0x34($s1)
    v0 = 0x4244 << 16;                                          // 0x0057cdfc: lui $v0, 0x4244
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ce00: mtc1 $v0, $f0
    a0 = 7;                                                     // 0x0057ce04: addiu $a0, $zero, 7
    a1 = 1;                                                     // 0x0057ce08: addiu $a1, $zero, 1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057ce0c: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057ce10: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057ce14: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057ce18: lwc1 $f2, 0x38($s1)
    t0 = v0;                                                    // 0x0057ce1c: move $t0, $v0
    v0 = 0x4325 << 16;                                          // 0x0057ce20: lui $v0, 0x4325
    a0 = 0xd;                                                   // 0x0057ce24: addiu $a0, $zero, 0xd
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ce28: mtc1 $v0, $f1
    a1 = -1;                                                    // 0x0057ce2c: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057ce30: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0057ce34: addiu $a2, $zero, 1
    v0 = 0x40c0 << 16;                                          // 0x0057ce38: lui $v0, 0x40c0
    a3 = 0x14;                                                  // 0x0057ce3c: addiu $a3, $zero, 0x14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ce40: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057ce44: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057ce48: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057ce4c: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057ce50: add.s $f13, $f0, $f1
    a0 = 7;                                                     // 0x0057ce54: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057ce58: jal 0x575cb0
    a1 = 2;                                                     // 0x0057ce5c: addiu $a1, $zero, 2
    func_0010ae00();  // 10ae00                                 // 0x0057ce60: jal 0x10ae00
    a0 = v0;                                                    // 0x0057ce64: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057ce68: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057ce6c: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057ce70: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057ce74: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057ce78: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057ce7c: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057ce80: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57ce98;                            // 0x0057ce84: bltz $v0, 0x57ce98
    v1 = (unsigned)v0 >> 1;                                     // 0x0057ce88: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ce8c: mtc1 $v0, $f0
    goto label_0x57ceb0;                                        // 0x0057ce90: b 0x57ceb0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057ce94: cvt.s.w $f2, $f0
label_0x57ce98:
    v0 = v0 & 1;                                                // 0x0057ce98: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057ce9c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cea0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057cea4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057cea8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057ceac: add.s $f2, $f2, $f2
label_0x57ceb0:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057ceb0: lwc1 $f1, 0x34($s1)
    v0 = 0x431d << 16;                                          // 0x0057ceb4: lui $v0, 0x431d
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ceb8: mtc1 $v0, $f0
    a0 = 7;                                                     // 0x0057cebc: addiu $a0, $zero, 7
    a1 = 2;                                                     // 0x0057cec0: addiu $a1, $zero, 2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cec4: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057cec8: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057cecc: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057ced0: lwc1 $f2, 0x38($s1)
    a0 = 0x4325 << 16;                                          // 0x0057ced4: lui $a0, 0x4325
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057ced8: mtc1 $a0, $f1
    v1 = 0x40c0 << 16;                                          // 0x0057cedc: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cee0: mtc1 $v1, $f0
    a1 = -1;                                                    // 0x0057cee4: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057cee8: mov.s $f12, $f20
    a0 = 0xd;                                                   // 0x0057ceec: addiu $a0, $zero, 0xd
    a2 = 1;                                                     // 0x0057cef0: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0057cef4: addiu $a3, $zero, 0x14
    t0 = v0;                                                    // 0x0057cef8: move $t0, $v0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057cefc: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057cf00: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057cf04: add.s $f13, $f0, $f1
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057cf08: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x0057cf0c: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057cf10: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57cf58;                          // 0x0057cf14: beq $a0, $v1, 0x57cf58
    v1 = 1;                                                     // 0x0057cf18: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57cf2c;                          // 0x0057cf1c: beq $a0, $v1, 0x57cf2c
    /* nop */                                                   // 0x0057cf20: nop 
    goto label_0x57cf84;                                        // 0x0057cf24: b 0x57cf84
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057cf28: lb $a0, 7($s1)
label_0x57cf2c:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cf2c: lwc1 $f1, 0x34($s1)
    v1 = 0x4244 << 16;                                          // 0x0057cf30: lui $v1, 0x4244
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cf34: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057cf38: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cf3c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cf40: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cf44: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057cf48: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057cf4c: dsll32 $s0, $v1, 0x10
    goto label_0x57cf80;                                        // 0x0057cf50: b 0x57cf80
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057cf54: dsra32 $s0, $s0, 0x10
label_0x57cf58:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057cf58: lwc1 $f1, 0x34($s1)
    v1 = 0x431d << 16;                                          // 0x0057cf5c: lui $v1, 0x431d
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057cf60: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057cf64: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cf68: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cf6c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cf70: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057cf74: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057cf78: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057cf7c: dsra32 $s0, $s0, 0x10
label_0x57cf80:
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057cf80: lb $a0, 7($s1)
label_0x57cf84:
    v1 = 1;                                                     // 0x0057cf84: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57cfec;                          // 0x0057cf88: bne $a0, $v1, 0x57cfec
    a0 = 0;                                                     // 0x0057cf8c: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057cf90: jal 0x5776e0
    /* nop */                                                   // 0x0057cf94: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057cf98: lwc1 $f1, 0x38($s1)
    a1 = v0;                                                    // 0x0057cf9c: move $a1, $v0
    v0 = 0x4325 << 16;                                          // 0x0057cfa0: lui $v0, 0x4325
    a3 = 0x80;                                                  // 0x0057cfa4: addiu $a3, $zero, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cfa8: mtc1 $v0, $f0
    v1 = 0x40;                                                  // 0x0057cfac: addiu $v1, $zero, 0x40
    a2 = s0;                                                    // 0x0057cfb0: move $a2, $s0
    t0 = 0x54;                                                  // 0x0057cfb4: addiu $t0, $zero, 0x54
    v0 = 0xff80 << 16;                                          // 0x0057cfb8: lui $v0, 0xff80
    t1 = 0x1f;                                                  // 0x0057cfbc: addiu $t1, $zero, 0x1f
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057cfc0: ori $a0, $v0, 0x8080
    t2 = 0x2a;                                                  // 0x0057cfc4: addiu $t2, $zero, 0x2a
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057cfc8: add.s $f0, $f0, $f1
    *(uint64_t*)(sp) = a3;                                      // 0x0057cfcc: sd $a3, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057cfd0: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057cfd4: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cfd8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057cfdc: jal 0x575370
    t3 = 0x20;                                                  // 0x0057cfe0: addiu $t3, $zero, 0x20
    func_001b7090();  // 1b7090                                 // 0x0057cfe4: jal 0x1b7090
    /* nop */                                                   // 0x0057cfe8: nop 
label_0x57cfec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057cfec: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057cff0: lwc1 $f20, 0x10($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0057cff4: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057cff8: lq $s0, 0x20($sp)
    return;                                                     // 0x0057cffc: jr $ra
    sp = sp + 0x50;                                             // 0x0057d000: addiu $sp, $sp, 0x50
}