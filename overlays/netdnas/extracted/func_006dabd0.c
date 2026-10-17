void func_006dabd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1c0;                                           // 0x006dabd0: addiu $sp, $sp, -0x1c0
    *(uint64_t*)((sp) + 0x160) = s4;                            // 0x006dabd4: sd $s4, 0x160($sp)
    *(uint64_t*)((sp) + 0x1a0) = fp;                            // 0x006dabd8: sd $fp, 0x1a0($sp)
    s4 = a0;                                                    // 0x006dabdc: move $s4, $a0
    *(uint64_t*)((sp) + 0x190) = s7;                            // 0x006dabe0: sd $s7, 0x190($sp)
    fp = 0;                                                     // 0x006dabe4: move $fp, $zero
    *(uint64_t*)((sp) + 0x180) = s6;                            // 0x006dabe8: sd $s6, 0x180($sp)
    *(uint64_t*)((sp) + 0x170) = s5;                            // 0x006dabec: sd $s5, 0x170($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x006dabf0: sd $s2, 0x140($sp)
    *(uint64_t*)((sp) + 0x1b0) = ra;                            // 0x006dabf4: sd $ra, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x150) = s3;                            // 0x006dabf8: sd $s3, 0x150($sp)
    *(uint64_t*)((sp) + 0x130) = s1;                            // 0x006dabfc: sd $s1, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s0;                            // 0x006dac00: sd $s0, 0x120($sp)
    *(uint32_t*)((sp) + 0x108) = a1;                            // 0x006dac04: sw $a1, 0x108($sp)
    *(uint32_t*)((sp) + 0x10c) = a2;                            // 0x006dac08: sw $a2, 0x10c($sp)
    *(uint32_t*)((sp) + 0x110) = a3;                            // 0x006dac0c: sw $a3, 0x110($sp)
    *(uint32_t*)((sp) + 0x114) = t0;                            // 0x006dac10: sw $t0, 0x114($sp)
    func_006ca130();  // 6ca130                                 // 0x006dac14: jal 0x6ca130
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006dac18: sw $zero, 0x100($sp)
    s6 = v0;                                                    // 0x006dac1c: move $s6, $v0
    func_006ca130();  // 6ca130                                 // 0x006dac20: jal 0x6ca130
    *(uint32_t*)((sp) + 0x118) = 0;                             // 0x006dac24: sw $zero, 0x118($sp)
    func_006ca130();  // 6ca130                                 // 0x006dac28: jal 0x6ca130
    s5 = v0;                                                    // 0x006dac2c: move $s5, $v0
    func_006d2680();  // 6d2680                                 // 0x006dac30: jal 0x6d2680
    s2 = v0;                                                    // 0x006dac34: move $s2, $v0
    if (s6 == 0) goto label_0x6dac58;                           // 0x006dac38: beqz $s6, 0x6dac58
    s7 = v0;                                                    // 0x006dac3c: move $s7, $v0
    if (s5 == 0) goto label_0x6dac5c;                           // 0x006dac40: beqz $s5, 0x6dac5c
    a0 = 9;                                                     // 0x006dac44: addiu $a0, $zero, 9
    if (s2 == 0) goto label_0x6dac60;                           // 0x006dac48: beqz $s2, 0x6dac60
    a1 = 0x6d;                                                  // 0x006dac4c: addiu $a1, $zero, 0x6d
    if (s7 != 0) { *(uint8_t*)((sp) + 0xfe) = 0; goto label_0x6dac68; }  // 0x006dac50: bnezl $s7, 0x6dac68
    /* (delay slot executed only when the branch above is taken) */  // 0x006dac54: sb $zero, 0xfe($sp)
label_0x6dac58:
    a0 = 9;                                                     // 0x006dac58: addiu $a0, $zero, 9
label_0x6dac5c:
    a1 = 0x6d;                                                  // 0x006dac5c: addiu $a1, $zero, 0x6d
label_0x6dac60:
    goto label_0x6db054;                                        // 0x006dac60: b 0x6db054
    a2 = 0x21;                                                  // 0x006dac64: addiu $a2, $zero, 0x21
label_0x6dac68:
    s3 = 0xa;                                                   // 0x006dac68: addiu $s3, $zero, 0xa
    a0 = s4;                                                    // 0x006dac6c: move $a0, $s4
label_0x6dac70:
    a1 = sp;                                                    // 0x006dac70: move $a1, $sp
    func_006c2f68();  // 6c2f68                                 // 0x006dac74: jal 0x6c2f68
    a2 = 0xfe;                                                  // 0x006dac78: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006dac7c: move $s0, $v0
    if (s0 <= 0) goto label_0x6db0ec;                           // 0x006dac80: blez $s0, 0x6db0ec
    v1 = sp + s0;                                               // 0x006dac84: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006dac88: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006dac8c: slti $v0, $v0, 0x21
    if (v0 == 0) goto label_0x6dacc0;                           // 0x006dac90: beqz $v0, 0x6dacc0
    a1 = 0x75 << 16;                                            // 0x006dac94: lui $a1, 0x75
    s0 = s0 + -1;                                               // 0x006dac98: addiu $s0, $s0, -1
    /* nop */                                                   // 0x006dac9c: nop 
label_0x6daca0:
    if (s0 < 0) goto label_0x6dacc0;                            // 0x006daca0: bltz $s0, 0x6dacc0
    v1 = sp + s0;                                               // 0x006daca4: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006daca8: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006dacac: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6daca0; }         // 0x006dacb0: bnezl $v0, 0x6daca0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dacb4: addiu $s0, $s0, -1
    goto label_0x6dacc4;                                        // 0x006dacb8: b 0x6dacc4
    s0 = s0 + 1;                                                // 0x006dacbc: addiu $s0, $s0, 1
label_0x6dacc0:
    s0 = s0 + 1;                                                // 0x006dacc0: addiu $s0, $s0, 1
label_0x6dacc4:
    a1 = a1 + -0x2ae0;                                          // 0x006dacc4: addiu $a1, $a1, -0x2ae0
    v0 = sp + s0;                                               // 0x006dacc8: addu $v0, $sp, $s0
    v1 = s0 + sp;                                               // 0x006daccc: addu $v1, $s0, $sp
    *(uint8_t*)(v0) = s3;                                       // 0x006dacd0: sb $s3, 0($v0)
    a0 = sp;                                                    // 0x006dacd4: move $a0, $sp
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006dacd8: sb $zero, 1($v1)
    func_0010b0e8();  // 10b0e8                                 // 0x006dacdc: jal 0x10b0e8
    a2 = 0xb;                                                   // 0x006dace0: addiu $a2, $zero, 0xb
    if (v0 != 0) { a0 = s4; goto label_0x6dac70; }              // 0x006dace4: bnezl $v0, 0x6dac70
    /* (delay slot executed only when the branch above is taken) */  // 0x006dace8: move $a0, $s4
    s1 = sp + 0xb;                                              // 0x006dacec: addiu $s1, $sp, 0xb
    func_0010ae00();  // 10ae00                                 // 0x006dacf0: jal 0x10ae00
    a0 = s1;                                                    // 0x006dacf4: move $a0, $s1
    s0 = v0;                                                    // 0x006dacf8: move $s0, $v0
    a2 = 6;                                                     // 0x006dacfc: addiu $a2, $zero, 6
    v0 = 0x75 << 16;                                            // 0x006dad00: lui $v0, 0x75
    a0 = s0 + 5;                                                // 0x006dad04: addiu $a0, $s0, 5
    a1 = 0x0074d530;  // v0 + -0x2ad0                           // 0x006dad08: addiu $a1, $v0, -0x2ad0
    func_0010b0e8();  // 10b0e8                                 // 0x006dad0c: jal 0x10b0e8
    a0 = sp + a0;                                               // 0x006dad10: addu $a0, $sp, $a0
    if (v0 != 0) goto label_0x6dac70;                           // 0x006dad14: bnez $v0, 0x6dac70
    a0 = s4;                                                    // 0x006dad18: move $a0, $s4
    a0 = s6;                                                    // 0x006dad1c: move $a0, $s6
    func_006ca1e0();  // 6ca1e0                                 // 0x006dad20: jal 0x6ca1e0
    a1 = s0 + 9;                                                // 0x006dad24: addiu $a1, $s0, 9
    if (v0 == 0) goto label_0x6db0fc;                           // 0x006dad28: beqz $v0, 0x6db0fc
    a1 = s1;                                                    // 0x006dad2c: move $a1, $s1
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006dad30: lw $a0, 4($s6)
    func_0010b2a0();  // 10b2a0                                 // 0x006dad34: jal 0x10b2a0
    a2 = s0 + -6;                                               // 0x006dad38: addiu $a2, $s0, -6
    v1 = *(int32_t*)((s6) + 4);                                 // 0x006dad3c: lw $v1, 4($s6)
    v1 = s0 + v1;                                               // 0x006dad40: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + -6) = 0;                                 // 0x006dad44: sb $zero, -6($v1)
    s3 = 0;                                                     // 0x006dad48: move $s3, $zero
    a0 = s5;                                                    // 0x006dad4c: move $a0, $s5
    func_006ca1e0();  // 6ca1e0                                 // 0x006dad50: jal 0x6ca1e0
    a1 = 0x100;                                                 // 0x006dad54: addiu $a1, $zero, 0x100
    if (v0 != 0) { v0 = *(int32_t*)((s5) + 4); goto label_0x6dae10; }  // 0x006dad58: bnezl $v0, 0x6dae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006dad5c: lw $v0, 4($s5)
    a0 = 9;                                                     // 0x006dad60: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006dad64: addiu $a1, $zero, 0x6d
    goto label_0x6db054;                                        // 0x006dad68: b 0x6db054
    a2 = 0x21;                                                  // 0x006dad6c: addiu $a2, $zero, 0x21
label_0x6dad70:
    v1 = 1;                                                     // 0x006dad70: addiu $v1, $zero, 1
    goto label_0x6dae30;                                        // 0x006dad74: b 0x6dae30
    *(uint32_t*)((sp) + 0x118) = v1;                            // 0x006dad78: sw $v1, 0x118($sp)
    /* nop */                                                   // 0x006dad7c: nop 
label_0x6dad80:
    if (s0 < 0) { s0 = s0 + 1; goto label_0x6dada0; }           // 0x006dad80: bltzl $s0, 0x6dada0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dad84: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006dad88: addu $v1, $sp, $s0
label_0x6dad8c:
    v0 = *(int8_t*)(v1);                                        // 0x006dad8c: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006dad90: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6dad80; }         // 0x006dad94: bnezl $v0, 0x6dad80
    /* (delay slot executed only when the branch above is taken) */  // 0x006dad98: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006dad9c: addiu $s0, $s0, 1
label_0x6dada0:
    v1 = 0xa;                                                   // 0x006dada0: addiu $v1, $zero, 0xa
    v0 = sp + s0;                                               // 0x006dada4: addu $v0, $sp, $s0
    *(uint8_t*)(v0) = v1;                                       // 0x006dada8: sb $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x006dadac: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006dadb0: addu $v1, $sp, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006dadb4: sb $zero, 0($v1)
    v1 = 0xa;                                                   // 0x006dadb8: addiu $v1, $zero, 0xa
    v0 = *(int8_t*)(sp);                                        // 0x006dadbc: lb $v0, 0($sp)
    if (v0 == v1) goto label_0x6dae30;                          // 0x006dadc0: beq $v0, $v1, 0x6dae30
    s1 = s3 + s0;                                               // 0x006dadc4: addu $s1, $s3, $s0
    a0 = s5;                                                    // 0x006dadc8: move $a0, $s5
    func_006ca1e0();  // 6ca1e0                                 // 0x006dadcc: jal 0x6ca1e0
    a1 = s1 + 9;                                                // 0x006dadd0: addiu $a1, $s1, 9
    if (v0 == 0) goto label_0x6db0fc;                           // 0x006dadd4: beqz $v0, 0x6db0fc
    v0 = 0x75 << 16;                                            // 0x006dadd8: lui $v0, 0x75
    a0 = sp;                                                    // 0x006daddc: move $a0, $sp
    a1 = 0x0074d538;  // v0 + -0x2ac8                           // 0x006dade0: addiu $a1, $v0, -0x2ac8
    func_0010b0e8();  // 10b0e8                                 // 0x006dade4: jal 0x10b0e8
    a2 = 9;                                                     // 0x006dade8: addiu $a2, $zero, 9
    if (v0 == 0) goto label_0x6dad70;                           // 0x006dadec: beqz $v0, 0x6dad70
    a2 = s0;                                                    // 0x006dadf0: move $a2, $s0
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006dadf4: lw $a0, 4($s5)
    a1 = sp;                                                    // 0x006dadf8: move $a1, $sp
    func_0010b2a0();  // 10b2a0                                 // 0x006dadfc: jal 0x10b2a0
    a0 = a0 + s3;                                               // 0x006dae00: addu $a0, $a0, $s3
    s3 = s1;                                                    // 0x006dae04: move $s3, $s1
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006dae08: lw $v0, 4($s5)
    v0 = v0 + s1;                                               // 0x006dae0c: addu $v0, $v0, $s1
label_0x6dae10:
    *(uint8_t*)(v0) = 0;                                        // 0x006dae10: sb $zero, 0($v0)
    a0 = s4;                                                    // 0x006dae14: move $a0, $s4
    a1 = sp;                                                    // 0x006dae18: move $a1, $sp
    func_006c2f68();  // 6c2f68                                 // 0x006dae1c: jal 0x6c2f68
    a2 = 0xfe;                                                  // 0x006dae20: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006dae24: move $s0, $v0
    if (s0 > 0) goto label_0x6dad8c;                            // 0x006dae28: bgtz $s0, 0x6dad8c
    v1 = sp + s0;                                               // 0x006dae2c: addu $v1, $sp, $s0
label_0x6dae30:
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006dae30: sw $zero, 0x100($sp)
    a0 = s2;                                                    // 0x006dae34: move $a0, $s2
    func_006ca1e0();  // 6ca1e0                                 // 0x006dae38: jal 0x6ca1e0
    a1 = 0x400;                                                 // 0x006dae3c: addiu $a1, $zero, 0x400
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6dae58; }  // 0x006dae40: bnezl $v0, 0x6dae58
    /* (delay slot executed only when the branch above is taken) */  // 0x006dae44: lw $v0, 4($s2)
    a0 = 9;                                                     // 0x006dae48: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006dae4c: addiu $a1, $zero, 0x6d
    goto label_0x6db054;                                        // 0x006dae50: b 0x6db054
    a2 = 0x21;                                                  // 0x006dae54: addiu $a2, $zero, 0x21
label_0x6dae58:
    *(uint8_t*)(v0) = 0;                                        // 0x006dae58: sb $zero, 0($v0)
    v1 = *(int32_t*)((sp) + 0x118);                             // 0x006dae5c: lw $v1, 0x118($sp)
    if (v1 != 0) goto label_0x6dafa8;                           // 0x006dae60: bnez $v1, 0x6dafa8
    v0 = s5;                                                    // 0x006dae64: move $v0, $s5
    goto label_0x6daf84;                                        // 0x006dae68: b 0x6daf84
    s1 = 0x75 << 16;                                            // 0x006dae6c: lui $s1, 0x75
label_0x6dae70:
    if (s0 < 0) { s0 = s0 + 1; goto label_0x6dae90; }           // 0x006dae70: bltzl $s0, 0x6dae90
    /* (delay slot executed only when the branch above is taken) */  // 0x006dae74: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006dae78: addu $v1, $sp, $s0
label_0x6dae7c:
    v0 = *(int8_t*)(v1);                                        // 0x006dae7c: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006dae80: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6dae70; }         // 0x006dae84: bnezl $v0, 0x6dae70
    /* (delay slot executed only when the branch above is taken) */  // 0x006dae88: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006dae8c: addiu $s0, $s0, 1
label_0x6dae90:
    a0 = 0xa;                                                   // 0x006dae90: addiu $a0, $zero, 0xa
    v0 = sp + s0;                                               // 0x006dae94: addu $v0, $sp, $s0
    a1 = 1;                                                     // 0x006dae98: addiu $a1, $zero, 1
    *(uint8_t*)(v0) = a0;                                       // 0x006dae9c: sb $a0, 0($v0)
    s0 = s0 + 1;                                                // 0x006daea0: addiu $s0, $s0, 1
    v0 = s0 ^ 0x41;                                             // 0x006daea4: xori $v0, $s0, 0x41
    v1 = sp + s0;                                               // 0x006daea8: addu $v1, $sp, $s0
    if (v0 != 0) fp = a1;                                       // 0x006daeac: movn $fp, $a1, $v0
    *(uint8_t*)(v1) = 0;                                        // 0x006daeb0: sb $zero, 0($v1)
    a0 = sp;                                                    // 0x006daeb4: move $a0, $sp
    a1 = s1 + -0x2ac8;                                          // 0x006daeb8: addiu $a1, $s1, -0x2ac8
    func_0010b0e8();  // 10b0e8                                 // 0x006daebc: jal 0x10b0e8
    a2 = 9;                                                     // 0x006daec0: addiu $a2, $zero, 9
    if (v0 == 0) goto label_0x6dafb8;                           // 0x006daec4: beqz $v0, 0x6dafb8
    v0 = (s0 < 0x42) ? 1 : 0;                                   // 0x006daec8: slti $v0, $s0, 0x42
    if (v0 == 0) goto label_0x6dafb8;                           // 0x006daecc: beqz $v0, 0x6dafb8
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x006daed0: lw $a1, 0x100($sp)
    a0 = s2;                                                    // 0x006daed4: move $a0, $s2
    a1 = s0 + a1;                                               // 0x006daed8: addu $a1, $s0, $a1
    func_006ca1e0();  // 6ca1e0                                 // 0x006daedc: jal 0x6ca1e0
    a1 = a1 + 9;                                                // 0x006daee0: addiu $a1, $a1, 9
    if (v0 == 0) goto label_0x6db0fc;                           // 0x006daee4: beqz $v0, 0x6db0fc
    a1 = sp;                                                    // 0x006daee8: move $a1, $sp
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006daeec: lw $v0, 4($s2)
    a0 = *(int32_t*)((sp) + 0x100);                             // 0x006daef0: lw $a0, 0x100($sp)
    a2 = s0;                                                    // 0x006daef4: move $a2, $s0
    func_0010b2a0();  // 10b2a0                                 // 0x006daef8: jal 0x10b2a0
    a0 = v0 + a0;                                               // 0x006daefc: addu $a0, $v0, $a0
    v1 = *(int32_t*)((sp) + 0x100);                             // 0x006daf00: lw $v1, 0x100($sp)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006daf04: lw $a0, 4($s2)
    v1 = v1 + s0;                                               // 0x006daf08: addu $v1, $v1, $s0
    a0 = a0 + v1;                                               // 0x006daf0c: addu $a0, $a0, $v1
    *(uint8_t*)(a0) = 0;                                        // 0x006daf10: sb $zero, 0($a0)
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006daf14: lw $v0, 0x100($sp)
    v0 = v0 + s0;                                               // 0x006daf18: addu $v0, $v0, $s0
    if (fp == 0) goto label_0x6daf84;                           // 0x006daf1c: beqz $fp, 0x6daf84
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x006daf20: sw $v0, 0x100($sp)
    a0 = s4;                                                    // 0x006daf24: move $a0, $s4
    *(uint8_t*)(sp) = 0;                                        // 0x006daf28: sb $zero, 0($sp)
    a1 = sp;                                                    // 0x006daf2c: move $a1, $sp
    func_006c2f68();  // 6c2f68                                 // 0x006daf30: jal 0x6c2f68
    a2 = 0xfe;                                                  // 0x006daf34: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006daf38: move $s0, $v0
    if (s0 <= 0) goto label_0x6dafb8;                           // 0x006daf3c: blez $s0, 0x6dafb8
    v1 = sp + s0;                                               // 0x006daf40: addu $v1, $sp, $s0
    goto label_0x6daf5c;                                        // 0x006daf44: b 0x6daf5c
    v0 = *(int8_t*)(v1);                                        // 0x006daf48: lb $v0, 0($v1)
    /* nop */                                                   // 0x006daf4c: nop 
label_0x6daf50:
    if (s0 < 0) goto label_0x6daf68;                            // 0x006daf50: bltz $s0, 0x6daf68
    v1 = sp + s0;                                               // 0x006daf54: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006daf58: lb $v0, 0($v1)
label_0x6daf5c:
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006daf5c: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6daf50; }         // 0x006daf60: bnezl $v0, 0x6daf50
    /* (delay slot executed only when the branch above is taken) */  // 0x006daf64: addiu $s0, $s0, -1
label_0x6daf68:
    s0 = s0 + 1;                                                // 0x006daf68: addiu $s0, $s0, 1
    v0 = 0xa;                                                   // 0x006daf6c: addiu $v0, $zero, 0xa
    v1 = sp + s0;                                               // 0x006daf70: addu $v1, $sp, $s0
    a0 = s0 + sp;                                               // 0x006daf74: addu $a0, $s0, $sp
    *(uint8_t*)(v1) = v0;                                       // 0x006daf78: sb $v0, 0($v1)
    goto label_0x6dafb8;                                        // 0x006daf7c: b 0x6dafb8
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006daf80: sb $zero, 1($a0)
label_0x6daf84:
    a0 = s4;                                                    // 0x006daf84: move $a0, $s4
    a1 = sp;                                                    // 0x006daf88: move $a1, $sp
    func_006c2f68();  // 6c2f68                                 // 0x006daf8c: jal 0x6c2f68
    a2 = 0xfe;                                                  // 0x006daf90: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006daf94: move $s0, $v0
    if (s0 > 0) goto label_0x6dae7c;                            // 0x006daf98: bgtz $s0, 0x6dae7c
    v1 = sp + s0;                                               // 0x006daf9c: addu $v1, $sp, $s0
    goto label_0x6dafb8;                                        // 0x006dafa0: b 0x6dafb8
    /* nop */                                                   // 0x006dafa4: nop 
label_0x6dafa8:
    *(uint32_t*)((sp) + 0x100) = s3;                            // 0x006dafa8: sw $s3, 0x100($sp)
    s5 = s2;                                                    // 0x006dafac: move $s5, $s2
    s1 = 0x75 << 16;                                            // 0x006dafb0: lui $s1, 0x75
    s2 = v0;                                                    // 0x006dafb4: move $s2, $v0
label_0x6dafb8:
    func_0010ae00();  // 10ae00                                 // 0x006dafb8: jal 0x10ae00
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006dafbc: lw $a0, 4($s6)
    s0 = v0;                                                    // 0x006dafc0: move $s0, $v0
    a1 = s1 + -0x2ac8;                                          // 0x006dafc4: addiu $a1, $s1, -0x2ac8
    a0 = sp;                                                    // 0x006dafc8: move $a0, $sp
    func_0010b0e8();  // 10b0e8                                 // 0x006dafcc: jal 0x10b0e8
    a2 = 9;                                                     // 0x006dafd0: addiu $a2, $zero, 9
    if (v0 != 0) goto label_0x6db014;                           // 0x006dafd4: bnez $v0, 0x6db014
    a0 = 9;                                                     // 0x006dafd8: addiu $a0, $zero, 9
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006dafdc: lw $a0, 4($s6)
    a1 = sp | 9;                                                // 0x006dafe0: ori $a1, $sp, 9
    func_0010b0e8();  // 10b0e8                                 // 0x006dafe4: jal 0x10b0e8
    a2 = s0;                                                    // 0x006dafe8: move $a2, $s0
    if (v0 != 0) goto label_0x6db014;                           // 0x006dafec: bnez $v0, 0x6db014
    a0 = 9;                                                     // 0x006daff0: addiu $a0, $zero, 9
    a0 = s0 + 9;                                                // 0x006daff4: addiu $a0, $s0, 9
    v0 = 0x75 << 16;                                            // 0x006daff8: lui $v0, 0x75
    a1 = 0x0074d530;  // v0 + -0x2ad0                           // 0x006daffc: addiu $a1, $v0, -0x2ad0
    a0 = sp + a0;                                               // 0x006db000: addu $a0, $sp, $a0
    func_0010b0e8();  // 10b0e8                                 // 0x006db004: jal 0x10b0e8
    a2 = 6;                                                     // 0x006db008: addiu $a2, $zero, 6
    if (v0 == 0) goto label_0x6db020;                           // 0x006db00c: beqz $v0, 0x6db020
    a0 = 9;                                                     // 0x006db010: addiu $a0, $zero, 9
label_0x6db014:
    a1 = 0x6d;                                                  // 0x006db014: addiu $a1, $zero, 0x6d
    goto label_0x6db054;                                        // 0x006db018: b 0x6db054
    a2 = 0x66;                                                  // 0x006db01c: addiu $a2, $zero, 0x66
label_0x6db020:
    func_006d2a50();  // 6d2a50                                 // 0x006db020: jal 0x6d2a50
    a0 = s7;                                                    // 0x006db024: move $a0, $s7
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006db028: lw $a1, 4($s2)
    a0 = s7;                                                    // 0x006db02c: move $a0, $s7
    t0 = *(int32_t*)((sp) + 0x100);                             // 0x006db030: lw $t0, 0x100($sp)
    a2 = sp + 0x100;                                            // 0x006db034: addiu $a2, $sp, 0x100
    func_006d2a68();  // 6d2a68                                 // 0x006db038: jal 0x6d2a68
    a3 = a1;                                                    // 0x006db03c: move $a3, $a1
    if (v0 >= 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6db068; }  // 0x006db040: bgezl $v0, 0x6db068
    /* (delay slot executed only when the branch above is taken) */  // 0x006db044: lw $v0, 4($s2)
    a0 = 9;                                                     // 0x006db048: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db04c: addiu $a1, $zero, 0x6d
    a2 = 0x64;                                                  // 0x006db050: addiu $a2, $zero, 0x64
label_0x6db054:
    a3 = 0;                                                     // 0x006db054: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006db058: jal 0x6d2f80
    t0 = 0;                                                     // 0x006db05c: move $t0, $zero
    goto label_0x6db134;                                        // 0x006db060: b 0x6db134
    /* nop */                                                   // 0x006db064: nop 
label_0x6db068:
    a0 = s7;                                                    // 0x006db068: move $a0, $s7
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x006db06c: lw $a1, 0x100($sp)
    a2 = sp + 0x104;                                            // 0x006db070: addiu $a2, $sp, 0x104
    func_006d2e18();  // 6d2e18                                 // 0x006db074: jal 0x6d2e18
    a1 = v0 + a1;                                               // 0x006db078: addu $a1, $v0, $a1
    if (v0 < 0) goto label_0x6db11c;                            // 0x006db07c: bltz $v0, 0x6db11c
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006db080: lw $v0, 0x100($sp)
    v1 = *(int32_t*)((sp) + 0x104);                             // 0x006db084: lw $v1, 0x104($sp)
    v0 = v0 + v1;                                               // 0x006db088: addu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6db134;                           // 0x006db08c: beqz $v0, 0x6db134
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x006db090: sw $v0, 0x100($sp)
    a1 = v0;                                                    // 0x006db094: move $a1, $v0
    v1 = *(int32_t*)((s6) + 4);                                 // 0x006db098: lw $v1, 4($s6)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x006db09c: lw $v0, 0x108($sp)
    a0 = s6;                                                    // 0x006db0a0: move $a0, $s6
    *(uint32_t*)(v0) = v1;                                      // 0x006db0a4: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0x10c);                             // 0x006db0a8: lw $v1, 0x10c($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006db0ac: lw $v0, 4($s5)
    *(uint32_t*)(v1) = v0;                                      // 0x006db0b0: sw $v0, 0($v1)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x006db0b4: lw $v0, 0x110($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006db0b8: lw $v1, 4($s2)
    *(uint32_t*)(v0) = v1;                                      // 0x006db0bc: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0x114);                             // 0x006db0c0: lw $v1, 0x114($sp)
    func_006e0178();  // 6e0178                                 // 0x006db0c4: jal 0x6e0178
    *(uint64_t*)(v1) = a1;                                      // 0x006db0c8: sd $a1, 0($v1)
    func_006e0178();  // 6e0178                                 // 0x006db0cc: jal 0x6e0178
    a0 = s5;                                                    // 0x006db0d0: move $a0, $s5
    func_006e0178();  // 6e0178                                 // 0x006db0d4: jal 0x6e0178
    a0 = s2;                                                    // 0x006db0d8: move $a0, $s2
    func_006d26e0();  // 6d26e0                                 // 0x006db0dc: jal 0x6d26e0
    a0 = s7;                                                    // 0x006db0e0: move $a0, $s7
    goto label_0x6db170;                                        // 0x006db0e4: b 0x6db170
    v0 = 1;                                                     // 0x006db0e8: addiu $v0, $zero, 1
label_0x6db0ec:
    a0 = 9;                                                     // 0x006db0ec: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db0f0: addiu $a1, $zero, 0x6d
    goto label_0x6db108;                                        // 0x006db0f4: b 0x6db108
    a2 = 0x6c;                                                  // 0x006db0f8: addiu $a2, $zero, 0x6c
label_0x6db0fc:
    a0 = 9;                                                     // 0x006db0fc: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db100: addiu $a1, $zero, 0x6d
    a2 = 0x21;                                                  // 0x006db104: addiu $a2, $zero, 0x21
label_0x6db108:
    a3 = 0;                                                     // 0x006db108: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006db10c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006db110: move $t0, $zero
    goto label_0x6db134;                                        // 0x006db114: b 0x6db134
    /* nop */                                                   // 0x006db118: nop 
label_0x6db11c:
    a0 = 9;                                                     // 0x006db11c: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db120: addiu $a1, $zero, 0x6d
    a2 = 0x64;                                                  // 0x006db124: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006db128: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006db12c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006db130: move $t0, $zero
label_0x6db134:
    if (s7 == 0) goto label_0x6db144;                           // 0x006db134: beqz $s7, 0x6db144
    /* nop */                                                   // 0x006db138: nop 
    func_006d26e0();  // 6d26e0                                 // 0x006db13c: jal 0x6d26e0
    a0 = s7;                                                    // 0x006db140: move $a0, $s7
label_0x6db144:
    if (s6 == 0) goto label_0x6db15c;                           // 0x006db144: beqz $s6, 0x6db15c
    /* nop */                                                   // 0x006db148: nop 
    func_006ca188();  // 6ca188                                 // 0x006db14c: jal 0x6ca188
    a0 = s6;                                                    // 0x006db150: move $a0, $s6
    func_006ca188();  // 6ca188                                 // 0x006db154: jal 0x6ca188
    a0 = s5;                                                    // 0x006db158: move $a0, $s5
label_0x6db15c:
    if (s2 == 0) goto label_0x6db170;                           // 0x006db15c: beqz $s2, 0x6db170
    v0 = 0;                                                     // 0x006db160: move $v0, $zero
    func_006ca188();  // 6ca188                                 // 0x006db164: jal 0x6ca188
    a0 = s2;                                                    // 0x006db168: move $a0, $s2
    v0 = 0;                                                     // 0x006db16c: move $v0, $zero
label_0x6db170:
    ra = *(int64_t*)((sp) + 0x1b0);                             // 0x006db170: ld $ra, 0x1b0($sp)
    fp = *(int64_t*)((sp) + 0x1a0);                             // 0x006db174: ld $fp, 0x1a0($sp)
    s7 = *(int64_t*)((sp) + 0x190);                             // 0x006db178: ld $s7, 0x190($sp)
    s6 = *(int64_t*)((sp) + 0x180);                             // 0x006db17c: ld $s6, 0x180($sp)
    s5 = *(int64_t*)((sp) + 0x170);                             // 0x006db180: ld $s5, 0x170($sp)
    s4 = *(int64_t*)((sp) + 0x160);                             // 0x006db184: ld $s4, 0x160($sp)
    s3 = *(int64_t*)((sp) + 0x150);                             // 0x006db188: ld $s3, 0x150($sp)
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x006db18c: ld $s2, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x130);                             // 0x006db190: ld $s1, 0x130($sp)
    s0 = *(int64_t*)((sp) + 0x120);                             // 0x006db194: ld $s0, 0x120($sp)
    return;                                                     // 0x006db198: jr $ra
    sp = sp + 0x1c0;                                            // 0x006db19c: addiu $sp, $sp, 0x1c0
}