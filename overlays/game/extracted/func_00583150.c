void func_00583150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00583150: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00583154: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00583158: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058315c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00583160: move $s1, $a0
    a3 = *(int32_t*)((a0) + 0x24);                              // 0x00583164: lw $a3, 0x24($a0)
    if (a3 != 0) goto label_0x583178;                           // 0x00583168: bnez $a3, 0x583178
    s0 = 0;                                                     // 0x0058316c: move $s0, $zero
    goto label_0x583440;                                        // 0x00583170: b 0x583440
    v0 = 0;                                                     // 0x00583174: move $v0, $zero
label_0x583178:
    a2 = *(int16_t*)((s1) + 0xbf4);                             // 0x00583178: lh $a2, 0xbf4($s1)
    at = (a2 < 0x4001) ? 1 : 0;                                 // 0x0058317c: slti $at, $a2, 0x4001
    if (at == 0) goto label_0x583194;                           // 0x00583180: beqz $at, 0x583194
    v0 = 0;                                                     // 0x00583184: move $v0, $zero
    at = (a2 < -0x4000) ? 1 : 0;                                // 0x00583188: slti $at, $a2, -0x4000
    if (at == 0) goto label_0x58319c;                           // 0x0058318c: beqz $at, 0x58319c
    /* nop */                                                   // 0x00583190: nop 
label_0x583194:
    goto label_0x583444;                                        // 0x00583194: b 0x583444
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583198: ld $ra, 0x20($sp)
label_0x58319c:
    v1 = *(uint8_t*)((a3) + 0x54b);                             // 0x0058319c: lbu $v1, 0x54b($a3)
    v0 = 0x31;                                                  // 0x005831a0: addiu $v0, $zero, 0x31
    if (v1 != v0) goto label_0x5831b4;                          // 0x005831a4: bne $v1, $v0, 0x5831b4
    t0 = 2;                                                     // 0x005831a8: addiu $t0, $zero, 2
    goto label_0x5831d8;                                        // 0x005831ac: b 0x5831d8
    a0 = *(uint8_t*)((s1) + 0x188);                             // 0x005831b0: lbu $a0, 0x188($s1)
label_0x5831b4:
    v0 = *(uint8_t*)((a3) + 0x188);                             // 0x005831b4: lbu $v0, 0x188($a3)
    if (v0 == 0) goto label_0x5831d4;                           // 0x005831b8: beqz $v0, 0x5831d4
    t0 = 0;                                                     // 0x005831bc: move $t0, $zero
    v1 = *(uint8_t*)((a3) + 0x174);                             // 0x005831c0: lbu $v1, 0x174($a3)
    v0 = 3;                                                     // 0x005831c4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5831d4;                          // 0x005831c8: bne $v1, $v0, 0x5831d4
    /* nop */                                                   // 0x005831cc: nop 
    t0 = 1;                                                     // 0x005831d0: addiu $t0, $zero, 1
label_0x5831d4:
    a0 = *(uint8_t*)((s1) + 0x188);                             // 0x005831d4: lbu $a0, 0x188($s1)
label_0x5831d8:
    if (a0 == 0) goto label_0x5832c8;                           // 0x005831d8: beqz $a0, 0x5832c8
    v0 = (int64_t)t0 << 0x38;                                   // 0x005831dc: dsll32 $v0, $t0, 0x18
    a1 = 1;                                                     // 0x005831e0: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005831e4: dsra32 $v0, $v0, 0x18
    if (v0 == a1) goto label_0x5832c8;                          // 0x005831e8: beq $v0, $a1, 0x5832c8
    /* nop */                                                   // 0x005831ec: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005831f0: lwc1 $f1, 0xbec($s1)
    v0 = 0x4348 << 16;                                          // 0x005831f4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005831f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005831fc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00583200: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x583290;                         // 0x00583204: bc1f 0x583290
    /* nop */                                                   // 0x00583208: nop 
    FPU_F1 = *(float*)((a3) + 0x3c);  // Load float             // 0x0058320c: lwc1 $f1, 0x3c($a3)
    v0 = *(int32_t*)((a3) + 0xbb8);                             // 0x00583210: lw $v0, 0xbb8($a3)
    FPU_F0 = *(float*)((s1) + 0x184);  // Load float            // 0x00583214: lwc1 $f0, 0x184($s1)
    v0 = v0 & 0x8dc8;                                           // 0x00583218: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x58322c;                           // 0x0058321c: beqz $v0, 0x58322c
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00583220: sub.s $f1, $f1, $f0
    goto label_0x583440;                                        // 0x00583224: b 0x583440
    v0 = 0;                                                     // 0x00583228: move $v0, $zero
label_0x58322c:
    v0 = 0x4248 << 16;                                          // 0x0058322c: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00583230: mtc1 $v0, $f0
    /* nop */                                                   // 0x00583234: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00583238: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x583258;                          // 0x0058323c: bc1t 0x583258
    a0 = s1;                                                    // 0x00583240: move $a0, $s1
    a1 = 2;                                                     // 0x00583244: addiu $a1, $zero, 2
    func_00582310();  // 582310                                 // 0x00583248: jal 0x582310
    a2 = 0;                                                     // 0x0058324c: move $a2, $zero
    goto label_0x58343c;                                        // 0x00583250: b 0x58343c
    s0 = 1;                                                     // 0x00583254: addiu $s0, $zero, 1
label_0x583258:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00583258: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x583440;                         // 0x0058325c: bc1f 0x583440
    v0 = s0;                                                    // 0x00583260: move $v0, $s0
    func_0057e660();  // 57e660                                 // 0x00583264: jal 0x57e660
    a0 = s1;                                                    // 0x00583268: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058326c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00583270: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x58343c;                           // 0x00583274: beqz $v0, 0x58343c
    a0 = s1;                                                    // 0x00583278: move $a0, $s1
    a1 = 2;                                                     // 0x0058327c: addiu $a1, $zero, 2
    func_00582310();  // 582310                                 // 0x00583280: jal 0x582310
    a2 = 1;                                                     // 0x00583284: addiu $a2, $zero, 1
    goto label_0x58343c;                                        // 0x00583288: b 0x58343c
    s0 = 1;                                                     // 0x0058328c: addiu $s0, $zero, 1
label_0x583290:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00583290: lbu $v0, -0x5f20($gp)
    v1 = 0x168;                                                 // 0x00583294: addiu $v1, $zero, 0x168
    a0 = *(int16_t*)((s1) + 0x10);                              // 0x00583298: lh $a0, 0x10($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0058329c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005832a0: nop 
    /* nop */                                                   // 0x005832a4: nop 
    v0 = lo;                                                    // 0x005832a8: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x005832ac: slt $at, $v0, $a0
    if (at == 0) goto label_0x58343c;                           // 0x005832b0: beqz $at, 0x58343c
    a0 = s1;                                                    // 0x005832b4: move $a0, $s1
    func_00582310();  // 582310                                 // 0x005832b8: jal 0x582310
    a2 = 6;                                                     // 0x005832bc: addiu $a2, $zero, 6
    goto label_0x58343c;                                        // 0x005832c0: b 0x58343c
    s0 = 1;                                                     // 0x005832c4: addiu $s0, $zero, 1
label_0x5832c8:
    if (a0 != 0) goto label_0x583354;                           // 0x005832c8: bnez $a0, 0x583354
    v1 = (int64_t)t0 << 0x38;                                   // 0x005832cc: dsll32 $v1, $t0, 0x18
    v0 = 1;                                                     // 0x005832d0: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005832d4: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x583354;                          // 0x005832d8: bne $v1, $v0, 0x583354
    at = (a2 < 0x2000) ? 1 : 0;                                 // 0x005832dc: slti $at, $a2, 0x2000
    if (at == 0) goto label_0x58343c;                           // 0x005832e0: beqz $at, 0x58343c
    /* nop */                                                   // 0x005832e4: nop 
    at = (a2 < -0x1fff) ? 1 : 0;                                // 0x005832e8: slti $at, $a2, -0x1fff
    if (at != 0) goto label_0x58343c;                           // 0x005832ec: bnez $at, 0x58343c
    /* nop */                                                   // 0x005832f0: nop 
    FPU_F2 = *(float*)((a3) + 0x38);  // Load float             // 0x005832f4: lwc1 $f2, 0x38($a3)
    v0 = 0x20 << 16;                                            // 0x005832f8: lui $v0, 0x20
    FPU_F1 = *(float*)((a3) + 0x3c);  // Load float             // 0x005832fc: lwc1 $f1, 0x3c($a3)
    a1 = sp + 0x30;                                             // 0x00583300: addiu $a1, $sp, 0x30
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x00583304: lwc1 $f0, 0x40($a3)
    a0 = s1 + 0x38;                                             // 0x00583308: addiu $a0, $s1, 0x38
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0058330c: ori $a2, $v0, 0xffff
    t0 = sp + 0x3c;                                             // 0x00583310: addiu $t0, $sp, 0x3c
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x00583314: swc1 $f2, 0($a1)
    a3 = 0;                                                     // 0x00583318: move $a3, $zero
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x0058331c: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00583320: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00583324: lwc1 $f0, 0x3c($s1)
    func_00549a00();  // 549a00                                 // 0x00583328: jal 0x549a00
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0058332c: swc1 $f0, 0x34($sp)
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x00583330: lw $v0, 0x3c($sp)
    v0 = v0 & 0x48;                                             // 0x00583334: andi $v0, $v0, 0x48
    if (v0 == 0) goto label_0x58343c;                           // 0x00583338: beqz $v0, 0x58343c
    a0 = s1;                                                    // 0x0058333c: move $a0, $s1
    a1 = 1;                                                     // 0x00583340: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00583344: jal 0x582310
    a2 = 6;                                                     // 0x00583348: addiu $a2, $zero, 6
    goto label_0x58343c;                                        // 0x0058334c: b 0x58343c
    s0 = 1;                                                     // 0x00583350: addiu $s0, $zero, 1
label_0x583354:
    if (a0 != 0) goto label_0x5833cc;                           // 0x00583354: bnez $a0, 0x5833cc
    /* nop */                                                   // 0x00583358: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058335c: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x00583360: addiu $v1, $zero, 0x78
    a0 = *(int16_t*)((s1) + 0x10);                              // 0x00583364: lh $a0, 0x10($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00583368: div $zero, $v1, $v0
    /* nop */                                                   // 0x0058336c: nop 
    /* nop */                                                   // 0x00583370: nop 
    v0 = lo;                                                    // 0x00583374: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x00583378: slt $at, $v0, $a0
    if (at == 0) goto label_0x58343c;                           // 0x0058337c: beqz $at, 0x58343c
    /* nop */                                                   // 0x00583380: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x00583384: lwc1 $f1, 0xbec($s1)
    v0 = 0x4348 << 16;                                          // 0x00583388: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058338c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00583390: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00583394: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58343c;                          // 0x00583398: bc1t 0x58343c
    a0 = 1;                                                     // 0x0058339c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005833a0: jal 0x1ae5c0
    /* nop */                                                   // 0x005833a4: nop 
    v0 = v0 & 0xffff;                                           // 0x005833a8: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005833ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58343c;                           // 0x005833b0: beqz $v0, 0x58343c
    a0 = s1;                                                    // 0x005833b4: move $a0, $s1
    a1 = 1;                                                     // 0x005833b8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x005833bc: jal 0x582310
    a2 = 6;                                                     // 0x005833c0: addiu $a2, $zero, 6
    goto label_0x58343c;                                        // 0x005833c4: b 0x58343c
    s0 = 1;                                                     // 0x005833c8: addiu $s0, $zero, 1
label_0x5833cc:
    if (a0 != 0) goto label_0x58343c;                           // 0x005833cc: bnez $a0, 0x58343c
    v0 = (int64_t)t0 << 0x38;                                   // 0x005833d0: dsll32 $v0, $t0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005833d4: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x58343c;                           // 0x005833d8: bnez $v0, 0x58343c
    /* nop */                                                   // 0x005833dc: nop 
    v0 = *(uint8_t*)((s1) + 0x16c);                             // 0x005833e0: lbu $v0, 0x16c($s1)
    if (v0 == 0) goto label_0x58343c;                           // 0x005833e4: beqz $v0, 0x58343c
    /* nop */                                                   // 0x005833e8: nop 
    FPU_F1 = *(float*)((a3) + 0x3c);  // Load float             // 0x005833ec: lwc1 $f1, 0x3c($a3)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005833f0: lwc1 $f0, 0x3c($s1)
    func_00191e50();  // 191e50                                 // 0x005833f4: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005833f8: sub.s $f12, $f1, $f0
    v0 = 0x4248 << 16;                                          // 0x005833fc: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00583400: mtc1 $v0, $f1
    /* nop */                                                   // 0x00583404: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00583408: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x58343c;                          // 0x0058340c: bc1t 0x58343c
    /* nop */                                                   // 0x00583410: nop 
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x00583414: lh $v0, 0xbf4($s1)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x00583418: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x58343c;                           // 0x0058341c: beqz $at, 0x58343c
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x00583420: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x58343c;                           // 0x00583424: bnez $at, 0x58343c
    a0 = s1;                                                    // 0x00583428: move $a0, $s1
    a1 = 1;                                                     // 0x0058342c: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00583430: jal 0x582310
    a2 = 6;                                                     // 0x00583434: addiu $a2, $zero, 6
    s0 = 1;                                                     // 0x00583438: addiu $s0, $zero, 1
label_0x58343c:
    v0 = s0;                                                    // 0x0058343c: move $v0, $s0
label_0x583440:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583440: ld $ra, 0x20($sp)
label_0x583444:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00583444: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583448: lq $s0, 0($sp)
    return;                                                     // 0x0058344c: jr $ra
    sp = sp + 0x40;                                             // 0x00583450: addiu $sp, $sp, 0x40
}