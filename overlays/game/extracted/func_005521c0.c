void func_005521c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005521c0: addiu $sp, $sp, -0x60
    v0 = a3 & 0xff;                                             // 0x005521c4: andi $v0, $a3, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005521c8: sd $ra, 0x50($sp)
    v0 = (v0 < 0xd) ? 1 : 0;                                    // 0x005521cc: slti $v0, $v0, 0xd
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005521d0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005521d4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005521d8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005521dc: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005521e0: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005521e4: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005521e8: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005521ec: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x552200;                           // 0x005521f0: bnez $v0, 0x552200
    s1 = a3;                                                    // 0x005521f4: move $s1, $a3
    goto label_0x5522fc;                                        // 0x005521f8: b 0x5522fc
    v0 = 0;                                                     // 0x005521fc: move $v0, $zero
label_0x552200:
    func_005517e0();  // 5517e0                                 // 0x00552200: jal 0x5517e0
    a0 = 1;                                                     // 0x00552204: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x552218;                           // 0x00552208: bnez $v0, 0x552218
    s0 = v0;                                                    // 0x0055220c: move $s0, $v0
    goto label_0x5522fc;                                        // 0x00552210: b 0x5522fc
    v0 = 0;                                                     // 0x00552214: move $v0, $zero
label_0x552218:
    v0 = 1;                                                     // 0x00552218: addiu $v0, $zero, 1
    a3 = 0x55 << 16;                                            // 0x0055221c: lui $a3, 0x55
    *(uint8_t*)(s0) = v0;                                       // 0x00552220: sb $v0, 0($s0)
    v1 = 9;                                                     // 0x00552224: addiu $v1, $zero, 9
    v0 = s1 & 0xff;                                             // 0x00552228: andi $v0, $s1, 0xff
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0055222c: sb $v1, 2($s0)
    t2 = v0 << 2;                                               // 0x00552230: sll $t2, $v0, 2
    *(uint8_t*)((s0) + 3) = s1;                                 // 0x00552234: sb $s1, 3($s0)
    v0 = 0x71 << 16;                                            // 0x00552238: lui $v0, 0x71
    a3 = 0x00552320;  // a3 + 0x2320                            // 0x0055223c: addiu $a3, $a3, 0x2320
    v0 = 0x007175c0;  // v0 + 0x75c0                            // 0x00552240: addiu $v0, $v0, 0x75c0
    a2 = 0x40;                                                  // 0x00552244: addiu $a2, $zero, 0x40
    v1 = v0 + t2;                                               // 0x00552248: addu $v1, $v0, $t2
    a1 = s0 + 0x50;                                             // 0x0055224c: addiu $a1, $s0, 0x50
    t1 = *(int8_t*)(v1);                                        // 0x00552250: lb $t1, 0($v1)
    v0 = 0x71 << 16;                                            // 0x00552254: lui $v0, 0x71
    v0 = 0x007175c1;  // v0 + 0x75c1                            // 0x00552258: addiu $v0, $v0, 0x75c1
    a0 = 8;                                                     // 0x0055225c: addiu $a0, $zero, 8
    t0 = v0 + t2;                                               // 0x00552260: addu $t0, $v0, $t2
    v0 = -1;                                                    // 0x00552264: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 4) = t1;                                 // 0x00552268: sb $t1, 4($s0)
    v1 = 0x34 << 16;                                            // 0x0055226c: lui $v1, 0x34
    t0 = *(int8_t*)(t0);                                        // 0x00552270: lb $t0, 0($t0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x00552274: addiu $v1, $v1, 0x5030
    *(uint8_t*)((s0) + 0x30) = t0;                              // 0x00552278: sb $t0, 0x30($s0)
    *(uint32_t*)((s0) + 0x14) = a3;                             // 0x0055227c: sw $a3, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00552280: sw $v1, 0x18($s0)
    *(uint32_t*)((s0) + 0x28) = s4;                             // 0x00552284: sw $s4, 0x28($s0)
    v1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00552288: lh $v1, -0x6194($gp)
    v1 = a2 - v1;                                               // 0x0055228c: subu $v1, $a2, $v1
    *(uint8_t*)((s0) + 0x31) = v1;                              // 0x00552290: sb $v1, 0x31($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00552294: sh $v0, 0x12($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x00552298: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0055229c: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005522a0: lwc1 $f0, 8($s2)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005522a4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005522a8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005522ac: swc1 $f0, 0x40($s0)
label_0x5522b0:
    v1 = *(int32_t*)(s3);                                       // 0x005522b0: lw $v1, 0($s3)
    a0 = a0 + -1;                                               // 0x005522b4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((s3) + 4);                                 // 0x005522b8: lw $v0, 4($s3)
    *(uint32_t*)(a1) = v1;                                      // 0x005522bc: sw $v1, 0($a1)
    s3 = s3 + 8;                                                // 0x005522c0: addiu $s3, $s3, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005522c4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5522b0;                            // 0x005522c8: bgtz $a0, 0x5522b0
    a1 = a1 + 8;                                                // 0x005522cc: addiu $a1, $a1, 8
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x005522d0: sw $zero, 0xc4($s0)
    v0 = 0x71 << 16;                                            // 0x005522d4: lui $v0, 0x71
    v0 = 0x007175c2;  // v0 + 0x75c2                            // 0x005522d8: addiu $v0, $v0, 0x75c2
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x005522dc: sw $zero, 0xc0($s0)
    v0 = v0 + t2;                                               // 0x005522e0: addu $v0, $v0, $t2
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x005522e4: sw $zero, 0xc8($s0)
    a1 = *(uint8_t*)(v0);                                       // 0x005522e8: lbu $a1, 0($v0)
    a0 = s0;                                                    // 0x005522ec: move $a0, $s0
    func_005abda0();  // 5abda0                                 // 0x005522f0: jal 0x5abda0
    a2 = 2;                                                     // 0x005522f4: addiu $a2, $zero, 2
    v0 = s0;                                                    // 0x005522f8: move $v0, $s0
label_0x5522fc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005522fc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00552300: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00552304: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00552308: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055230c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552310: lq $s0, 0($sp)
    return;                                                     // 0x00552314: jr $ra
    sp = sp + 0x60;                                             // 0x00552318: addiu $sp, $sp, 0x60
}