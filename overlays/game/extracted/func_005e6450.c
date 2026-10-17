void func_005e6450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005e6450: addiu $sp, $sp, -0x60
    v1 = 0x72 << 16;                                            // 0x005e6454: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e6458: sd $ra, 0x20($sp)
    a3 = 0x72 << 16;                                            // 0x005e645c: lui $a3, 0x72
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e6460: sq $s1, 0x10($sp)
    v1 = 0x0071cd60;  // v1 + -0x32a0                           // 0x005e6464: addiu $v1, $v1, -0x32a0
    *(vec128_t*)(sp) = s0;                                      // 0x005e6468: sq $s0, 0($sp)
    t0 = sp + 0x50;                                             // 0x005e646c: addiu $t0, $sp, 0x50
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005e6470: lw $s0, 0x24($a0)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e6474: lwc1 $f0, 8($v1)
    a1 = g_0071cd60;  // Global at 0x0071cd60                   // 0x005e6478: ld $a1, 0($v1)
    a3 = 0x0071cd70;  // a3 + -0x3290                           // 0x005e647c: addiu $a3, $a3, -0x3290
    a2 = sp + 0x40;                                             // 0x005e6480: addiu $a2, $sp, 0x40
    *(uint64_t*)(t0) = a1;                                      // 0x005e6484: sd $a1, 0($t0)
    v1 = 2;                                                     // 0x005e6488: addiu $v1, $zero, 2
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x005e648c: swc1 $f0, 8($t0)
    a1 = g_0071cd70;  // Global at 0x0071cd70                   // 0x005e6490: ld $a1, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x005e6494: lwc1 $f0, 8($a3)
    *(uint64_t*)(a2) = a1;                                      // 0x005e6498: sd $a1, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005e649c: swc1 $f0, 8($a2)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e64a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e65d4;                          // 0x005e64a4: beq $a1, $v1, 0x5e65d4
    s1 = a0;                                                    // 0x005e64a8: move $s1, $a0
    v1 = 1;                                                     // 0x005e64ac: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e6568;                          // 0x005e64b0: beq $a1, $v1, 0x5e6568
    /* nop */                                                   // 0x005e64b4: nop 
    if (a1 == 0) goto label_0x5e64c8;                           // 0x005e64b8: beqz $a1, 0x5e64c8
    /* nop */                                                   // 0x005e64bc: nop 
    goto label_0x5e662c;                                        // 0x005e64c0: b 0x5e662c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e64c4: ld $ra, 0x20($sp)
label_0x5e64c8:
    v0 = a1 + 1;                                                // 0x005e64c8: addiu $v0, $a1, 1
    a0 = sp + 0x30;                                             // 0x005e64cc: addiu $a0, $sp, 0x30
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e64d0: sb $v0, 0xa($s1)
    v0 = 0x4780 << 16;                                          // 0x005e64d4: lui $v0, 0x4780
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005e64d8: lh $v1, 0xbf4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e64dc: mtc1 $v0, $f0
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005e64e0: lh $v0, 0x92($s1)
    v0 = v1 + v0;                                               // 0x005e64e4: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x005e64e8: sh $v0, 0x10($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e64ec: lbu $v0, 0x115($s1)
    v0 = v0 & 0xfe;                                             // 0x005e64f0: andi $v0, $v0, 0xfe
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e64f4: sb $v0, 0x115($s1)
    v0 = *(int64_t*)(t0);                                       // 0x005e64f8: ld $v0, 0($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x005e64fc: lwc1 $f1, 8($t0)
    *(uint64_t*)(a0) = v0;                                      // 0x005e6500: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e6504: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005e6508: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e650c: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e6510: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e6514: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e6518: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e651c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e6520: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e6524: nop 
    /* nop */                                                   // 0x005e6528: nop 
    func_00191970();  // 191970                                 // 0x005e652c: jal 0x191970
    /* nop */                                                   // 0x005e6530: nop 
    a0 = s1 + 0xc60;                                            // 0x005e6534: addiu $a0, $s1, 0xc60
    a1 = s0 + 0x38;                                             // 0x005e6538: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005e653c: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x005e6540: addiu $a2, $sp, 0x30
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e6544: lh $v0, 0x92($s0)
    a0 = s1;                                                    // 0x005e6548: move $a0, $s1
    a1 = 9;                                                     // 0x005e654c: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x005e6550: move $a2, $zero
    v0 = v0 + -0x8000;                                          // 0x005e6554: addiu $v0, $v0, -0x8000
    func_005e94f0();  // 5e94f0                                 // 0x005e6558: jal 0x5e94f0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x005e655c: sh $v0, 0x10($s1)
    goto label_0x5e6628;                                        // 0x005e6560: b 0x5e6628
    /* nop */                                                   // 0x005e6564: nop 
label_0x5e6568:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005e6568: lwc1 $f1, 0x1e4($s1)
    v0 = 0x40c0 << 16;                                          // 0x005e656c: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e6570: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e6574: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e6578: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e65d8;                          // 0x005e657c: bc1t 0x5e65d8
    v0 = 0x3f80 << 16;                                          // 0x005e6580: lui $v0, 0x3f80
    v0 = 0x4366 << 16;                                          // 0x005e6584: lui $v0, 0x4366
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e6588: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e658c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e6590: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e65d0;                         // 0x005e6594: bc1f 0x5e65d0
    v0 = a1 + 1;                                                // 0x005e6598: addiu $v0, $a1, 1
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x005e659c: lh $v1, 0x10($s1)
    a2 = 0xa00;                                                 // 0x005e65a0: addiu $a2, $zero, 0xa00
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005e65a4: lh $v0, 0x92($s1)
    v0 = v1 - v0;                                               // 0x005e65a8: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e65ac: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e65b0: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e65b4: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e65d4;                           // 0x005e65b8: beqz $v0, 0x5e65d4
    /* nop */                                                   // 0x005e65bc: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e65c0: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e65c4: addiu $v0, $v0, 1
    goto label_0x5e65d4;                                        // 0x005e65c8: b 0x5e65d4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e65cc: sb $v0, 0xa($s1)
label_0x5e65d0:
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e65d0: sb $v0, 0xa($s1)
label_0x5e65d4:
    v0 = 0x3f80 << 16;                                          // 0x005e65d4: lui $v0, 0x3f80
label_0x5e65d8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e65d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e65dc: jal 0x55eb00
    a0 = s1;                                                    // 0x005e65e0: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e65e4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e65e8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5e6610;                           // 0x005e65ec: blez $v0, 0x5e6610
    /* nop */                                                   // 0x005e65f0: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e65f4: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005e65f8: move $a0, $s1
    a1 = 1;                                                     // 0x005e65fc: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005e6600: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005e6604: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6608: jal 0x5e90d0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e660c: sb $v0, 0x115($s1)
label_0x5e6610:
    v0 = 0x40a0 << 16;                                          // 0x005e6610: lui $v0, 0x40a0
    a0 = s1;                                                    // 0x005e6614: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6618: mtc1 $v0, $f12
    a1 = s1 + 0xc60;                                            // 0x005e661c: addiu $a1, $s1, 0xc60
    func_00615db0();  // 615db0                                 // 0x005e6620: jal 0x615db0
    a2 = sp + 0x40;                                             // 0x005e6624: addiu $a2, $sp, 0x40
label_0x5e6628:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e6628: ld $ra, 0x20($sp)
label_0x5e662c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e662c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e6630: lq $s0, 0($sp)
    return;                                                     // 0x005e6634: jr $ra
    sp = sp + 0x60;                                             // 0x005e6638: addiu $sp, $sp, 0x60
}