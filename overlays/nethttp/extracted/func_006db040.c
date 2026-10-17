void func_006db040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006db040: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006db044: sd $s2, 0x50($sp)
    *(uint32_t*)((sp) + 0x20) = a0;                             // 0x006db048: sw $a0, 0x20($sp)
    s2 = a1;                                                    // 0x006db04c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006db050: sd $ra, 0x60($sp)
    a0 = s2;                                                    // 0x006db054: move $a0, $s2
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006db058: sd $s1, 0x40($sp)
    func_006d41b0();  // 6d41b0                                 // 0x006db05c: jal 0x6d41b0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006db060: sd $s0, 0x30($sp)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006db064: lw $a0, 0x20($sp)
    if (a0 == 0) goto label_0x6db264;                           // 0x006db068: beqz $a0, 0x6db264
    v0 = 1;                                                     // 0x006db06c: addiu $v0, $zero, 1
    v0 = *(int8_t*)(a0);                                        // 0x006db070: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6db084;                           // 0x006db074: beqz $v0, 0x6db084
    s0 = 0xa;                                                   // 0x006db078: addiu $s0, $zero, 0xa
    if (v0 != s0) goto label_0x6db08c;                          // 0x006db07c: bne $v0, $s0, 0x6db08c
    a1 = 0x71 << 16;                                            // 0x006db080: lui $a1, 0x71
label_0x6db084:
    goto label_0x6db264;                                        // 0x006db084: b 0x6db264
    v0 = 1;                                                     // 0x006db088: addiu $v0, $zero, 1
label_0x6db08c:
    a2 = 0xb;                                                   // 0x006db08c: addiu $a2, $zero, 0xb
    func_0010b0e8();  // 10b0e8                                 // 0x006db090: jal 0x10b0e8
    a1 = 0x0070c380;  // a1 + -0x3c80                           // 0x006db094: addiu $a1, $a1, -0x3c80
    if (v0 == 0) goto label_0x6db0ac;                           // 0x006db098: beqz $v0, 0x6db0ac
    a0 = 9;                                                     // 0x006db09c: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006db0a0: addiu $a1, $zero, 0x76
    goto label_0x6db21c;                                        // 0x006db0a4: b 0x6db21c
    a2 = 0x6b;                                                  // 0x006db0a8: addiu $a2, $zero, 0x6b
label_0x6db0ac:
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006db0ac: lw $a1, 0x20($sp)
    v0 = 0x34;                                                  // 0x006db0b0: addiu $v0, $zero, 0x34
    v1 = a1 + 0xb;                                              // 0x006db0b4: addiu $v1, $a1, 0xb
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x006db0b8: sw $v1, 0x20($sp)
    a0 = *(int8_t*)((a1) + 0xb);                                // 0x006db0bc: lb $a0, 0xb($a1)
    if (a0 != v0) { v0 = 0; goto label_0x6db264; }              // 0x006db0c0: bnel $a0, $v0, 0x6db264
    /* (delay slot executed only when the branch above is taken) */  // 0x006db0c4: move $v0, $zero
    v0 = a1 + 0xc;                                              // 0x006db0c8: addiu $v0, $a1, 0xc
    a0 = 0x2c;                                                  // 0x006db0cc: addiu $a0, $zero, 0x2c
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db0d0: sw $v0, 0x20($sp)
    v1 = *(int8_t*)((a1) + 0xc);                                // 0x006db0d4: lb $v1, 0xc($a1)
    if (v1 != a0) goto label_0x6db264;                          // 0x006db0d8: bne $v1, $a0, 0x6db264
    v0 = 0;                                                     // 0x006db0dc: move $v0, $zero
    v0 = a1 + 0xd;                                              // 0x006db0e0: addiu $v0, $a1, 0xd
    a2 = 9;                                                     // 0x006db0e4: addiu $a2, $zero, 9
    a1 = 0x71 << 16;                                            // 0x006db0e8: lui $a1, 0x71
    a0 = v0;                                                    // 0x006db0ec: move $a0, $v0
    a1 = 0x0070c390;  // a1 + -0x3c70                           // 0x006db0f0: addiu $a1, $a1, -0x3c70
    func_0010b0e8();  // 10b0e8                                 // 0x006db0f4: jal 0x10b0e8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db0f8: sw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6db110;                           // 0x006db0fc: beqz $v0, 0x6db110
    a0 = 9;                                                     // 0x006db100: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006db104: addiu $a1, $zero, 0x76
    goto label_0x6db21c;                                        // 0x006db108: b 0x6db21c
    a2 = 0x6a;                                                  // 0x006db10c: addiu $a2, $zero, 0x6a
label_0x6db110:
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006db110: lw $a1, 0x20($sp)
    v0 = *(int8_t*)(a1);                                        // 0x006db114: lb $v0, 0($a1)
    if (v0 == s0) goto label_0x6db150;                          // 0x006db118: beq $v0, $s0, 0x6db150
    /* nop */                                                   // 0x006db11c: nop 
    if (v0 == 0) goto label_0x6db158;                           // 0x006db120: beqz $v0, 0x6db158
    v1 = 0xa;                                                   // 0x006db124: addiu $v1, $zero, 0xa
    v0 = a1 + 1;                                                // 0x006db128: addiu $v0, $a1, 1
    /* nop */                                                   // 0x006db12c: nop 
label_0x6db130:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db130: sw $v0, 0x20($sp)
    a1 = v0;                                                    // 0x006db134: move $a1, $v0
    v0 = *(int8_t*)(a1);                                        // 0x006db138: lb $v0, 0($a1)
    if (v0 == v1) goto label_0x6db150;                          // 0x006db13c: beq $v0, $v1, 0x6db150
    /* nop */                                                   // 0x006db140: nop 
    if (v0 != 0) goto label_0x6db130;                           // 0x006db144: bnez $v0, 0x6db130
    v0 = a1 + 1;                                                // 0x006db148: addiu $v0, $a1, 1
    v0 = *(int8_t*)(a1);                                        // 0x006db14c: lb $v0, 0($a1)
label_0x6db150:
    if (v0 != 0) goto label_0x6db168;                           // 0x006db150: bnez $v0, 0x6db168
    v0 = a1 + 1;                                                // 0x006db154: addiu $v0, $a1, 1
label_0x6db158:
    a0 = 9;                                                     // 0x006db158: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006db15c: addiu $a1, $zero, 0x76
    goto label_0x6db21c;                                        // 0x006db160: b 0x6db21c
    a2 = 0x70;                                                  // 0x006db164: addiu $a2, $zero, 0x70
label_0x6db168:
    a2 = 0xa;                                                   // 0x006db168: addiu $a2, $zero, 0xa
    a1 = 0x71 << 16;                                            // 0x006db16c: lui $a1, 0x71
    a0 = v0;                                                    // 0x006db170: move $a0, $v0
    a1 = 0x0070c3a0;  // a1 + -0x3c60                           // 0x006db174: addiu $a1, $a1, -0x3c60
    func_0010b0e8();  // 10b0e8                                 // 0x006db178: jal 0x10b0e8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db17c: sw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6db194;                           // 0x006db180: beqz $v0, 0x6db194
    a0 = 9;                                                     // 0x006db184: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006db188: addiu $a1, $zero, 0x76
    goto label_0x6db21c;                                        // 0x006db18c: b 0x6db21c
    a2 = 0x69;                                                  // 0x006db190: addiu $a2, $zero, 0x69
label_0x6db194:
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006db194: lw $v1, 0x20($sp)
    v0 = v1 + 0xa;                                              // 0x006db198: addiu $v0, $v1, 0xa
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db19c: sw $v0, 0x20($sp)
    a0 = v0;                                                    // 0x006db1a0: move $a0, $v0
    a1 = a0;                                                    // 0x006db1a4: move $a1, $a0
    goto label_0x6db1c0;                                        // 0x006db1a8: b 0x6db1c0
    s0 = *(int8_t*)((v1) + 0xa);                                // 0x006db1ac: lb $s0, 0xa($v1)
label_0x6db1b0:
    v0 = a1 + 1;                                                // 0x006db1b0: addiu $v0, $a1, 1
label_0x6db1b4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db1b4: sw $v0, 0x20($sp)
    a1 = v0;                                                    // 0x006db1b8: move $a1, $v0
    s0 = *(int8_t*)(a1);                                        // 0x006db1bc: lb $s0, 0($a1)
label_0x6db1c0:
    v0 = s0 + -0x41;                                            // 0x006db1c0: addiu $v0, $s0, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006db1c4: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6db1b0;                           // 0x006db1c8: bnez $v0, 0x6db1b0
    /* nop */                                                   // 0x006db1cc: nop 
    v0 = 0x2d;                                                  // 0x006db1d0: addiu $v0, $zero, 0x2d
    if (s0 == v0) goto label_0x6db1b4;                          // 0x006db1d4: beq $s0, $v0, 0x6db1b4
    v0 = a1 + 1;                                                // 0x006db1d8: addiu $v0, $a1, 1
    v0 = s0 + -0x30;                                            // 0x006db1dc: addiu $v0, $s0, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006db1e0: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6db1b4;                           // 0x006db1e4: bnez $v0, 0x6db1b4
    v0 = a1 + 1;                                                // 0x006db1e8: addiu $v0, $a1, 1
    func_006d4980();  // 6d4980                                 // 0x006db1ec: jal 0x6d4980
    *(uint8_t*)(a1) = 0;                                        // 0x006db1f0: sb $zero, 0($a1)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006db1f4: lw $v1, 0x20($sp)
    s1 = v0;                                                    // 0x006db1f8: move $s1, $v0
    *(uint8_t*)(v1) = s0;                                       // 0x006db1fc: sb $s0, 0($v1)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006db200: lw $v0, 0x20($sp)
    v0 = v0 + 1;                                                // 0x006db204: addiu $v0, $v0, 1
    if (s1 != 0) goto label_0x6db230;                           // 0x006db208: bnez $s1, 0x6db230
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006db20c: sw $v0, 0x20($sp)
    a0 = 9;                                                     // 0x006db210: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006db214: addiu $a1, $zero, 0x76
    a2 = 0x72;                                                  // 0x006db218: addiu $a2, $zero, 0x72
label_0x6db21c:
    a3 = 0;                                                     // 0x006db21c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006db220: jal 0x6d3230
    t0 = 0;                                                     // 0x006db224: move $t0, $zero
label_0x6db228:
    goto label_0x6db264;                                        // 0x006db228: b 0x6db264
    v0 = 0;                                                     // 0x006db22c: move $v0, $zero
label_0x6db230:
    s0 = sp + 0x20;                                             // 0x006db230: addiu $s0, $sp, 0x20
    func_006d4520();  // 6d4520                                 // 0x006db234: jal 0x6d4520
    a0 = s1;                                                    // 0x006db238: move $a0, $s1
    a0 = s0;                                                    // 0x006db23c: move $a0, $s0
    a2 = v0;                                                    // 0x006db240: move $a2, $v0
    func_006db280();  // 6db280                                 // 0x006db244: jal 0x6db280
    a1 = sp;                                                    // 0x006db248: move $a1, $sp
    if (v0 == 0) goto label_0x6db228;                           // 0x006db24c: beqz $v0, 0x6db228
    a0 = s2;                                                    // 0x006db250: move $a0, $s2
    a1 = s1;                                                    // 0x006db254: move $a1, $s1
    a2 = 0;                                                     // 0x006db258: move $a2, $zero
    func_006d3d30();  // 6d3d30                                 // 0x006db25c: jal 0x6d3d30
    a3 = sp;                                                    // 0x006db260: move $a3, $sp
label_0x6db264:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006db264: ld $ra, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006db268: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006db26c: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006db270: ld $s0, 0x30($sp)
    return;                                                     // 0x006db274: jr $ra
    sp = sp + 0x70;                                             // 0x006db278: addiu $sp, $sp, 0x70
}