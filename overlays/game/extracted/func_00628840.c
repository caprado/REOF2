void func_00628840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00628840: addiu $sp, $sp, -0x40
    a1 = 3;                                                     // 0x00628844: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00628848: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0062884c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00628850: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628854: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00628858: lbu $a2, 8($a0)
    if (a2 == a1) goto label_0x62899c;                          // 0x0062885c: beq $a2, $a1, 0x62899c
    s2 = a0;                                                    // 0x00628860: move $s2, $a0
    v1 = 2;                                                     // 0x00628864: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x628978;                          // 0x00628868: beq $a2, $v1, 0x628978
    a0 = 1;                                                     // 0x0062886c: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x628900;                          // 0x00628870: beq $a2, $a0, 0x628900
    /* nop */                                                   // 0x00628874: nop 
    if (a2 == 0) goto label_0x628888;                           // 0x00628878: beqz $a2, 0x628888
    /* nop */                                                   // 0x0062887c: nop 
    goto label_0x6289e4;                                        // 0x00628880: b 0x6289e4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00628884: ld $ra, 0x30($sp)
label_0x628888:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00628888: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x0062888c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00628890: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628894: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628898: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6289e0;                           // 0x0062889c: bgez $v1, 0x6289e0
    /* nop */                                                   // 0x006288a0: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x006288a4: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x006288a8: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006288ac: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x006288b0: sb $a0, 1($s2)
    v1 = *(int32_t*)((s2) + 0x1f4);                             // 0x006288b4: lw $v1, 0x1f4($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x006288b8: lw $v1, 0x18($v1)
    *(uint32_t*)((s2) + 0x1f8) = v1;                            // 0x006288bc: sw $v1, 0x1f8($s2)
    FPU_F2 = *(float*)((s2) + 0x44);  // Load float             // 0x006288c0: lwc1 $f2, 0x44($s2)
    FPU_F1 = *(float*)((s2) + 0x48);  // Load float             // 0x006288c4: lwc1 $f1, 0x48($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x006288c8: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x006288cc: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x006288d0: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006288d4: swc1 $f0, 0x40($s2)
    v1 = *(int16_t*)((s2) + 0x23e);                             // 0x006288d8: lh $v1, 0x23e($s2)
    v1 = v1 & 0x80;                                             // 0x006288dc: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x628900;                           // 0x006288e0: beqz $v1, 0x628900
    /* nop */                                                   // 0x006288e4: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006288e8: jal 0x1ae5c0
    /* nop */                                                   // 0x006288ec: nop 
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x006288f0: sh $v0, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x23e);                             // 0x006288f4: lh $v1, 0x23e($s2)
    v1 = v1 | 2;                                                // 0x006288f8: ori $v1, $v1, 2
    *(uint16_t*)((s2) + 0x23e) = v1;                            // 0x006288fc: sh $v1, 0x23e($s2)
label_0x628900:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00628900: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x628918;                           // 0x00628904: bgez $v1, 0x628918
    s1 = s2 + 0x114;                                            // 0x00628908: addiu $s1, $s2, 0x114
    v1 = 2;                                                     // 0x0062890c: addiu $v1, $zero, 2
    goto label_0x6289e0;                                        // 0x00628910: b 0x6289e0
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00628914: sb $v1, 8($s2)
label_0x628918:
    goto label_0x62894c;                                        // 0x00628918: b 0x62894c
    s0 = 0;                                                     // 0x0062891c: move $s0, $zero
label_0x628920:
    v0 = s0 << 1;                                               // 0x00628920: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00628924: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00628928: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x0062892c: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00628930: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x00628934: lh $a3, 0x23e($s2)
    func_00627430();  // 627430                                 // 0x00628938: jal 0x627430
    a0 = s2;                                                    // 0x0062893c: move $a0, $s2
    v1 = s2 + s0;                                               // 0x00628940: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00628944: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00628948: addiu $s0, $s0, 1
label_0x62894c:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x0062894c: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00628950: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x628920;                           // 0x00628954: bnez $v1, 0x628920
    v1 = s0 << 2;                                               // 0x00628958: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0062895c: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00628960: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00628964: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00628968: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x0062896c: addiu $v1, $v1, 2
    goto label_0x6289e0;                                        // 0x00628970: b 0x6289e0
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00628974: sh $v1, 0x10($s2)
label_0x628978:
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x00628978: lh $v1, 0x12($s2)
    v1 = v1 + -1;                                               // 0x0062897c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x00628980: sh $v1, 0x12($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628984: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628988: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6289e0;                           // 0x0062898c: bgez $v1, 0x6289e0
    /* nop */                                                   // 0x00628990: nop 
    goto label_0x6289e0;                                        // 0x00628994: b 0x6289e0
    *(uint8_t*)((s2) + 8) = a1;                                 // 0x00628998: sb $a1, 8($s2)
label_0x62899c:
    FPU_F2 = *(float*)((s2) + 0xf0);  // Load float             // 0x0062899c: lwc1 $f2, 0xf0($s2)
    FPU_F1 = *(float*)((s2) + 0x214);  // Load float            // 0x006289a0: lwc1 $f1, 0x214($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006289a4: mtc1 $zero, $f0
    /* nop */                                                   // 0x006289a8: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006289ac: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006289b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6289d4;                         // 0x006289b4: bc1f 0x6289d4
    *(float*)((s2) + 0x214) = FPU_F1;  // Store float           // 0x006289b8: swc1 $f1, 0x214($s2)
    func_00627920();  // 627920                                 // 0x006289bc: jal 0x627920
    /* nop */                                                   // 0x006289c0: nop 
    func_00626970();  // 626970                                 // 0x006289c4: jal 0x626970
    a0 = s2;                                                    // 0x006289c8: move $a0, $s2
    goto label_0x6289e0;                                        // 0x006289cc: b 0x6289e0
    /* nop */                                                   // 0x006289d0: nop 
label_0x6289d4:
    FPU_F0 = *(float*)((s2) + 0xf0);  // Load float             // 0x006289d4: lwc1 $f0, 0xf0($s2)
    func_00628a00();  // 628a00                                 // 0x006289d8: jal 0x628a00
    FPU_F12 = -FPU_F0;                                          // 0x006289dc: neg.s $f12, $f0
label_0x6289e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006289e0: ld $ra, 0x30($sp)
label_0x6289e4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006289e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006289e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006289ec: lq $s0, 0($sp)
    return;                                                     // 0x006289f0: jr $ra
    sp = sp + 0x40;                                             // 0x006289f4: addiu $sp, $sp, 0x40
}