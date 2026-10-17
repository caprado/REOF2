void func_006ee0d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ee0d8: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006ee0dc: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006ee0e0: sd $s5, 0x70($sp)
    s6 = a1;                                                    // 0x006ee0e4: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006ee0e8: sd $s4, 0x60($sp)
    s5 = 0;                                                     // 0x006ee0ec: move $s5, $zero
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006ee0f0: sd $s3, 0x50($sp)
    s4 = 0;                                                     // 0x006ee0f4: move $s4, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006ee0f8: sd $s2, 0x40($sp)
    s3 = 0;                                                     // 0x006ee0fc: move $s3, $zero
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006ee100: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ee104: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006ee108: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006ee10c: sd $s0, 0x20($sp)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee110: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006ee114: lw $v0, 0x30($v1)
    if (v0 != 0) goto label_0x6ee130;                           // 0x006ee118: bnez $v0, 0x6ee130
    s2 = a2;                                                    // 0x006ee11c: move $s2, $a2
    func_006e8a00();  // 6e8a00                                 // 0x006ee120: jal 0x6e8a00
    /* nop */                                                   // 0x006ee124: nop 
    if (v0 == 0) goto label_0x6ee5ac;                           // 0x006ee128: beqz $v0, 0x6ee5ac
    v0 = -1;                                                    // 0x006ee12c: addiu $v0, $zero, -1
label_0x6ee130:
    func_006ed790();  // 6ed790                                 // 0x006ee130: jal 0x6ed790
    a0 = s1;                                                    // 0x006ee134: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006ee138: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6ee190;                           // 0x006ee13c: beqz $v0, 0x6ee190
    /* nop */                                                   // 0x006ee140: nop 
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ee144: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6ee190;                           // 0x006ee148: bnez $v0, 0x6ee190
    /* nop */                                                   // 0x006ee14c: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006ee150: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6ee168;                           // 0x006ee154: bnez $v0, 0x6ee168
    a0 = 0x14;                                                  // 0x006ee158: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006ee15c: addiu $a1, $zero, 0x7d
    goto label_0x6ee59c;                                        // 0x006ee160: b 0x6ee59c
    a2 = 0x44d;                                                 // 0x006ee164: addiu $a2, $zero, 0x44d
label_0x6ee168:
    /* call function at address in v0 */                        // 0x006ee168: jalr $v0
    a0 = s1;                                                    // 0x006ee16c: move $a0, $s1
    s0 = v0;                                                    // 0x006ee170: move $s0, $v0
    if (s0 < 0) goto label_0x6ee5b0;                            // 0x006ee174: bltz $s0, 0x6ee5b0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ee178: ld $ra, 0x90($sp)
    if (s0 != 0) goto label_0x6ee190;                           // 0x006ee17c: bnez $s0, 0x6ee190
    a0 = 0x14;                                                  // 0x006ee180: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006ee184: addiu $a1, $zero, 0x7d
    goto label_0x6ee59c;                                        // 0x006ee188: b 0x6ee59c
    a2 = 0xe5;                                                  // 0x006ee18c: addiu $a2, $zero, 0xe5
label_0x6ee190:
    func_00104ef8();  // 104ef8                                 // 0x006ee190: jal 0x104ef8
    /* nop */                                                   // 0x006ee194: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ee198: sw $zero, 0($v0)
    v0 = 1;                                                     // 0x006ee19c: addiu $v0, $zero, 1
    if (s2 > 0) goto label_0x6ee1b0;                            // 0x006ee1a0: bgtz $s2, 0x6ee1b0
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ee1a4: sw $v0, 0x18($s1)
    goto label_0x6ee5ac;                                        // 0x006ee1a8: b 0x6ee5ac
    v0 = s2;                                                    // 0x006ee1ac: move $v0, $s2
label_0x6ee1b0:
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee1b0: lw $a1, 0x50($s1)
    v1 = *(int32_t*)((a1) + 0x48);                              // 0x006ee1b4: lw $v1, 0x48($a1)
    if (v1 == 0) goto label_0x6ee214;                           // 0x006ee1b8: beqz $v1, 0x6ee214
    s0 = s2;                                                    // 0x006ee1bc: move $s0, $s2
    a1 = *(int32_t*)((a1) + 0x54);                              // 0x006ee1c0: lw $a1, 0x54($a1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006ee1c4: slt $v0, $v1, $s0
    a0 = s6;                                                    // 0x006ee1c8: move $a0, $s6
    if (v0 != 0) s0 = v1;                                       // 0x006ee1cc: movn $s0, $v1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006ee1d0: jal 0x107ab8
    a2 = s0;                                                    // 0x006ee1d4: move $a2, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee1d8: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ee1dc: lw $v0, 0x48($v1)
    v0 = v0 - s0;                                               // 0x006ee1e0: subu $v0, $v0, $s0
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006ee1e4: sw $v0, 0x48($v1)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee1e8: lw $a0, 0x50($s1)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ee1ec: lw $v0, 0x54($a0)
    v0 = v0 + s0;                                               // 0x006ee1f0: addu $v0, $v0, $s0
    *(uint32_t*)((a0) + 0x54) = v0;                             // 0x006ee1f4: sw $v0, 0x54($a0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee1f8: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ee1fc: lw $v0, 0x48($v1)
    if (v0 != 0) goto label_0x6ee5ac;                           // 0x006ee200: bnez $v0, 0x6ee5ac
    v0 = s0;                                                    // 0x006ee204: move $v0, $s0
    v0 = 0xf0;                                                  // 0x006ee208: addiu $v0, $zero, 0xf0
    goto label_0x6ee58c;                                        // 0x006ee20c: b 0x6ee58c
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ee210: sw $v0, 0x38($s1)
label_0x6ee214:
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006ee214: lw $v1, 0x38($s1)
    v0 = 0xf0;                                                  // 0x006ee218: addiu $v0, $zero, 0xf0
    if (v1 != v0) goto label_0x6ee35c;                          // 0x006ee21c: bne $v1, $v0, 0x6ee35c
    v0 = 0xf1;                                                  // 0x006ee220: addiu $v0, $zero, 0xf1
    v0 = *(int32_t*)((s1) + 0x108);                             // 0x006ee224: lw $v0, 0x108($s1)
    if (v0 == 0) { a2 = *(int32_t*)((s1) + 0x114); goto label_0x6ee2b0; }  // 0x006ee228: beqzl $v0, 0x6ee2b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee22c: lw $a2, 0x114($s1)
    v0 = *(int32_t*)((a1) + 0x30);                              // 0x006ee230: lw $v0, 0x30($a1)
    if (v0 != 0) { a2 = *(int32_t*)((s1) + 0x114); goto label_0x6ee254; }  // 0x006ee234: bnezl $v0, 0x6ee254
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee238: lw $a2, 0x114($s1)
    a1 = *(int32_t*)((s1) + 0x114);                             // 0x006ee23c: lw $a1, 0x114($s1)
    func_006e8ab0();  // 6e8ab0                                 // 0x006ee240: jal 0x6e8ab0
    a0 = s1;                                                    // 0x006ee244: move $a0, $s1
    if (v0 == 0) goto label_0x6ee5ac;                           // 0x006ee248: beqz $v0, 0x6ee5ac
    v0 = -1;                                                    // 0x006ee24c: addiu $v0, $zero, -1
    a2 = *(int32_t*)((s1) + 0x114);                             // 0x006ee250: lw $a2, 0x114($s1)
label_0x6ee254:
    a0 = s1;                                                    // 0x006ee254: move $a0, $s1
    a1 = 5;                                                     // 0x006ee258: addiu $a1, $zero, 5
    func_006ee5d8();  // 6ee5d8                                 // 0x006ee25c: jal 0x6ee5d8
    a3 = 0;                                                     // 0x006ee260: move $a3, $zero
    s0 = v0;                                                    // 0x006ee264: move $s0, $v0
    if (s0 <= 0) goto label_0x6ee5b0;                           // 0x006ee268: blez $s0, 0x6ee5b0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ee26c: ld $ra, 0x90($sp)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006ee270: lw $a1, 0x48($s1)
    *(uint32_t*)((s1) + 0x108) = 0;                             // 0x006ee274: sw $zero, 0x108($s1)
    v0 = *(uint8_t*)(a1);                                       // 0x006ee278: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006ee27c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6ee2a0;                           // 0x006ee280: beqz $v0, 0x6ee2a0
    v1 = a1;                                                    // 0x006ee284: move $v1, $a1
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x006ee288: lbu $a0, 2($a1)
    v0 = 1;                                                     // 0x006ee28c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6ee2d0;                          // 0x006ee290: beq $a0, $v0, 0x6ee2d0
    v0 = 4;                                                     // 0x006ee294: addiu $v0, $zero, 4
    if (a0 == v0) { a0 = *(int32_t*)((s1) + 0x50); goto label_0x6ee2d4; }  // 0x006ee298: beql $a0, $v0, 0x6ee2d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee29c: lw $a0, 0x50($s1)
label_0x6ee2a0:
    a0 = 0x14;                                                  // 0x006ee2a0: addiu $a0, $zero, 0x14
    a1 = 0x7d;                                                  // 0x006ee2a4: addiu $a1, $zero, 0x7d
    goto label_0x6ee59c;                                        // 0x006ee2a8: b 0x6ee59c
    a2 = 0xaf;                                                  // 0x006ee2ac: addiu $a2, $zero, 0xaf
label_0x6ee2b0:
    a0 = s1;                                                    // 0x006ee2b0: move $a0, $s1
    a1 = 2;                                                     // 0x006ee2b4: addiu $a1, $zero, 2
    func_006ee5d8();  // 6ee5d8                                 // 0x006ee2b8: jal 0x6ee5d8
    a3 = 0;                                                     // 0x006ee2bc: move $a3, $zero
    s0 = v0;                                                    // 0x006ee2c0: move $s0, $v0
    if (s0 <= 0) goto label_0x6ee5b0;                           // 0x006ee2c4: blez $s0, 0x6ee5b0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ee2c8: ld $ra, 0x90($sp)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x006ee2cc: lw $v1, 0x48($s1)
label_0x6ee2d0:
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee2d0: lw $a0, 0x50($s1)
label_0x6ee2d4:
    v0 = 0xf1;                                                  // 0x006ee2d4: addiu $v0, $zero, 0xf1
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ee2d8: sw $v0, 0x38($s1)
    a1 = v1;                                                    // 0x006ee2dc: move $a1, $v1
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006ee2e0: sw $zero, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006ee2e4: lbu $v1, 0($a1)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006ee2e8: lbu $v0, 1($a1)
    v1 = v1 << 8;                                               // 0x006ee2ec: sll $v1, $v1, 8
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee2f0: lw $a0, 0x50($s1)
    v1 = v1 | v0;                                               // 0x006ee2f4: or $v1, $v1, $v0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x006ee2f8: sw $v1, 0x44($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x006ee2fc: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x006ee300: andi $v0, $v0, 0x80
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x50); goto label_0x6ee328; }  // 0x006ee304: beqzl $v0, 0x6ee328
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee308: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee30c: lw $v0, 0x50($s1)
    *(uint32_t*)(v0) = 0;                                       // 0x006ee310: sw $zero, 0($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee314: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x006ee318: lw $v0, 0x44($v1)
    v0 = v0 & 0x7fff;                                           // 0x006ee31c: andi $v0, $v0, 0x7fff
    goto label_0x6ee354;                                        // 0x006ee320: b 0x6ee354
    *(uint32_t*)((v1) + 0x44) = v0;                             // 0x006ee324: sw $v0, 0x44($v1)
label_0x6ee328:
    v0 = 1;                                                     // 0x006ee328: addiu $v0, $zero, 1
    *(uint32_t*)(v1) = v0;                                      // 0x006ee32c: sw $v0, 0($v1)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee330: lw $a0, 0x50($s1)
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x006ee334: lw $v0, 0x44($a0)
    v0 = v0 & 0x3fff;                                           // 0x006ee338: andi $v0, $v0, 0x3fff
    *(uint32_t*)((a0) + 0x44) = v0;                             // 0x006ee33c: sw $v0, 0x44($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006ee340: lbu $v1, 0($a1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee344: lw $v0, 0x50($s1)
    v1 = (unsigned)v1 >> 6;                                     // 0x006ee348: srl $v1, $v1, 6
    v1 = v1 & 1;                                                // 0x006ee34c: andi $v1, $v1, 1
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006ee350: sw $v1, 8($v0)
label_0x6ee354:
    v1 = *(int32_t*)((s1) + 0x38);                              // 0x006ee354: lw $v1, 0x38($s1)
    v0 = 0xf1;                                                  // 0x006ee358: addiu $v0, $zero, 0xf1
label_0x6ee35c:
    if (v1 != v0) goto label_0x6ee594;                          // 0x006ee35c: bne $v1, $v0, 0x6ee594
    a0 = 0x14;                                                  // 0x006ee360: addiu $a0, $zero, 0x14
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee364: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((s1) + 0x114);                             // 0x006ee368: lw $v1, 0x114($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006ee36c: lw $v0, 0($a0)
    a1 = *(int32_t*)((a0) + 0x44);                              // 0x006ee370: lw $a1, 0x44($a0)
    v0 = v0 + 2;                                                // 0x006ee374: addiu $v0, $v0, 2
    s0 = a1 + v0;                                               // 0x006ee378: addu $s0, $a1, $v0
    v1 = (v1 < s0) ? 1 : 0;                                     // 0x006ee37c: slt $v1, $v1, $s0
    if (v1 == 0) goto label_0x6ee398;                           // 0x006ee380: beqz $v1, 0x6ee398
    a0 = s1;                                                    // 0x006ee384: move $a0, $s1
    func_006e8ab0();  // 6e8ab0                                 // 0x006ee388: jal 0x6e8ab0
    a1 = s0;                                                    // 0x006ee38c: move $a1, $s0
    if (v0 == 0) goto label_0x6ee5ac;                           // 0x006ee390: beqz $v0, 0x6ee5ac
    v0 = -1;                                                    // 0x006ee394: addiu $v0, $zero, -1
label_0x6ee398:
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x006ee398: lw $v1, 0x4c($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006ee39c: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6ee3c4;                           // 0x006ee3a0: beqz $v0, 0x6ee3c4
    s0 = s0 - v1;                                               // 0x006ee3a4: subu $s0, $s0, $v1
    a0 = s1;                                                    // 0x006ee3a8: move $a0, $s1
    a1 = s0;                                                    // 0x006ee3ac: move $a1, $s0
    a3 = 1;                                                     // 0x006ee3b0: addiu $a3, $zero, 1
    func_006ee5d8();  // 6ee5d8                                 // 0x006ee3b4: jal 0x6ee5d8
    a2 = a1;                                                    // 0x006ee3b8: move $a2, $a1
    if (v0 <= 0) goto label_0x6ee5b0;                           // 0x006ee3bc: blez $v0, 0x6ee5b0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ee3c0: ld $ra, 0x90($sp)
label_0x6ee3c4:
    v0 = 0xf0;                                                  // 0x006ee3c4: addiu $v0, $zero, 0xf0
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee3c8: lw $a0, 0x50($s1)
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006ee3cc: sw $v0, 0x38($s1)
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x006ee3d0: lw $v1, 0x48($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006ee3d4: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ee3f0;                           // 0x006ee3d8: beqz $v0, 0x6ee3f0
    a1 = v1 + 2;                                                // 0x006ee3dc: addiu $a1, $v1, 2
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x006ee3e0: lbu $v0, 2($v1)
    a1 = v1 + 3;                                                // 0x006ee3e4: addiu $a1, $v1, 3
    goto label_0x6ee3f4;                                        // 0x006ee3e8: b 0x6ee3f4
    *(uint32_t*)((a0) + 0x40) = v0;                             // 0x006ee3ec: sw $v0, 0x40($a0)
label_0x6ee3f0:
    *(uint32_t*)((a0) + 0x40) = 0;                              // 0x006ee3f0: sw $zero, 0x40($a0)
label_0x6ee3f4:
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee3f4: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ee3f8: lw $v0, 4($v1)
    if (v0 == 0) { s3 = *(int32_t*)((s1) + 0x68); goto label_0x6ee41c; }  // 0x006ee3fc: beqzl $v0, 0x6ee41c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee400: lw $s3, 0x68($s1)
    *(uint32_t*)((v1) + 0x5c) = a1;                             // 0x006ee404: sw $a1, 0x5c($v1)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee408: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x54) = a1;                             // 0x006ee40c: sw $a1, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee410: lw $v1, 0x50($s1)
    goto label_0x6ee448;                                        // 0x006ee414: b 0x6ee448
    *(uint32_t*)((v1) + 0x60) = 0;                              // 0x006ee418: sw $zero, 0x60($v1)
label_0x6ee41c:
    *(uint32_t*)((v1) + 0x5c) = a1;                             // 0x006ee41c: sw $a1, 0x5c($v1)
    a0 = a1 + s3;                                               // 0x006ee420: addu $a0, $a1, $s3
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee424: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x54) = a0;                             // 0x006ee428: sw $a0, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee42c: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x006ee430: lw $v0, 0x44($v1)
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006ee434: lw $a0, 0x40($v1)
    v0 = s3 + v0;                                               // 0x006ee438: addu $v0, $s3, $v0
    v0 = v0 - a0;                                               // 0x006ee43c: subu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x006ee440: addu $v0, $a1, $v0
    *(uint32_t*)((v1) + 0x60) = v0;                             // 0x006ee444: sw $v0, 0x60($v1)
label_0x6ee448:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee448: lw $v0, 0x50($s1)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x006ee44c: lw $v1, 0x44($v0)
    *(uint32_t*)((v0) + 0x48) = v1;                             // 0x006ee450: sw $v1, 0x48($v0)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee454: lw $a1, 0x50($s1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006ee458: lw $v0, 4($a1)
    if (v0 != 0) { v0 = *(int64_t*)((a1) + 0xd8); goto label_0x6ee508; }  // 0x006ee45c: bnezl $v0, 0x6ee508
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee460: ld $v0, 0xd8($a1)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006ee464: lw $v0, 0x44($a1)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006ee468: sltu $v0, $v0, $s3
    if (v0 != 0) { v0 = *(int64_t*)((a1) + 0xd8); goto label_0x6ee508; }  // 0x006ee46c: bnezl $v0, 0x6ee508
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee470: ld $v0, 0xd8($a1)
    a0 = s1;                                                    // 0x006ee474: move $a0, $s1
    func_006e8380();  // 6e8380                                 // 0x006ee478: jal 0x6e8380
    a1 = 0;                                                     // 0x006ee47c: move $a1, $zero
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee480: lw $v1, 0x50($s1)
    a0 = s1;                                                    // 0x006ee484: move $a0, $s1
    a1 = sp;                                                    // 0x006ee488: move $a1, $sp
    a2 = 0;                                                     // 0x006ee48c: move $a2, $zero
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ee490: lw $v0, 0x48($v1)
    v0 = v0 - s3;                                               // 0x006ee494: subu $v0, $v0, $s3
    func_006e8428();  // 6e8428                                 // 0x006ee498: jal 0x6e8428
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006ee49c: sw $v0, 0x48($v1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee4a0: lw $a1, 0x50($s1)
    a2 = s3;                                                    // 0x006ee4a4: move $a2, $s3
    a0 = sp;                                                    // 0x006ee4a8: move $a0, $sp
    v0 = *(int32_t*)((a1) + 0x48);                              // 0x006ee4ac: lw $v0, 0x48($a1)
    v1 = *(int32_t*)((a1) + 0x40);                              // 0x006ee4b0: lw $v1, 0x40($a1)
    v0 = v0 - v1;                                               // 0x006ee4b4: subu $v0, $v0, $v1
    *(uint32_t*)((a1) + 0x48) = v0;                             // 0x006ee4b8: sw $v0, 0x48($a1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee4bc: lw $v1, 0x50($s1)
    func_00107a20();  // 107a20                                 // 0x006ee4c0: jal 0x107a20
    a1 = *(int32_t*)((v1) + 0x5c);                              // 0x006ee4c4: lw $a1, 0x5c($v1)
    if (v0 != 0) goto label_0x6ee4f8;                           // 0x006ee4c8: bnez $v0, 0x6ee4f8
    a0 = 0x14;                                                  // 0x006ee4cc: addiu $a0, $zero, 0x14
    func_006d4530();  // 6d4530                                 // 0x006ee4d0: jal 0x6d4530
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006ee4d4: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee4d8: lw $a1, 0x50($s1)
    if (v0 == 0) { /* break (trap) */ goto label_0x6ee4e4; }    // 0x006ee4dc: beqzl $v0, 0x6ee4e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee4e0: break 0, 7
label_0x6ee4e4:
    v1 = *(int32_t*)((a1) + 0x44);                              // 0x006ee4e4: lw $v1, 0x44($a1)
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x006ee4e8: divu $zero, $v1, $v0
    a0 = hi;                                                    // 0x006ee4ec: mfhi $a0
    if (a0 == 0) goto label_0x6ee504;                           // 0x006ee4f0: beqz $a0, 0x6ee504
    a0 = 0x14;                                                  // 0x006ee4f4: addiu $a0, $zero, 0x14
label_0x6ee4f8:
    a1 = 0x7d;                                                  // 0x006ee4f8: addiu $a1, $zero, 0x7d
    goto label_0x6ee59c;                                        // 0x006ee4fc: b 0x6ee59c
    a2 = 0x71;                                                  // 0x006ee500: addiu $a2, $zero, 0x71
label_0x6ee504:
    v0 = *(int64_t*)((a1) + 0xd8);                              // 0x006ee504: ld $v0, 0xd8($a1)
label_0x6ee508:
    v1 = 0xffff << 16;                                          // 0x006ee508: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006ee50c: dsrl32 $v1, $v1, 0
    v0 = v0 + 1;                                                // 0x006ee510: daddiu $v0, $v0, 1
    v0 = v0 & v1;                                               // 0x006ee514: and $v0, $v0, $v1
    *(uint64_t*)((a1) + 0xd8) = v0;                             // 0x006ee518: sd $v0, 0xd8($a1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee51c: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006ee520: lw $v0, 0x48($v1)
    if (v0 != 0) goto label_0x6ee534;                           // 0x006ee524: bnez $v0, 0x6ee534
    a1 = s6;                                                    // 0x006ee528: move $a1, $s6
    goto label_0x6ee5ac;                                        // 0x006ee52c: b 0x6ee5ac
    v0 = 0;                                                     // 0x006ee530: move $v0, $zero
label_0x6ee534:
    a2 = s2;                                                    // 0x006ee534: move $a2, $s2
    func_006ee0d8();  // 6ee0d8                                 // 0x006ee538: jal 0x6ee0d8
    a0 = s1;                                                    // 0x006ee53c: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006ee540: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6ee58c;                           // 0x006ee544: bnez $v1, 0x6ee58c
    s0 = v0;                                                    // 0x006ee548: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006ee54c: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6ee564; }  // 0x006ee550: beqzl $v0, 0x6ee564
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee554: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006ee558: move $s4, $v0
    goto label_0x6ee578;                                        // 0x006ee55c: b 0x6ee578
    s5 = *(int32_t*)((s1) + 0xd0);                              // 0x006ee560: lw $s5, 0xd0($s1)
label_0x6ee564:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006ee564: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6ee578;                           // 0x006ee568: beqz $v1, 0x6ee578
    /* nop */                                                   // 0x006ee56c: nop 
    s5 = *(int32_t*)((v0) + 0x8c);                              // 0x006ee570: lw $s5, 0x8c($v0)
    s4 = v1;                                                    // 0x006ee574: move $s4, $v1
label_0x6ee578:
    if (s4 == 0) goto label_0x6ee58c;                           // 0x006ee578: beqz $s4, 0x6ee58c
    a0 = s1;                                                    // 0x006ee57c: move $a0, $s1
    a2 = s5;                                                    // 0x006ee580: move $a2, $s5
    /* call function at address in s4 */                        // 0x006ee584: jalr $s4
    a1 = 4;                                                     // 0x006ee588: addiu $a1, $zero, 4
label_0x6ee58c:
    goto label_0x6ee5ac;                                        // 0x006ee58c: b 0x6ee5ac
    v0 = s0;                                                    // 0x006ee590: move $v0, $s0
label_0x6ee594:
    a1 = 0x7d;                                                  // 0x006ee594: addiu $a1, $zero, 0x7d
    a2 = 0x7e;                                                  // 0x006ee598: addiu $a2, $zero, 0x7e
label_0x6ee59c:
    a3 = 0;                                                     // 0x006ee59c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ee5a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006ee5a4: move $t0, $zero
    v0 = -1;                                                    // 0x006ee5a8: addiu $v0, $zero, -1
label_0x6ee5ac:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ee5ac: ld $ra, 0x90($sp)
label_0x6ee5b0:
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006ee5b0: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ee5b4: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ee5b8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ee5bc: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006ee5c0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006ee5c4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006ee5c8: ld $s0, 0x20($sp)
    return;                                                     // 0x006ee5cc: jr $ra
    sp = sp + 0xa0;                                             // 0x006ee5d0: addiu $sp, $sp, 0xa0
}