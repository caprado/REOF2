void func_00547860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00547860: addiu $sp, $sp, -0x70
    v0 = a1 & 0xffff;                                           // 0x00547864: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00547868: sd $ra, 0x60($sp)
    v0 = v0 << 5;                                               // 0x0054786c: sll $v0, $v0, 5
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00547870: sq $s4, 0x50($sp)
    v1 = v0 + a0;                                               // 0x00547874: addu $v1, $v0, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00547878: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054787c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00547880: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00547884: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00547888: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054788c: swc1 $f20, 0($sp)
    v0 = *(int8_t*)((v1) + 0x1f1);                              // 0x00547890: lb $v0, 0x1f1($v1)
    v0 = v0 & 8;                                                // 0x00547894: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5478a8;                           // 0x00547898: bnez $v0, 0x5478a8
    s2 = a1;                                                    // 0x0054789c: move $s2, $a1
    goto label_0x547a70;                                        // 0x005478a0: b 0x547a70
    v0 = 0;                                                     // 0x005478a4: move $v0, $zero
label_0x5478a8:
    v0 = *(uint16_t*)((v1) + 0x1fc);                            // 0x005478a8: lhu $v0, 0x1fc($v1)
    s1 = *(int32_t*)((s3) + 0x34);                              // 0x005478ac: lw $s1, 0x34($s3)
    if (v0 != 0) goto label_0x5478c0;                           // 0x005478b0: bnez $v0, 0x5478c0
    s0 = v1 + 0x1e4;                                            // 0x005478b4: addiu $s0, $v1, 0x1e4
    goto label_0x547a70;                                        // 0x005478b8: b 0x547a70
    v0 = 0;                                                     // 0x005478bc: move $v0, $zero
label_0x5478c0:
    FPU_F1 = *(float*)((s0) + 0x10);  // Load float             // 0x005478c0: lwc1 $f1, 0x10($s0)
    v0 = 0x3f80 << 16;                                          // 0x005478c4: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x005478c8: lwc1 $f0, 0x14($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005478cc: mtc1 $zero, $f13
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x005478d0: mtc1 $v0, $f15
    FPU_F14 = FPU_F13;                                          // 0x005478d4: mov.s $f14, $f13
    FPU_F18 = FPU_F13;                                          // 0x005478d8: mov.s $f18, $f13
    FPU_F16 = FPU_F15;                                          // 0x005478dc: mov.s $f16, $f15
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005478e0: add.s $f0, $f0, $f1
    FPU_F17 = FPU_F15;                                          // 0x005478e4: mov.s $f17, $f15
    *(float*)((s0) + 0x14) = FPU_F0;  // Store float            // 0x005478e8: swc1 $f0, 0x14($s0)
    func_001a49d0();  // 1a49d0                                 // 0x005478ec: jal 0x1a49d0
    FPU_F12 = FPU_F0;                                           // 0x005478f0: mov.s $f12, $f0
    FPU_F20 = FPU_F0;                                           // 0x005478f4: mov.s $f20, $f0
    v0 = 0x3ff0 << 16;                                          // 0x005478f8: lui $v0, 0x3ff0
    s4 = (int64_t)v0 << 0x20;                                   // 0x005478fc: dsll32 $s4, $v0, 0
    func_00111560();  // 111560                                 // 0x00547900: jal 0x111560
    FPU_F12 = FPU_F20;                                          // 0x00547904: mov.s $f12, $f20
    a0 = s4;                                                    // 0x00547908: move $a0, $s4
    func_001119f0();  // 1119f0                                 // 0x0054790c: jal 0x1119f0
    a1 = v0;                                                    // 0x00547910: move $a1, $v0
    func_00112118();  // 112118                                 // 0x00547914: jal 0x112118
    a0 = v0;                                                    // 0x00547918: move $a0, $v0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0054791c: lw $v0, 4($s1)
    a1 = *(int32_t*)(v0);                                       // 0x00547920: lw $a1, 0($v0)
    if (a1 == 0) goto label_0x547944;                           // 0x00547924: beqz $a1, 0x547944
    /* nop */                                                   // 0x00547928: nop 
    v0 = *(int32_t*)(s1);                                       // 0x0054792c: lw $v0, 0($s1)
    FPU_F12 = FPU_F20;                                          // 0x00547930: mov.s $f12, $f20
    FPU_F13 = FPU_F0;                                           // 0x00547934: mov.s $f13, $f0
    a0 = *(int32_t*)(v0);                                       // 0x00547938: lw $a0, 0($v0)
    func_00192440();  // 192440                                 // 0x0054793c: jal 0x192440
    a2 = s2;                                                    // 0x00547940: move $a2, $s2
label_0x547944:
    v1 = *(int8_t*)((s0) + 0xd);                                // 0x00547944: lb $v1, 0xd($s0)
    v0 = v1 & 2;                                                // 0x00547948: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x547a24;                           // 0x0054794c: bnez $v0, 0x547a24
    v0 = s2 & 0xffff;                                           // 0x00547950: andi $v0, $s2, 0xffff
    if (v0 != 0) goto label_0x547a24;                           // 0x00547954: bnez $v0, 0x547a24
    /* nop */                                                   // 0x00547958: nop 
    v0 = v1 & 0x10;                                             // 0x0054795c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x5479c8;                           // 0x00547960: beqz $v0, 0x5479c8
    /* nop */                                                   // 0x00547964: nop 
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x00547968: lwc1 $f4, 0x14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054796c: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x4f0);  // Load float            // 0x00547970: lwc1 $f2, 0x4f0($s3)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00547974: mtc1 $v0, $f3
    FPU_F0 = *(float*)((s3) + 0x4fc);  // Load float            // 0x00547978: lwc1 $f0, 0x4fc($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0054797c: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x00547980: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x00547984: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e4) = FPU_F0;  // Store float           // 0x00547988: swc1 $f0, 0x4e4($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0054798c: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4f4);  // Load float            // 0x00547990: lwc1 $f2, 0x4f4($s3)
    FPU_F0 = *(float*)((s3) + 0x500);  // Load float            // 0x00547994: lwc1 $f0, 0x500($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x00547998: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0054799c: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x005479a0: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e8) = FPU_F0;  // Store float           // 0x005479a4: swc1 $f0, 0x4e8($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x005479a8: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4f8);  // Load float            // 0x005479ac: lwc1 $f2, 0x4f8($s3)
    FPU_F0 = *(float*)((s3) + 0x504);  // Load float            // 0x005479b0: lwc1 $f0, 0x504($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x005479b4: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x005479b8: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x005479bc: madd.s $f0, $f0, $f1
    goto label_0x547a24;                                        // 0x005479c0: b 0x547a24
    *(float*)((s3) + 0x4ec) = FPU_F0;  // Store float           // 0x005479c4: swc1 $f0, 0x4ec($s3)
label_0x5479c8:
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x005479c8: lwc1 $f4, 0x14($s0)
    v0 = 0x3f80 << 16;                                          // 0x005479cc: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x4e4);  // Load float            // 0x005479d0: lwc1 $f2, 0x4e4($s3)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005479d4: mtc1 $v0, $f3
    FPU_F0 = *(float*)((s3) + 0x4fc);  // Load float            // 0x005479d8: lwc1 $f0, 0x4fc($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x005479dc: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x005479e0: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x005479e4: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e4) = FPU_F0;  // Store float           // 0x005479e8: swc1 $f0, 0x4e4($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x005479ec: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4e8);  // Load float            // 0x005479f0: lwc1 $f2, 0x4e8($s3)
    FPU_F0 = *(float*)((s3) + 0x500);  // Load float            // 0x005479f4: lwc1 $f0, 0x500($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x005479f8: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x005479fc: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x00547a00: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e8) = FPU_F0;  // Store float           // 0x00547a04: swc1 $f0, 0x4e8($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x00547a08: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4ec);  // Load float            // 0x00547a0c: lwc1 $f2, 0x4ec($s3)
    FPU_F0 = *(float*)((s3) + 0x504);  // Load float            // 0x00547a10: lwc1 $f0, 0x504($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x00547a14: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x00547a18: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x00547a1c: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4ec) = FPU_F0;  // Store float           // 0x00547a20: swc1 $f0, 0x4ec($s3)
label_0x547a24:
    v0 = *(uint16_t*)((s0) + 0x18);                             // 0x00547a24: lhu $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x00547a28: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x00547a2c: sh $v0, 0x18($s0)
    v0 = *(uint16_t*)((s0) + 0x18);                             // 0x00547a30: lhu $v0, 0x18($s0)
    if (v0 != 0) goto label_0x547a6c;                           // 0x00547a34: bnez $v0, 0x547a6c
    /* nop */                                                   // 0x00547a38: nop 
    a1 = *(int8_t*)((s0) + 0xd);                                // 0x00547a3c: lb $a1, 0xd($s0)
    a0 = -9;                                                    // 0x00547a40: addiu $a0, $zero, -9
    v1 = -0x11;                                                 // 0x00547a44: addiu $v1, $zero, -0x11
    v0 = -3;                                                    // 0x00547a48: addiu $v0, $zero, -3
    a0 = a1 & a0;                                               // 0x00547a4c: and $a0, $a1, $a0
    *(uint8_t*)((s0) + 0xd) = a0;                               // 0x00547a50: sb $a0, 0xd($s0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x00547a54: lb $a0, 0xd($s0)
    v1 = a0 & v1;                                               // 0x00547a58: and $v1, $a0, $v1
    *(uint8_t*)((s0) + 0xd) = v1;                               // 0x00547a5c: sb $v1, 0xd($s0)
    v1 = *(int8_t*)((s0) + 0xd);                                // 0x00547a60: lb $v1, 0xd($s0)
    v0 = v1 & v0;                                               // 0x00547a64: and $v0, $v1, $v0
    *(uint8_t*)((s0) + 0xd) = v0;                               // 0x00547a68: sb $v0, 0xd($s0)
label_0x547a6c:
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x00547a6c: lbu $v0, 0x18($s0)
label_0x547a70:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00547a70: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00547a74: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00547a78: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00547a7c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00547a80: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00547a84: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00547a88: lq $s0, 0x10($sp)
    return;                                                     // 0x00547a8c: jr $ra
    sp = sp + 0x70;                                             // 0x00547a90: addiu $sp, $sp, 0x70
}