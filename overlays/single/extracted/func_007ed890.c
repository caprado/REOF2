void func_007ed890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007ed890: addiu $sp, $sp, -0x60
    v1 = 0x38 << 16;                                            // 0x007ed894: lui $v1, 0x38
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007ed898: sd $ra, 0x40($sp)
    at = 0x48 << 16;                                            // 0x007ed89c: lui $at, 0x48
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007ed8a0: sq $s2, 0x30($sp)
    v1 = 0x00387890;  // v1 + 0x7890                            // 0x007ed8a4: addiu $v1, $v1, 0x7890
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007ed8a8: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x007ed8ac: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007ed8b0: sq $s0, 0x10($sp)
    s1 = 0x48 << 16;                                            // 0x007ed8b4: lui $s1, 0x48
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007ed8b8: swc1 $f20, 0($sp)
    a1 = 0xf86;                                                 // 0x007ed8bc: addiu $a1, $zero, 0xf86
    a2 = *(uint8_t*)((a0) + 3);                                 // 0x007ed8c0: lbu $a2, 3($a0)
    s0 = 0;                                                     // 0x007ed8c4: move $s0, $zero
    v0 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007ed8c8: lbu $v0, -0x42cd($at)
    a2 = a2 << 6;                                               // 0x007ed8cc: sll $a2, $a2, 6
    v1 = v1 + a2;                                               // 0x007ed8d0: addu $v1, $v1, $a2
    v0 = v0 << 3;                                               // 0x007ed8d4: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x007ed8d8: addu $v0, $v0, $v1
    FPU_F20 = *(float*)(v0);  // Load float                     // 0x007ed8dc: lwc1 $f20, 0($v0)
    func_007eb530();  // 7eb530                                 // 0x007ed8e0: jal 0x7eb530
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x007ed8e4: addiu $s1, $s1, -0x42d0
    if (v0 == 0) goto label_0x7ed8f4;                           // 0x007ed8e8: beqz $v0, 0x7ed8f4
    a0 = s2;                                                    // 0x007ed8ec: move $a0, $s2
    s0 = 1;                                                     // 0x007ed8f0: addiu $s0, $zero, 1
label_0x7ed8f4:
    func_007eb840();  // 7eb840                                 // 0x007ed8f4: jal 0x7eb840
    a1 = s1;                                                    // 0x007ed8f8: move $a1, $s1
    if (v0 == 0) goto label_0x7ed908;                           // 0x007ed8fc: beqz $v0, 0x7ed908
    /* nop */                                                   // 0x007ed900: nop 
    s0 = 1;                                                     // 0x007ed904: addiu $s0, $zero, 1
label_0x7ed908:
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ed908: lhu $v1, 0x1e2($s1)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ed90c: lhu $v0, 0x1e2($s2)
    if (v1 == v0) goto label_0x7ed91c;                          // 0x007ed910: beq $v1, $v0, 0x7ed91c
    /* nop */                                                   // 0x007ed914: nop 
    s0 = 1;                                                     // 0x007ed918: addiu $s0, $zero, 1
label_0x7ed91c:
    if (s0 == 0) goto label_0x7ed940;                           // 0x007ed91c: beqz $s0, 0x7ed940
    a0 = s2;                                                    // 0x007ed920: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ed924: jal 0x7da650
    a1 = 0;                                                     // 0x007ed928: move $a1, $zero
    a0 = s2;                                                    // 0x007ed92c: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed930: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed934: move $a1, $zero
    goto label_0x7edb48;                                        // 0x007ed938: b 0x7edb48
    v0 = 0;                                                     // 0x007ed93c: move $v0, $zero
label_0x7ed940:
    v1 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed940: lbu $v1, 0x1018($s2)
    v0 = 3;                                                     // 0x007ed944: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7edaf8;                          // 0x007ed948: beq $v1, $v0, 0x7edaf8
    s0 = 0;                                                     // 0x007ed94c: move $s0, $zero
    a0 = 2;                                                     // 0x007ed950: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x7edacc;                          // 0x007ed954: beq $v1, $a0, 0x7edacc
    v0 = 1;                                                     // 0x007ed958: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7eda08;                          // 0x007ed95c: beq $v1, $v0, 0x7eda08
    a1 = s1;                                                    // 0x007ed960: move $a1, $s1
    if (v1 == 0) goto label_0x7ed974;                           // 0x007ed964: beqz $v1, 0x7ed974
    v0 = 0x42a0 << 16;                                          // 0x007ed968: lui $v0, 0x42a0
    goto label_0x7edb24;                                        // 0x007ed96c: b 0x7edb24
    /* nop */                                                   // 0x007ed970: nop 
label_0x7ed974:
    v1 = 0x12c;                                                 // 0x007ed974: addiu $v1, $zero, 0x12c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ed978: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ed97c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ed980: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7ed9a4;                         // 0x007ed984: bc1f 0x7ed9a4
    *(uint16_t*)((s2) + 0x101c) = v1;                           // 0x007ed988: sh $v1, 0x101c($s2)
    *(uint8_t*)((s2) + 0x1018) = a0;                            // 0x007ed98c: sb $a0, 0x1018($s2)
    a1 = 0xa;                                                   // 0x007ed990: addiu $a1, $zero, 0xa
    func_007da650();  // 7da650                                 // 0x007ed994: jal 0x7da650
    a0 = s2;                                                    // 0x007ed998: move $a0, $s2
    goto label_0x7edb24;                                        // 0x007ed99c: b 0x7edb24
    /* nop */                                                   // 0x007ed9a0: nop 
label_0x7ed9a4:
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed9a4: lbu $v0, 0x1018($s2)
    a1 = sp + 0x50;                                             // 0x007ed9a8: addiu $a1, $sp, 0x50
    v0 = v0 + 1;                                                // 0x007ed9ac: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ed9b0: sb $v0, 0x1018($s2)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007ed9b4: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007ed9b8: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007ed9bc: lwc1 $f0, 0x40($s1)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ed9c0: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ed9c4: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ed9c8: swc1 $f0, 8($a1)
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ed9cc: lhu $a2, 0x1e2($s1)
    func_007d6770();  // 7d6770                                 // 0x007ed9d0: jal 0x7d6770
    a0 = s2;                                                    // 0x007ed9d4: move $a0, $s2
    v1 = -1;                                                    // 0x007ed9d8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ed9f8;                          // 0x007ed9dc: bne $v0, $v1, 0x7ed9f8
    a0 = s2;                                                    // 0x007ed9e0: move $a0, $s2
    a0 = s2;                                                    // 0x007ed9e4: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed9e8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed9ec: move $a1, $zero
    goto label_0x7edb48;                                        // 0x007ed9f0: b 0x7edb48
    v0 = 0;                                                     // 0x007ed9f4: move $v0, $zero
label_0x7ed9f8:
    func_007da650();  // 7da650                                 // 0x007ed9f8: jal 0x7da650
    a1 = 2;                                                     // 0x007ed9fc: addiu $a1, $zero, 2
    goto label_0x7edb24;                                        // 0x007eda00: b 0x7edb24
    /* nop */                                                   // 0x007eda04: nop 
label_0x7eda08:
    a0 = s2;                                                    // 0x007eda08: move $a0, $s2
    func_007e69f0();  // 7e69f0                                 // 0x007eda0c: jal 0x7e69f0
    a2 = sp + 0x5f;                                             // 0x007eda10: addiu $a2, $sp, 0x5f
    v0 = (int64_t)v0 << 0x38;                                   // 0x007eda14: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007eda18: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x7eda2c;                           // 0x007eda1c: bnez $v0, 0x7eda2c
    a0 = s2;                                                    // 0x007eda20: move $a0, $s2
    goto label_0x7edb24;                                        // 0x007eda24: b 0x7edb24
    s0 = 1;                                                     // 0x007eda28: addiu $s0, $zero, 1
label_0x7eda2c:
    func_007d6af0();  // 7d6af0                                 // 0x007eda2c: jal 0x7d6af0
    /* nop */                                                   // 0x007eda30: nop 
    *(uint8_t*)((s2) + 0x1076) = v0;                            // 0x007eda34: sb $v0, 0x1076($s2)
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007eda38: lb $v1, 0x1076($s2)
    if (v1 >= 0) goto label_0x7eda60;                           // 0x007eda3c: bgez $v1, 0x7eda60
    a0 = s2;                                                    // 0x007eda40: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007eda44: jal 0x7da650
    a1 = 0;                                                     // 0x007eda48: move $a1, $zero
    a0 = s2;                                                    // 0x007eda4c: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007eda50: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007eda54: move $a1, $zero
    goto label_0x7edb48;                                        // 0x007eda58: b 0x7edb48
    v0 = 0;                                                     // 0x007eda5c: move $v0, $zero
label_0x7eda60:
    v0 = 0x42a0 << 16;                                          // 0x007eda60: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007eda64: mtc1 $v0, $f0
    /* nop */                                                   // 0x007eda68: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007eda6c: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7edaa8;                         // 0x007eda70: bc1f 0x7edaa8
    v0 = 1;                                                     // 0x007eda74: addiu $v0, $zero, 1
    func_007eb760();  // 7eb760                                 // 0x007eda78: jal 0x7eb760
    a0 = s2;                                                    // 0x007eda7c: move $a0, $s2
    if (v0 != 0) goto label_0x7edb24;                           // 0x007eda80: bnez $v0, 0x7edb24
    /* nop */                                                   // 0x007eda84: nop 
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007eda88: lbu $v0, 0x1018($s2)
    a0 = s2;                                                    // 0x007eda8c: move $a0, $s2
    a1 = 0xa;                                                   // 0x007eda90: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x007eda94: addiu $v0, $v0, 1
    func_007da650();  // 7da650                                 // 0x007eda98: jal 0x7da650
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007eda9c: sb $v0, 0x1018($s2)
    goto label_0x7edb24;                                        // 0x007edaa0: b 0x7edb24
    /* nop */                                                   // 0x007edaa4: nop 
label_0x7edaa8:
    if (v1 != v0) goto label_0x7edb24;                          // 0x007edaa8: bne $v1, $v0, 0x7edb24
    /* nop */                                                   // 0x007edaac: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007edab0: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7edb24;                           // 0x007edab4: bnez $v0, 0x7edb24
    a0 = s2;                                                    // 0x007edab8: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007edabc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007edac0: move $a1, $zero
    goto label_0x7edb24;                                        // 0x007edac4: b 0x7edb24
    /* nop */                                                   // 0x007edac8: nop 
label_0x7edacc:
    v0 = *(uint16_t*)((s2) + 0x101c);                           // 0x007edacc: lhu $v0, 0x101c($s2)
    if (v0 != 0) goto label_0x7edaf0;                           // 0x007edad0: bnez $v0, 0x7edaf0
    /* nop */                                                   // 0x007edad4: nop 
    v0 = v1 + 1;                                                // 0x007edad8: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007edadc: sb $v0, 0x1018($s2)
    v0 = *(uint8_t*)((s2) + 0x1024);                            // 0x007edae0: lbu $v0, 0x1024($s2)
    v0 = v0 + 1;                                                // 0x007edae4: addiu $v0, $v0, 1
    goto label_0x7edaf8;                                        // 0x007edae8: b 0x7edaf8
    *(uint8_t*)((s2) + 0x1024) = v0;                            // 0x007edaec: sb $v0, 0x1024($s2)
label_0x7edaf0:
    v0 = v0 + -1;                                               // 0x007edaf0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007edaf4: sh $v0, 0x101c($s2)
label_0x7edaf8:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007edaf8: lbu $v1, 0x54b($s2)
    v0 = 0x12;                                                  // 0x007edafc: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x7edb24;                          // 0x007edb00: beq $v1, $v0, 0x7edb24
    v0 = 0xf;                                                   // 0x007edb04: addiu $v0, $zero, 0xf
    a0 = s2;                                                    // 0x007edb08: move $a0, $s2
    func_007eb0c0();  // 7eb0c0                                 // 0x007edb0c: jal 0x7eb0c0
    *(uint16_t*)((s2) + 0x10b0) = v0;                           // 0x007edb10: sh $v0, 0x10b0($s2)
    if (v0 == 0) goto label_0x7edb24;                           // 0x007edb14: beqz $v0, 0x7edb24
    s0 = 1;                                                     // 0x007edb18: addiu $s0, $zero, 1
    goto label_0x7edb48;                                        // 0x007edb1c: b 0x7edb48
    v0 = 1;                                                     // 0x007edb20: addiu $v0, $zero, 1
label_0x7edb24:
    if (s0 == 0) goto label_0x7edb48;                           // 0x007edb24: beqz $s0, 0x7edb48
    v0 = 0;                                                     // 0x007edb28: move $v0, $zero
    a0 = s2;                                                    // 0x007edb2c: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007edb30: jal 0x7da650
    a1 = 0;                                                     // 0x007edb34: move $a1, $zero
    a0 = s2;                                                    // 0x007edb38: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007edb3c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007edb40: move $a1, $zero
    v0 = 0;                                                     // 0x007edb44: move $v0, $zero
label_0x7edb48:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007edb48: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007edb4c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007edb50: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007edb54: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007edb58: lq $s0, 0x10($sp)
    return;                                                     // 0x007edb5c: jr $ra
    sp = sp + 0x60;                                             // 0x007edb60: addiu $sp, $sp, 0x60
}