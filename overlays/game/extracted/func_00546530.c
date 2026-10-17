void func_00546530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00546530: addiu $sp, $sp, -0x40
    at = 0x36 << 16;                                            // 0x00546534: lui $at, 0x36
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00546538: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054653c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546540: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00546544: sq $s0, 0($sp)
    v1 = g_00365120;  // Global at 0x00365120                   // 0x00546548: lw $v1, 0x5120($at)
    if (v1 == 0) goto label_0x5467d4;                           // 0x0054654c: beqz $v1, 0x5467d4
    s2 = a0;                                                    // 0x00546550: move $s2, $a0
    at = (v1 < s2) ? 1 : 0;                                     // 0x00546554: slt $at, $v1, $s2
    if (at != 0) goto label_0x5467d4;                           // 0x00546558: bnez $at, 0x5467d4
    /* nop */                                                   // 0x0054655c: nop 
    v1 = s2 << 1;                                               // 0x00546560: sll $v1, $s2, 1
    v0 = 0x36 << 16;                                            // 0x00546564: lui $v0, 0x36
    v1 = v1 + s2;                                               // 0x00546568: addu $v1, $v1, $s2
    v0 = 0x00364a90;  // v0 + 0x4a90                            // 0x0054656c: addiu $v0, $v0, 0x4a90
    v1 = v1 << 4;                                               // 0x00546570: sll $v1, $v1, 4
    a0 = 0;                                                     // 0x00546574: move $a0, $zero
    a1 = 1;                                                     // 0x00546578: addiu $a1, $zero, 1
    s0 = v0 + v1;                                               // 0x0054657c: addu $s0, $v0, $v1
    func_006266c0();  // 6266c0                                 // 0x00546580: jal 0x6266c0
    a2 = 0;                                                     // 0x00546584: move $a2, $zero
    if (v0 == 0) goto label_0x5467d4;                           // 0x00546588: beqz $v0, 0x5467d4
    s1 = v0;                                                    // 0x0054658c: move $s1, $v0
    v1 = 1;                                                     // 0x00546590: addiu $v1, $zero, 1
    a0 = 0x54 << 16;                                            // 0x00546594: lui $a0, 0x54
    *(uint8_t*)(s1) = v1;                                       // 0x00546598: sb $v1, 0($s1)
    a0 = 0x00546a70;  // a0 + 0x6a70                            // 0x0054659c: addiu $a0, $a0, 0x6a70
    *(uint32_t*)((s1) + 0x14) = a0;                             // 0x005465a0: sw $a0, 0x14($s1)
    v1 = 0x34 << 16;                                            // 0x005465a4: lui $v1, 0x34
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005465a8: addiu $v1, $v1, 0x5030
    *(uint8_t*)((s1) + 4) = 0;                                  // 0x005465ac: sb $zero, 4($s1)
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x005465b0: sw $v1, 0x18($s1)
    a0 = 0;                                                     // 0x005465b4: move $a0, $zero
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x005465b8: sw $zero, 0x44($s1)
    *(uint32_t*)((s1) + 0x48) = 0;                              // 0x005465bc: sw $zero, 0x48($s1)
    *(uint32_t*)((s1) + 0x4c) = 0;                              // 0x005465c0: sw $zero, 0x4c($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x005465c4: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x005465c8: sh $zero, 0xe($s1)
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x005465cc: sh $zero, 0x10($s1)
label_0x5465d0:
    v1 = a0 << 1;                                               // 0x005465d0: sll $v1, $a0, 1
    v1 = v1 + s1;                                               // 0x005465d4: addu $v1, $v1, $s1
    a0 = a0 + 1;                                                // 0x005465d8: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 0xf0) = 0;                              // 0x005465dc: sh $zero, 0xf0($v1)
    v1 = (a0 < 0x20) ? 1 : 0;                                   // 0x005465e0: slti $v1, $a0, 0x20
    if (v1 != 0) goto label_0x5465d0;                           // 0x005465e4: bnez $v1, 0x5465d0
    /* nop */                                                   // 0x005465e8: nop 
    v1 = 0 | 0xc3d3;                                            // 0x005465ec: ori $v1, $zero, 0xc3d3
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x005465f0: sw $v1, 0x200($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005465f4: lbu $v1, 1($s0)
    v1 = v1 & 1;                                                // 0x005465f8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x54662c;                           // 0x005465fc: beqz $v1, 0x54662c
    /* nop */                                                   // 0x00546600: nop 
    v1 = *(int32_t*)((s1) + 0x200);                             // 0x00546604: lw $v1, 0x200($s1)
    v1 = v1 | 0x800;                                            // 0x00546608: ori $v1, $v1, 0x800
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x0054660c: sw $v1, 0x200($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00546610: lbu $v1, 1($s0)
    v1 = v1 & 2;                                                // 0x00546614: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x54662c;                           // 0x00546618: beqz $v1, 0x54662c
    /* nop */                                                   // 0x0054661c: nop 
    v1 = *(int32_t*)((s1) + 0x200);                             // 0x00546620: lw $v1, 0x200($s1)
    v1 = v1 | 0x1000;                                           // 0x00546624: ori $v1, $v1, 0x1000
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x00546628: sw $v1, 0x200($s1)
label_0x54662c:
    *(uint16_t*)((s1) + 0x23a) = 0;                             // 0x0054662c: sh $zero, 0x23a($s1)
    *(uint32_t*)((s1) + 0x228) = 0;                             // 0x00546630: sw $zero, 0x228($s1)
    *(uint32_t*)((s1) + 0x22c) = 0;                             // 0x00546634: sw $zero, 0x22c($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00546638: lbu $v1, 1($s0)
    v1 = v1 & 4;                                                // 0x0054663c: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x54664c;                           // 0x00546640: beqz $v1, 0x54664c
    v1 = 1;                                                     // 0x00546644: addiu $v1, $zero, 1
    *(uint16_t*)((s1) + 0x23a) = v1;                            // 0x00546648: sh $v1, 0x23a($s1)
label_0x54664c:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x0054664c: lbu $v1, 1($s0)
    v1 = v1 & 0x10;                                             // 0x00546650: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x546660;                           // 0x00546654: beqz $v1, 0x546660
    v1 = 0x10;                                                  // 0x00546658: addiu $v1, $zero, 0x10
    *(uint16_t*)((s1) + 0x23a) = v1;                            // 0x0054665c: sh $v1, 0x23a($s1)
label_0x546660:
    *(uint8_t*)((s1) + 0x13a) = 0;                              // 0x00546660: sb $zero, 0x13a($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00546664: lbu $v1, 1($s0)
    v1 = v1 & 8;                                                // 0x00546668: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x546730;                           // 0x0054666c: beqz $v1, 0x546730
    a1 = s1 + 0x13a;                                            // 0x00546670: addiu $a1, $s1, 0x13a
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00546674: lbu $v1, 5($s0)
    if (v1 < 0) goto label_0x54668c;                            // 0x00546678: bltz $v1, 0x54668c
    a0 = (unsigned)v1 >> 1;                                     // 0x0054667c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00546680: mtc1 $v1, $f0
    goto label_0x5466a4;                                        // 0x00546684: b 0x5466a4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546688: cvt.s.w $f1, $f0
label_0x54668c:
    v1 = v1 & 1;                                                // 0x0054668c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00546690: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00546694: mtc1 $a0, $f0
    /* nop */                                                   // 0x00546698: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054669c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005466a0: add.s $f1, $f1, $f1
label_0x5466a4:
    v1 = 0x3f80 << 16;                                          // 0x005466a4: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005466a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005466ac: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005466b0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005466b4: nop 
    *(float*)((s1) + 0x130) = FPU_F0;  // Store float           // 0x005466b8: swc1 $f0, 0x130($s1)
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x005466bc: lbu $v1, 6($s0)
    if (v1 < 0) goto label_0x5466d4;                            // 0x005466c0: bltz $v1, 0x5466d4
    a0 = (unsigned)v1 >> 1;                                     // 0x005466c4: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005466c8: mtc1 $v1, $f0
    goto label_0x5466ec;                                        // 0x005466cc: b 0x5466ec
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005466d0: cvt.s.w $f1, $f0
label_0x5466d4:
    v1 = v1 & 1;                                                // 0x005466d4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005466d8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005466dc: mtc1 $a0, $f0
    /* nop */                                                   // 0x005466e0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005466e4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005466e8: add.s $f1, $f1, $f1
label_0x5466ec:
    a0 = 0x3f80 << 16;                                          // 0x005466ec: lui $a0, 0x3f80
    v1 = 1;                                                     // 0x005466f0: addiu $v1, $zero, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005466f4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005466f8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005466fc: div.s $f0, $f0, $f1
    *(float*)((s1) + 0x134) = FPU_F0;  // Store float           // 0x00546700: swc1 $f0, 0x134($s1)
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00546704: lbu $a0, 5($s0)
    *(uint8_t*)((s1) + 0x138) = a0;                             // 0x00546708: sb $a0, 0x138($s1)
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x0054670c: lbu $a0, 6($s0)
    *(uint8_t*)((s1) + 0x139) = a0;                             // 0x00546710: sb $a0, 0x139($s1)
    *(uint8_t*)(a1) = v1;                                       // 0x00546714: sb $v1, 0($a1)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00546718: lw $v1, 0x1c($s0)
    *(uint32_t*)((s1) + 0x18c) = v1;                            // 0x0054671c: sw $v1, 0x18c($s1)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x00546720: lbu $v1, 7($s0)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00546724: sh $v1, 0xc($s1)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x00546728: lbu $v1, 7($s0)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0054672c: sh $v1, 0xe($s1)
label_0x546730:
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x00546730: sh $zero, 0x10($s1)
    v1 = 0x36 << 16;                                            // 0x00546734: lui $v1, 0x36
    *(uint16_t*)((s1) + 0x12) = 0;                              // 0x00546738: sh $zero, 0x12($s1)
    v1 = 0x003650fc;  // v1 + 0x50fc                            // 0x0054673c: addiu $v1, $v1, 0x50fc
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00546740: lbu $a0, 3($s0)
    a0 = a0 + 1;                                                // 0x00546744: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x32) = a0;                              // 0x00546748: sb $a0, 0x32($s1)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0054674c: lbu $a0, 2($s0)
    *(uint8_t*)((s1) + 0x30) = a0;                              // 0x00546750: sb $a0, 0x30($s1)
    a0 = *(uint8_t*)(s0);                                       // 0x00546754: lbu $a0, 0($s0)
    *(uint16_t*)((s1) + 0x238) = a0;                            // 0x00546758: sh $a0, 0x238($s1)
    a0 = *(uint16_t*)((s0) + 8);                                // 0x0054675c: lhu $a0, 8($s0)
    *(uint16_t*)((s1) + 0x23c) = a0;                            // 0x00546760: sh $a0, 0x23c($s1)
    a0 = *(uint16_t*)((s0) + 0xa);                              // 0x00546764: lhu $a0, 0xa($s0)
    *(uint16_t*)((s1) + 0x23e) = a0;                            // 0x00546768: sh $a0, 0x23e($s1)
    *(uint32_t*)((s1) + 0x1f4) = v1;                            // 0x0054676c: sw $v1, 0x1f4($s1)
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x00546770: lwc1 $f0, 0x20($s0)
    *(float*)((s1) + 0x198) = FPU_F0;  // Store float           // 0x00546774: swc1 $f0, 0x198($s1)
    FPU_F0 = *(float*)((s0) + 0x24);  // Load float             // 0x00546778: lwc1 $f0, 0x24($s0)
    *(float*)((s1) + 0x19c) = FPU_F0;  // Store float           // 0x0054677c: swc1 $f0, 0x19c($s1)
    *(uint32_t*)((s1) + 0x24) = s0;                             // 0x00546780: sw $s0, 0x24($s1)
    v1 = *(int16_t*)((s1) + 0x23a);                             // 0x00546784: lh $v1, 0x23a($s1)
    v1 = v1 & 0x10;                                             // 0x00546788: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5467b0;                           // 0x0054678c: bnez $v1, 0x5467b0
    a0 = s1 + 0x50;                                             // 0x00546790: addiu $a0, $s1, 0x50
    a0 = *(uint8_t*)((s1) + 0x30);                              // 0x00546794: lbu $a0, 0x30($s1)
    at = 0x31 << 16;                                            // 0x00546798: lui $at, 0x31
    v1 = g_00313818;  // Global at 0x00313818                   // 0x0054679c: lw $v1, 0x3818($at)
    a0 = a0 << 6;                                               // 0x005467a0: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x005467a4: addu $v1, $v1, $a0
    goto label_0x5467d0;                                        // 0x005467a8: b 0x5467d0
    *(uint32_t*)((s1) + 0x1f0) = v1;                            // 0x005467ac: sw $v1, 0x1f0($s1)
label_0x5467b0:
    func_0018fba0();  // 18fba0                                 // 0x005467b0: jal 0x18fba0
    /* nop */                                                   // 0x005467b4: nop 
    a0 = s1 + 0x50;                                             // 0x005467b8: addiu $a0, $s1, 0x50
    v1 = 1 << 16;                                               // 0x005467bc: lui $v1, 1
    *(uint32_t*)((s1) + 0x1f0) = a0;                            // 0x005467c0: sw $a0, 0x1f0($s1)
    a0 = *(int32_t*)((s1) + 0x200);                             // 0x005467c4: lw $a0, 0x200($s1)
    v1 = a0 | v1;                                               // 0x005467c8: or $v1, $a0, $v1
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x005467cc: sw $v1, 0x200($s1)
label_0x5467d0:
    *(uint8_t*)((s1) + 5) = s2;                                 // 0x005467d0: sb $s2, 5($s1)
label_0x5467d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005467d4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005467d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005467dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005467e0: lq $s0, 0($sp)
    return;                                                     // 0x005467e4: jr $ra
    sp = sp + 0x40;                                             // 0x005467e8: addiu $sp, $sp, 0x40
}