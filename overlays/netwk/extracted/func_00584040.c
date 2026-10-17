void func_00584040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00584040: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00584044: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00584048: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0058404c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00584050: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00584054: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00584058: move $s1, $a1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058405c: lw $v0, -0x5d74($gp)
    s0 = a2;                                                    // 0x00584060: move $s0, $a2
    func_0010ae00();  // 10ae00                                 // 0x00584064: jal 0x10ae00
    a0 = v0 + 0x20;                                             // 0x00584068: addiu $a0, $v0, 0x20
    if (v0 != 0) goto label_0x58408c;                           // 0x0058406c: bnez $v0, 0x58408c
    /* nop */                                                   // 0x00584070: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584074: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584078: lui $at, 1
    at = v1 + at;                                               // 0x0058407c: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00584080: lbu $v1, -0x1695($at)
    if (v1 == 0) goto label_0x5844d0;                           // 0x00584084: beqz $v1, 0x5844d0
    /* nop */                                                   // 0x00584088: nop 
label_0x58408c:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058408c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584090: lui $at, 1
    at = a1 + at;                                               // 0x00584094: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00584098: lbu $v1, -0x276e($at)
    if (v1 == 0) goto label_0x5840cc;                           // 0x0058409c: beqz $v1, 0x5840cc
    at = 1 << 16;                                               // 0x005840a0: lui $at, 1
    at = a1 + at;                                               // 0x005840a4: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x005840a8: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x005840ac: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005840b0: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005840b4: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x005840b8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005840bc: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005840c0: addu $v1, $a1, $v1
    goto label_0x5840d0;                                        // 0x005840c4: b 0x5840d0
    t3 = *(uint8_t*)((v1) + 0x252f);                            // 0x005840c8: lbu $t3, 0x252f($v1)
label_0x5840cc:
    t3 = *(uint8_t*)((a1) + 0x17c);                             // 0x005840cc: lbu $t3, 0x17c($a1)
label_0x5840d0:
    a0 = *(uint8_t*)((a1) + 0x17f);                             // 0x005840d0: lbu $a0, 0x17f($a1)
    v1 = 3;                                                     // 0x005840d4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x58447c;                          // 0x005840d8: beq $a0, $v1, 0x58447c
    v1 = 2;                                                     // 0x005840dc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x58435c;                          // 0x005840e0: beq $a0, $v1, 0x58435c
    /* nop */                                                   // 0x005840e4: nop 
    v1 = 1;                                                     // 0x005840e8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x58423c;                          // 0x005840ec: beq $a0, $v1, 0x58423c
    /* nop */                                                   // 0x005840f0: nop 
    if (a0 == 0) goto label_0x584104;                           // 0x005840f4: beqz $a0, 0x584104
    /* nop */                                                   // 0x005840f8: nop 
    goto label_0x5844d4;                                        // 0x005840fc: b 0x5844d4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00584100: ld $ra, 0x40($sp)
label_0x584104:
    *(uint8_t*)((a1) + 0x8f6) = 0;                              // 0x00584104: sb $zero, 0x8f6($a1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584108: lw $v0, -0x5d74($gp)
    v1 = *(uint8_t*)((v0) + 0x17d);                             // 0x0058410c: lbu $v1, 0x17d($v0)
    if (v1 == 0) goto label_0x584178;                           // 0x00584110: beqz $v1, 0x584178
    /* nop */                                                   // 0x00584114: nop 
    a2 = *(uint16_t*)((s0) + 2);                                // 0x00584118: lhu $a2, 2($s0)
    a1 = s1 & 0xffff;                                           // 0x0058411c: andi $a1, $s1, 0xffff
    a3 = *(uint8_t*)((v0) + 0x180);                             // 0x00584120: lbu $a3, 0x180($v0)
    at = 1 << 16;                                               // 0x00584124: lui $at, 1
    at = v0 + at;                                               // 0x00584128: addu $at, $v0, $at
    v1 = s2 & 0xffff;                                           // 0x0058412c: andi $v1, $s2, 0xffff
    t2 = v0 + 0x20;                                             // 0x00584130: addiu $t2, $v0, 0x20
    a0 = s2;                                                    // 0x00584134: move $a0, $s2
    a2 = a1 + a2;                                               // 0x00584138: addu $a2, $a1, $a2
    *(uint64_t*)(sp) = t3;                                      // 0x0058413c: sd $t3, 0($sp)
    a1 = a2 - a3;                                               // 0x00584140: subu $a1, $a2, $a3
    t0 = *(int16_t*)((v0) + 0x124);                             // 0x00584144: lh $t0, 0x124($v0)
    t1 = a2 & 0xffff;                                           // 0x00584148: andi $t1, $a2, 0xffff
    a2 = *(uint16_t*)((at) + -0x2738);                          // 0x0058414c: lhu $a2, -0x2738($at)
    t3 = v0 + 0x8f6;                                            // 0x00584150: addiu $t3, $v0, 0x8f6
    a1 = a1 & 0xffff;                                           // 0x00584154: andi $a1, $a1, 0xffff
    t0 = t0 << 2;                                               // 0x00584158: sll $t0, $t0, 2
    t4 = t0 + v0;                                               // 0x0058415c: addu $t4, $t0, $v0
    v0 = v1 + a2;                                               // 0x00584160: addu $v0, $v1, $a2
    a2 = *(int32_t*)((t4) + 0x128);                             // 0x00584164: lw $a2, 0x128($t4)
    func_00571730();  // 571730                                 // 0x00584168: jal 0x571730
    t0 = v0 & 0xffff;                                           // 0x0058416c: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x00584170: b 0x5844d0
    /* nop */                                                   // 0x00584174: nop 
label_0x584178:
    v1 = *(uint8_t*)((v0) + 0x17e);                             // 0x00584178: lbu $v1, 0x17e($v0)
    if (v1 == 0) goto label_0x5841e4;                           // 0x0058417c: beqz $v1, 0x5841e4
    /* nop */                                                   // 0x00584180: nop 
    a2 = *(uint16_t*)((s0) + 2);                                // 0x00584184: lhu $a2, 2($s0)
    a1 = s1 & 0xffff;                                           // 0x00584188: andi $a1, $s1, 0xffff
    a3 = *(uint8_t*)((v0) + 0x180);                             // 0x0058418c: lbu $a3, 0x180($v0)
    at = 1 << 16;                                               // 0x00584190: lui $at, 1
    at = v0 + at;                                               // 0x00584194: addu $at, $v0, $at
    v1 = s2 & 0xffff;                                           // 0x00584198: andi $v1, $s2, 0xffff
    t2 = v0 + 0x20;                                             // 0x0058419c: addiu $t2, $v0, 0x20
    a0 = s2;                                                    // 0x005841a0: move $a0, $s2
    a2 = a1 + a2;                                               // 0x005841a4: addu $a2, $a1, $a2
    *(uint64_t*)(sp) = t3;                                      // 0x005841a8: sd $t3, 0($sp)
    a1 = a2 - a3;                                               // 0x005841ac: subu $a1, $a2, $a3
    t0 = *(int16_t*)((v0) + 0x124);                             // 0x005841b0: lh $t0, 0x124($v0)
    t1 = a2 & 0xffff;                                           // 0x005841b4: andi $t1, $a2, 0xffff
    a2 = *(uint16_t*)((at) + -0x2738);                          // 0x005841b8: lhu $a2, -0x2738($at)
    t3 = v0 + 0x8f6;                                            // 0x005841bc: addiu $t3, $v0, 0x8f6
    a1 = a1 & 0xffff;                                           // 0x005841c0: andi $a1, $a1, 0xffff
    t0 = t0 << 2;                                               // 0x005841c4: sll $t0, $t0, 2
    t4 = t0 + v0;                                               // 0x005841c8: addu $t4, $t0, $v0
    v0 = v1 + a2;                                               // 0x005841cc: addu $v0, $v1, $a2
    a2 = *(int32_t*)((t4) + 0x128);                             // 0x005841d0: lw $a2, 0x128($t4)
    func_00571800();  // 571800                                 // 0x005841d4: jal 0x571800
    t0 = v0 & 0xffff;                                           // 0x005841d8: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x005841dc: b 0x5844d0
    /* nop */                                                   // 0x005841e0: nop 
label_0x5841e4:
    t0 = *(int16_t*)((v0) + 0x124);                             // 0x005841e4: lh $t0, 0x124($v0)
    at = 1 << 16;                                               // 0x005841e8: lui $at, 1
    at = v0 + at;                                               // 0x005841ec: addu $at, $v0, $at
    a3 = *(uint8_t*)((v0) + 0x180);                             // 0x005841f0: lbu $a3, 0x180($v0)
    a2 = *(uint16_t*)((at) + -0x2738);                          // 0x005841f4: lhu $a2, -0x2738($at)
    v1 = s2 & 0xffff;                                           // 0x005841f8: andi $v1, $s2, 0xffff
    t1 = *(uint16_t*)((s0) + 2);                                // 0x005841fc: lhu $t1, 2($s0)
    a1 = s1 & 0xffff;                                           // 0x00584200: andi $a1, $s1, 0xffff
    t2 = v0 + 0x20;                                             // 0x00584204: addiu $t2, $v0, 0x20
    a0 = s2;                                                    // 0x00584208: move $a0, $s2
    t0 = t0 << 2;                                               // 0x0058420c: sll $t0, $t0, 2
    t4 = t0 + v0;                                               // 0x00584210: addu $t4, $t0, $v0
    v0 = v1 + a2;                                               // 0x00584214: addu $v0, $v1, $a2
    a2 = *(int32_t*)((t4) + 0x128);                             // 0x00584218: lw $a2, 0x128($t4)
    t1 = a1 + t1;                                               // 0x0058421c: addu $t1, $a1, $t1
    a1 = t1 - a3;                                               // 0x00584220: subu $a1, $t1, $a3
    t0 = v0 & 0xffff;                                           // 0x00584224: andi $t0, $v0, 0xffff
    t1 = t1 & 0xffff;                                           // 0x00584228: andi $t1, $t1, 0xffff
    func_005706f0();  // 5706f0                                 // 0x0058422c: jal 0x5706f0
    a1 = a1 & 0xffff;                                           // 0x00584230: andi $a1, $a1, 0xffff
    goto label_0x5844d0;                                        // 0x00584234: b 0x5844d0
    /* nop */                                                   // 0x00584238: nop 
label_0x58423c:
    v0 = *(uint8_t*)((a1) + 0x17d);                             // 0x0058423c: lbu $v0, 0x17d($a1)
    if (v0 == 0) goto label_0x5842a0;                           // 0x00584240: beqz $v0, 0x5842a0
    /* nop */                                                   // 0x00584244: nop 
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584248: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058424c: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x00584250: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x00584254: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x00584258: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x0058425c: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x00584260: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x00584264: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x00584268: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x0058426c: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x00584270: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x00584274: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x00584278: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x0058427c: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x00584280: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x00584284: lhu $v1, -0x2738($at)
    t3 = t0 + 0x8f6;                                            // 0x00584288: addiu $t3, $t0, 0x8f6
    v0 = v0 + v1;                                               // 0x0058428c: addu $v0, $v0, $v1
    func_00571730();  // 571730                                 // 0x00584290: jal 0x571730
    t0 = v0 & 0xffff;                                           // 0x00584294: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x00584298: b 0x5844d0
    /* nop */                                                   // 0x0058429c: nop 
label_0x5842a0:
    v0 = *(uint8_t*)((a1) + 0x17e);                             // 0x005842a0: lbu $v0, 0x17e($a1)
    if (v0 == 0) goto label_0x584304;                           // 0x005842a4: beqz $v0, 0x584304
    /* nop */                                                   // 0x005842a8: nop 
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005842ac: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005842b0: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x005842b4: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x005842b8: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x005842bc: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x005842c0: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x005842c4: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x005842c8: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x005842cc: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x005842d0: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x005842d4: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x005842d8: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x005842dc: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x005842e0: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x005842e4: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x005842e8: lhu $v1, -0x2738($at)
    t3 = t0 + 0x8f6;                                            // 0x005842ec: addiu $t3, $t0, 0x8f6
    v0 = v0 + v1;                                               // 0x005842f0: addu $v0, $v0, $v1
    func_00571800();  // 571800                                 // 0x005842f4: jal 0x571800
    t0 = v0 & 0xffff;                                           // 0x005842f8: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x005842fc: b 0x5844d0
    /* nop */                                                   // 0x00584300: nop 
label_0x584304:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584304: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584308: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x0058430c: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x00584310: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x00584314: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x00584318: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x0058431c: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x00584320: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x00584324: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x00584328: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x0058432c: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x00584330: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x00584334: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x00584338: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x0058433c: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x00584340: lhu $v1, -0x2738($at)
    t3 = t0 + 0x8f6;                                            // 0x00584344: addiu $t3, $t0, 0x8f6
    v0 = v0 + v1;                                               // 0x00584348: addu $v0, $v0, $v1
    func_005707f0();  // 5707f0                                 // 0x0058434c: jal 0x5707f0
    t0 = v0 & 0xffff;                                           // 0x00584350: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x00584354: b 0x5844d0
    /* nop */                                                   // 0x00584358: nop 
label_0x58435c:
    v0 = *(uint8_t*)((a1) + 0x17d);                             // 0x0058435c: lbu $v0, 0x17d($a1)
    if (v0 == 0) goto label_0x5843c0;                           // 0x00584360: beqz $v0, 0x5843c0
    /* nop */                                                   // 0x00584364: nop 
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584368: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058436c: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x00584370: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x00584374: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x00584378: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x0058437c: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x00584380: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x00584384: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x00584388: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x0058438c: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x00584390: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x00584394: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x00584398: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x0058439c: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x005843a0: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x005843a4: lhu $v1, -0x2738($at)
    t3 = t0 + 0x9f6;                                            // 0x005843a8: addiu $t3, $t0, 0x9f6
    v0 = v0 + v1;                                               // 0x005843ac: addu $v0, $v0, $v1
    func_00571730();  // 571730                                 // 0x005843b0: jal 0x571730
    t0 = v0 & 0xffff;                                           // 0x005843b4: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x005843b8: b 0x5844d0
    /* nop */                                                   // 0x005843bc: nop 
label_0x5843c0:
    v0 = *(uint8_t*)((a1) + 0x17e);                             // 0x005843c0: lbu $v0, 0x17e($a1)
    if (v0 == 0) goto label_0x584424;                           // 0x005843c4: beqz $v0, 0x584424
    /* nop */                                                   // 0x005843c8: nop 
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005843cc: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005843d0: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x005843d4: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x005843d8: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x005843dc: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x005843e0: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x005843e4: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x005843e8: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x005843ec: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x005843f0: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x005843f4: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x005843f8: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x005843fc: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x00584400: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x00584404: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x00584408: lhu $v1, -0x2738($at)
    t3 = t0 + 0x9f6;                                            // 0x0058440c: addiu $t3, $t0, 0x9f6
    v0 = v0 + v1;                                               // 0x00584410: addu $v0, $v0, $v1
    func_00571800();  // 571800                                 // 0x00584414: jal 0x571800
    t0 = v0 & 0xffff;                                           // 0x00584418: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x0058441c: b 0x5844d0
    /* nop */                                                   // 0x00584420: nop 
label_0x584424:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584424: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584428: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x0058442c: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x00584430: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x00584434: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x00584438: move $a0, $s2
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x0058443c: lbu $a3, 0x180($t0)
    at = t0 + at;                                               // 0x00584440: addu $at, $t0, $at
    v1 = v1 + a1;                                               // 0x00584444: addu $v1, $v1, $a1
    t2 = t0 + 0x20;                                             // 0x00584448: addiu $t2, $t0, 0x20
    t1 = v1 & 0xffff;                                           // 0x0058444c: andi $t1, $v1, 0xffff
    v1 = v1 - a3;                                               // 0x00584450: subu $v1, $v1, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x00584454: sd $t3, 0($sp)
    a1 = v1 & 0xffff;                                           // 0x00584458: andi $a1, $v1, 0xffff
    a2 = *(int32_t*)((t0) + 0x178);                             // 0x0058445c: lw $a2, 0x178($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x00584460: lhu $v1, -0x2738($at)
    t3 = t0 + 0x9f6;                                            // 0x00584464: addiu $t3, $t0, 0x9f6
    v0 = v0 + v1;                                               // 0x00584468: addu $v0, $v0, $v1
    func_005707f0();  // 5707f0                                 // 0x0058446c: jal 0x5707f0
    t0 = v0 & 0xffff;                                           // 0x00584470: andi $t0, $v0, 0xffff
    goto label_0x5844d0;                                        // 0x00584474: b 0x5844d0
    /* nop */                                                   // 0x00584478: nop 
label_0x58447c:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058447c: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584480: lui $at, 1
    a1 = *(uint16_t*)((s0) + 2);                                // 0x00584484: lhu $a1, 2($s0)
    v1 = s1 & 0xffff;                                           // 0x00584488: andi $v1, $s1, 0xffff
    v0 = s2 & 0xffff;                                           // 0x0058448c: andi $v0, $s2, 0xffff
    a0 = s2;                                                    // 0x00584490: move $a0, $s2
    a2 = *(int16_t*)((t0) + 0x124);                             // 0x00584494: lh $a2, 0x124($t0)
    at = t0 + at;                                               // 0x00584498: addu $at, $t0, $at
    a1 = v1 + a1;                                               // 0x0058449c: addu $a1, $v1, $a1
    a3 = *(uint8_t*)((t0) + 0x180);                             // 0x005844a0: lbu $a3, 0x180($t0)
    v1 = *(uint16_t*)((at) + -0x2738);                          // 0x005844a4: lhu $v1, -0x2738($at)
    t1 = a1 & 0xffff;                                           // 0x005844a8: andi $t1, $a1, 0xffff
    t2 = t0 + 0x20;                                             // 0x005844ac: addiu $t2, $t0, 0x20
    a2 = a2 << 2;                                               // 0x005844b0: sll $a2, $a2, 2
    a2 = a2 + t0;                                               // 0x005844b4: addu $a2, $a2, $t0
    a1 = a1 - a3;                                               // 0x005844b8: subu $a1, $a1, $a3
    a2 = *(int32_t*)((a2) + 0x128);                             // 0x005844bc: lw $a2, 0x128($a2)
    v0 = v0 + v1;                                               // 0x005844c0: addu $v0, $v0, $v1
    a1 = a1 & 0xffff;                                           // 0x005844c4: andi $a1, $a1, 0xffff
    func_005706f0();  // 5706f0                                 // 0x005844c8: jal 0x5706f0
    t0 = v0 & 0xffff;                                           // 0x005844cc: andi $t0, $v0, 0xffff
label_0x5844d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005844d0: ld $ra, 0x40($sp)
label_0x5844d4:
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005844d4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005844d8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005844dc: lq $s0, 0x10($sp)
    return;                                                     // 0x005844e0: jr $ra
    sp = sp + 0x50;                                             // 0x005844e4: addiu $sp, $sp, 0x50
}