void func_005da470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005da470: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005da474: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005da478: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005da47c: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x005da480: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005da484: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005da488: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005da48c: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005da490: move $s0, $a1
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x005da494: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005da498: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005da49c: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005da4a0: lwc1 $f0, 0x40($a0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005da4a4: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005da4a8: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005da4ac: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005da4b0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005da4b4: madd.s $f12, $f0, $f0
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005da4b8: lw $v0, -0x5fc8($gp)
    if (v0 > 0) goto label_0x5da4cc;                            // 0x005da4bc: bgtz $v0, 0x5da4cc
    FPU_F20 = FPU_F0;                                           // 0x005da4c0: mov.s $f20, $f0
    goto label_0x5da5fc;                                        // 0x005da4c4: b 0x5da5fc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005da4c8: ld $ra, 0x40($sp)
label_0x5da4cc:
    if (s2 != 0) goto label_0x5da510;                           // 0x005da4cc: bnez $s2, 0x5da510
    v0 = 0xff;                                                  // 0x005da4d0: addiu $v0, $zero, 0xff
    a1 = s0;                                                    // 0x005da4d4: move $a1, $s0
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x005da4d8: sb $v0, 0xcb6($s1)
    a0 = s1 + 0xc60;                                            // 0x005da4dc: addiu $a0, $s1, 0xc60
    func_00610b10();  // 610b10                                 // 0x005da4e0: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x005da4e4: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x005da4e8: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da4ec: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x005da4f0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5da5f8;                          // 0x005da4f4: beq $v1, $v0, 0x5da5f8
    FPU_F0 = FPU_F20;                                           // 0x005da4f8: mov.s $f0, $f20
    a0 = s1;                                                    // 0x005da4fc: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x005da500: jal 0x57b350
    a1 = 0x38;                                                  // 0x005da504: addiu $a1, $zero, 0x38
    goto label_0x5da5f4;                                        // 0x005da508: b 0x5da5f4
    /* nop */                                                   // 0x005da50c: nop 
label_0x5da510:
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da510: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x005da514: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5da5a4;                          // 0x005da518: beq $v1, $v0, 0x5da5a4
    /* nop */                                                   // 0x005da51c: nop 
    v0 = *(uint8_t*)((s1) + 0xcb6);                             // 0x005da520: lbu $v0, 0xcb6($s1)
    if (v0 == v1) goto label_0x5da5a4;                          // 0x005da524: beq $v0, $v1, 0x5da5a4
    /* nop */                                                   // 0x005da528: nop 
    FPU_F3 = *(float*)((s1) + 0xc60);  // Load float            // 0x005da52c: lwc1 $f3, 0xc60($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005da530: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x005da534: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005da538: lwc1 $f0, 0x40($s1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005da53c: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005da540: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005da544: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005da548: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005da54c: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x005da550: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005da554: mtc1 $v0, $f1
    /* nop */                                                   // 0x005da558: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005da55c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5da5c0;                         // 0x005da560: bc1f 0x5da5c0
    a0 = s1 + 0x38;                                             // 0x005da564: addiu $a0, $s1, 0x38
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da568: lbu $v0, 0xcb7($s1)
    a1 = s0;                                                    // 0x005da56c: move $a1, $s0
    a0 = s1 + 0xc60;                                            // 0x005da570: addiu $a0, $s1, 0xc60
    a2 = s1 + 0x38;                                             // 0x005da574: addiu $a2, $s1, 0x38
    func_00610b10();  // 610b10                                 // 0x005da578: jal 0x610b10
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x005da57c: sb $v0, 0xcb6($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x005da580: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da584: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x005da588: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5da5bc;                          // 0x005da58c: beq $v1, $v0, 0x5da5bc
    a0 = s1;                                                    // 0x005da590: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x005da594: jal 0x57b350
    a1 = 0x38;                                                  // 0x005da598: addiu $a1, $zero, 0x38
    goto label_0x5da5bc;                                        // 0x005da59c: b 0x5da5bc
    /* nop */                                                   // 0x005da5a0: nop 
label_0x5da5a4:
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005da5a4: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005da5a8: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005da5ac: lwc1 $f0, 8($s0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x005da5b0: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x005da5b4: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x005da5b8: swc1 $f0, 0xc68($s1)
label_0x5da5bc:
    a0 = s1 + 0x38;                                             // 0x005da5bc: addiu $a0, $s1, 0x38
label_0x5da5c0:
    func_00349ed0();  // 349ed0                                 // 0x005da5c0: jal 0x349ed0
    a1 = s1 + 0xc60;                                            // 0x005da5c4: addiu $a1, $s1, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005da5c8: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x005da5cc: lh $a1, 0xbf6($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005da5d0: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005da5d4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005da5d8: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005da5dc: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005da5e0: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005da5e4: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005da5e8: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x005da5ec: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005da5f0: sh $v0, 0x92($s1)
label_0x5da5f4:
    FPU_F0 = FPU_F20;                                           // 0x005da5f4: mov.s $f0, $f20
label_0x5da5f8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005da5f8: ld $ra, 0x40($sp)
label_0x5da5fc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005da5fc: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005da600: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005da604: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005da608: lq $s0, 0x10($sp)
    return;                                                     // 0x005da60c: jr $ra
    sp = sp + 0x50;                                             // 0x005da610: addiu $sp, $sp, 0x50
}