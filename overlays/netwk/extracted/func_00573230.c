void func_00573230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00573230: addiu $sp, $sp, -0x40
    v1 = 0x63;                                                  // 0x00573234: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00573238: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057323c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00573240: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00573244: swc1 $f20, 0($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00573248: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x573288;                          // 0x0057324c: beq $a1, $v1, 0x573288
    s1 = a0;                                                    // 0x00573250: move $s1, $a0
    v1 = 3;                                                     // 0x00573254: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5732b4;                          // 0x00573258: beq $a1, $v1, 0x5732b4
    /* nop */                                                   // 0x0057325c: nop 
    v1 = 2;                                                     // 0x00573260: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5732b4;                          // 0x00573264: beq $a1, $v1, 0x5732b4
    /* nop */                                                   // 0x00573268: nop 
    v1 = 1;                                                     // 0x0057326c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5732b4;                          // 0x00573270: beq $a1, $v1, 0x5732b4
    /* nop */                                                   // 0x00573274: nop 
    if (a1 == 0) goto label_0x573460;                           // 0x00573278: beqz $a1, 0x573460
    /* nop */                                                   // 0x0057327c: nop 
    goto label_0x5732b8;                                        // 0x00573280: b 0x5732b8
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573284: lw $a0, -0x5d94($gp)
label_0x573288:
    func_005774f0();  // 5774f0                                 // 0x00573288: jal 0x5774f0
    /* nop */                                                   // 0x0057328c: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573290: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573294: lui $at, 6
    at = a0 + at;                                               // 0x00573298: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x0057329c: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x005732a0: lui $at, 6
    v1 = v1 + 1;                                                // 0x005732a4: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005732a8: addu $at, $a0, $at
    goto label_0x573460;                                        // 0x005732ac: b 0x573460
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x005732b0: sb $v1, 0xdc4($at)
label_0x5732b4:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005732b4: lw $a0, -0x5d94($gp)
label_0x5732b8:
    v1 = *(uint8_t*)((a0) + 0x34);                              // 0x005732b8: lbu $v1, 0x34($a0)
    if (v1 != 0) goto label_0x573460;                           // 0x005732bc: bnez $v1, 0x573460
    /* nop */                                                   // 0x005732c0: nop 
    v1 = *(uint16_t*)((a0) + 0x18);                             // 0x005732c4: lhu $v1, 0x18($a0)
    v1 = v1 & 2;                                                // 0x005732c8: andi $v1, $v1, 2
    v1 = v1 >> 1;                                               // 0x005732cc: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x573460;                           // 0x005732d0: beqz $v1, 0x573460
    /* nop */                                                   // 0x005732d4: nop 
    v1 = *(int16_t*)((a0) + 0x1a);                              // 0x005732d8: lh $v1, 0x1a($a0)
    v0 = 2;                                                     // 0x005732dc: addiu $v0, $zero, 2
    v1 = v1 + 0x17c;                                            // 0x005732e0: addiu $v1, $v1, 0x17c
    s0 = (int64_t)v1 << 0x30;                                   // 0x005732e4: dsll32 $s0, $v1, 0x10
    if (a1 == v0) goto label_0x573320;                          // 0x005732e8: beq $a1, $v0, 0x573320
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005732ec: dsra32 $s0, $s0, 0x10
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x005732f0: mtc1 $s0, $f0
    v0 = 0x4180 << 16;                                          // 0x005732f4: lui $v0, 0x4180
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005732f8: mtc1 $v0, $f20
    a0 = 0xc;                                                   // 0x005732fc: addiu $a0, $zero, 0xc
    FPU_F12 = *(float*)((s1) + 0x34);  // Load float            // 0x00573300: lwc1 $f12, 0x34($s1)
    a1 = 0;                                                     // 0x00573304: move $a1, $zero
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573308: cvt.s.w $f13, $f0
    FPU_F14 = FPU_F20;                                          // 0x0057330c: mov.s $f14, $f20
    func_00577e00();  // 577e00                                 // 0x00573310: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00573314: mov.s $f15, $f20
    goto label_0x57334c;                                        // 0x00573318: b 0x57334c
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x0057331c: lwc1 $f0, 0x34($s1)
label_0x573320:
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00573320: mtc1 $s0, $f0
    v0 = 0x4180 << 16;                                          // 0x00573324: lui $v0, 0x4180
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00573328: mtc1 $v0, $f20
    a0 = 0x10;                                                  // 0x0057332c: addiu $a0, $zero, 0x10
    FPU_F12 = *(float*)((s1) + 0x34);  // Load float            // 0x00573330: lwc1 $f12, 0x34($s1)
    a1 = 0;                                                     // 0x00573334: move $a1, $zero
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573338: cvt.s.w $f13, $f0
    FPU_F14 = FPU_F20;                                          // 0x0057333c: mov.s $f14, $f20
    func_00577e00();  // 577e00                                 // 0x00573340: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00573344: mov.s $f15, $f20
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x00573348: lwc1 $f0, 0x34($s1)
label_0x57334c:
    v1 = 0x4180 << 16;                                          // 0x0057334c: lui $v1, 0x4180
    FPU_F1 = s0;  // move to FPU (bit copy)                     // 0x00573350: mtc1 $s0, $f1
    v0 = 0x4412 << 16;                                          // 0x00573354: lui $v0, 0x4412
    FPU_F15 = v1;  // move to FPU (bit copy)                    // 0x00573358: mtc1 $v1, $f15
    a0 = 0x14;                                                  // 0x0057335c: addiu $a0, $zero, 0x14
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00573360: cvt.s.w $f13, $f1
    a1 = 0;                                                     // 0x00573364: move $a1, $zero
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00573368: mtc1 $v0, $f14
    func_00577e00();  // 577e00                                 // 0x0057336c: jal 0x577e00
    FPU_F12 = FPU_F15 + FPU_F0;                                 // 0x00573370: add.s $f12, $f15, $f0
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573374: lw $t0, -0x5d94($gp)
    v0 = *(uint8_t*)((t0) + 0x2b);                              // 0x00573378: lbu $v0, 0x2b($t0)
    if (v0 == 0) goto label_0x5733f8;                           // 0x0057337c: beqz $v0, 0x5733f8
    /* nop */                                                   // 0x00573380: nop 
    a3 = *(int32_t*)((t0) + 4);                                 // 0x00573384: lw $a3, 4($t0)
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00573388: mtc1 $s0, $f0
    v1 = *(int32_t*)((t0) + 0xc);                               // 0x0057338c: lw $v1, 0xc($t0)
    FPU_F15 = FPU_F20;                                          // 0x00573390: mov.s $f15, $f20
    v0 = *(int16_t*)((t0) + 0x20);                              // 0x00573394: lh $v0, 0x20($t0)
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573398: cvt.s.w $f13, $f0
    a0 = 0x15;                                                  // 0x0057339c: addiu $a0, $zero, 0x15
    a1 = 0;                                                     // 0x005733a0: move $a1, $zero
    a2 = a3 << 4;                                               // 0x005733a4: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005733a8: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005733ac: sll $a2, $a2, 2
    a2 = a2 + a3;                                               // 0x005733b0: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x005733b4: sll $a2, $a2, 3
    lo = a2 / v1; hi = a2 % v1;                                 // 0x005733b8: div $zero, $a2, $v1
    /* nop */                                                   // 0x005733bc: nop 
    /* nop */                                                   // 0x005733c0: nop 
    v1 = lo;                                                    // 0x005733c4: mflo $v1
    v1 = v1 + 0x10;                                             // 0x005733c8: addiu $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005733cc: addu $v0, $v0, $v1
    *(uint16_t*)((t0) + 0x28) = v0;                             // 0x005733d0: sh $v0, 0x28($t0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005733d4: lw $v0, -0x5d94($gp)
    v1 = *(int16_t*)((v0) + 0x28);                              // 0x005733d8: lh $v1, 0x28($v0)
    v0 = *(int16_t*)((v0) + 0x26);                              // 0x005733dc: lh $v0, 0x26($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005733e0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005733e4: nop 
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x005733e8: cvt.s.w $f12, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005733ec: mtc1 $v0, $f0
    func_00577e00();  // 577e00                                 // 0x005733f0: jal 0x577e00
    FPU_F14 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005733f4: cvt.s.w $f14, $f0
label_0x5733f8:
    v1 = *(int8_t*)((s1) + 6);                                  // 0x005733f8: lb $v1, 6($s1)
    v0 = 3;                                                     // 0x005733fc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x573438;                          // 0x00573400: beq $v1, $v0, 0x573438
    /* nop */                                                   // 0x00573404: nop 
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00573408: mtc1 $s0, $f0
    v0 = 0x4413 << 16;                                          // 0x0057340c: lui $v0, 0x4413
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00573410: mtc1 $v0, $f12
    a0 = 0xd;                                                   // 0x00573414: addiu $a0, $zero, 0xd
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573418: cvt.s.w $f13, $f0
    a1 = 0;                                                     // 0x0057341c: move $a1, $zero
    v0 = 0x4180 << 16;                                          // 0x00573420: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00573424: mtc1 $v0, $f14
    func_00577e00();  // 577e00                                 // 0x00573428: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x0057342c: mov.s $f15, $f14
    goto label_0x573464;                                        // 0x00573430: b 0x573464
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00573434: ld $ra, 0x30($sp)
label_0x573438:
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00573438: mtc1 $s0, $f0
    v0 = 0x4413 << 16;                                          // 0x0057343c: lui $v0, 0x4413
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00573440: mtc1 $v0, $f12
    a0 = 0x11;                                                  // 0x00573444: addiu $a0, $zero, 0x11
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573448: cvt.s.w $f13, $f0
    a1 = 0;                                                     // 0x0057344c: move $a1, $zero
    v0 = 0x4180 << 16;                                          // 0x00573450: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00573454: mtc1 $v0, $f14
    func_00577e00();  // 577e00                                 // 0x00573458: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x0057345c: mov.s $f15, $f14
label_0x573460:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00573460: ld $ra, 0x30($sp)
label_0x573464:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00573464: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00573468: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057346c: lq $s0, 0x10($sp)
    return;                                                     // 0x00573470: jr $ra
    sp = sp + 0x40;                                             // 0x00573474: addiu $sp, $sp, 0x40
}