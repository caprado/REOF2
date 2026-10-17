void func_006f0000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f0000: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f0004: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f0008: sd $s6, 0x60($sp)
    s1 = a0;                                                    // 0x006f000c: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f0010: sd $ra, 0x90($sp)
    s6 = 0;                                                     // 0x006f0014: move $s6, $zero
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006f0018: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f001c: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f0020: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f0024: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f0028: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f002c: sd $s2, 0x20($sp)
    func_006e0778();  // 6e0778                                 // 0x006f0030: jal 0x6e0778
    *(uint64_t*)(sp) = s0;                                      // 0x006f0034: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006f0038: move $a0, $v0
    func_006e06e8();  // 6e06e8                                 // 0x006f003c: jal 0x6e06e8
    a1 = 2;                                                     // 0x006f0040: addiu $a1, $zero, 2
    func_006d3138();  // 6d3138                                 // 0x006f0044: jal 0x6d3138
    /* nop */                                                   // 0x006f0048: nop 
    func_00104ef8();  // 104ef8                                 // 0x006f004c: jal 0x104ef8
    /* nop */                                                   // 0x006f0050: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006f0054: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006f0058: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6f006c;                           // 0x006f005c: bnez $v0, 0x6f006c
    s2 = v0;                                                    // 0x006f0060: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f0064: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006f0068: lw $s2, 0x7c($v0)
label_0x6f006c:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f006c: lw $v0, 0x1c($s1)
    s4 = 3;                                                     // 0x006f0070: addiu $s4, $zero, 3
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006f0074: lw $s0, 0x30($s1)
    fp = 0x11a0;                                                // 0x006f0078: addiu $fp, $zero, 0x11a0
    v0 = v0 + 1;                                                // 0x006f007c: addiu $v0, $v0, 1
    s5 = 1;                                                     // 0x006f0080: addiu $s5, $zero, 1
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006f0084: sw $v0, 0x1c($s1)
    s7 = 0x11d0;                                                // 0x006f0088: addiu $s7, $zero, 0x11d0
    /* nop */                                                   // 0x006f008c: nop 
label_0x6f0090:
    v0 = (s0 < 0x1162) ? 1 : 0;                                 // 0x006f0090: slti $v0, $s0, 0x1162
    if (v0 == 0) goto label_0x6f01cc;                           // 0x006f0094: beqz $v0, 0x6f01cc
    s3 = s0;                                                    // 0x006f0098: move $s3, $s0
    v0 = (s0 < 0x1160) ? 1 : 0;                                 // 0x006f009c: slti $v0, $s0, 0x1160
    if (v0 == 0) goto label_0x6f0424;                           // 0x006f00a0: beqz $v0, 0x6f0424
    v0 = (s0 < 0x1122) ? 1 : 0;                                 // 0x006f00a4: slti $v0, $s0, 0x1122
    if (v0 == 0) goto label_0x6f0140;                           // 0x006f00a8: beqz $v0, 0x6f0140
    v0 = (s0 < 0x1120) ? 1 : 0;                                 // 0x006f00ac: slti $v0, $s0, 0x1120
    if (v0 == 0) goto label_0x6f03b0;                           // 0x006f00b0: beqz $v0, 0x6f03b0
    v0 = 0x1003;                                                // 0x006f00b4: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6f0314;                          // 0x006f00b8: beq $s0, $v0, 0x6f0314
    v0 = (s0 < 0x1004) ? 1 : 0;                                 // 0x006f00bc: slti $v0, $s0, 0x1004
    if (v0 == 0) goto label_0x6f00e0;                           // 0x006f00c0: beqz $v0, 0x6f00e0
    v1 = 0x1100;                                                // 0x006f00c4: addiu $v1, $zero, 0x1100
    if (s0 == s4) goto label_0x6f0620;                          // 0x006f00c8: beq $s0, $s4, 0x6f0620
    v0 = 0x1000;                                                // 0x006f00cc: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6f0314;                          // 0x006f00d0: beq $s0, $v0, 0x6f0314
    a0 = 0x14;                                                  // 0x006f00d4: addiu $a0, $zero, 0x14
    goto label_0x6f06e0;                                        // 0x006f00d8: b 0x6f06e0
    a1 = 0x84;                                                  // 0x006f00dc: addiu $a1, $zero, 0x84
label_0x6f00e0:
    if (s0 == v1) goto label_0x6f05bc;                          // 0x006f00e0: beq $s0, $v1, 0x6f05bc
    v0 = (s0 < 0x1100) ? 1 : 0;                                 // 0x006f00e4: slti $v0, $s0, 0x1100
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f00e8: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f00ec: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1112) ? 1 : 0;                                 // 0x006f00f0: slti $v0, $s0, 0x1112
    if (v0 == 0) goto label_0x6f06dc;                           // 0x006f00f4: beqz $v0, 0x6f06dc
    v0 = (s0 < 0x1110) ? 1 : 0;                                 // 0x006f00f8: slti $v0, $s0, 0x1110
    if (v0 != 0) goto label_0x6f06e0;                           // 0x006f00fc: bnez $v0, 0x6f06e0
    a1 = 0x84;                                                  // 0x006f0100: addiu $a1, $zero, 0x84
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006f0104: sw $zero, 0x2c($s1)
    func_006f07f8();  // 6f07f8                                 // 0x006f0108: jal 0x6f07f8
    a0 = s1;                                                    // 0x006f010c: move $a0, $s1
    s0 = v0;                                                    // 0x006f0110: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f0114: blez $s0, 0x6f07a0
    v0 = 0x1120;                                                // 0x006f0118: addiu $v0, $zero, 0x1120
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006f011c: lw $a0, 0x14($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f0120: lw $a1, 0x10($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f0124: sw $v0, 0x30($s1)
    if (a0 == a1) goto label_0x6f06fc;                          // 0x006f0128: beq $a0, $a1, 0x6f06fc
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f012c: sw $zero, 0x40($s1)
    func_006c3188();  // 6c3188                                 // 0x006f0130: jal 0x6c3188
    /* nop */                                                   // 0x006f0134: nop 
    goto label_0x6f06fc;                                        // 0x006f0138: b 0x6f06fc
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006f013c: sw $v0, 0x10($s1)
label_0x6f0140:
    v0 = (s0 < 0x1142) ? 1 : 0;                                 // 0x006f0140: slti $v0, $s0, 0x1142
    if (v0 == 0) goto label_0x6f0198;                           // 0x006f0144: beqz $v0, 0x6f0198
    v0 = (s0 < 0x1140) ? 1 : 0;                                 // 0x006f0148: slti $v0, $s0, 0x1140
    if (v0 == 0) goto label_0x6f03f0;                           // 0x006f014c: beqz $v0, 0x6f03f0
    v0 = (s0 < 0x1132) ? 1 : 0;                                 // 0x006f0150: slti $v0, $s0, 0x1132
    if (v0 == 0) goto label_0x6f06d8;                           // 0x006f0154: beqz $v0, 0x6f06d8
    v0 = (s0 < 0x1130) ? 1 : 0;                                 // 0x006f0158: slti $v0, $s0, 0x1130
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f015c: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f0160: addiu $a0, $zero, 0x14
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0164: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x15c);                             // 0x006f0168: lw $v1, 0x15c($a0)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006f016c: ld $v0, 0x10($v1)
    v0 = v0 & 0x100;                                            // 0x006f0170: andi $v0, $v0, 0x100
    if (v0 != 0) { s6 = 1; goto label_0x6f03e0; }               // 0x006f0174: bnezl $v0, 0x6f03e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0178: addiu $s6, $zero, 1
    func_006f0d50();  // 6f0d50                                 // 0x006f017c: jal 0x6f0d50
    a0 = s1;                                                    // 0x006f0180: move $a0, $s1
    s0 = v0;                                                    // 0x006f0184: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f0188: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f018c: nop 
    goto label_0x6f03e0;                                        // 0x006f0190: b 0x6f03e0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0194: lw $a0, 0x54($s1)
label_0x6f0198:
    v0 = (s0 < 0x1152) ? 1 : 0;                                 // 0x006f0198: slti $v0, $s0, 0x1152
    if (v0 == 0) goto label_0x6f06d8;                           // 0x006f019c: beqz $v0, 0x6f06d8
    v0 = (s0 < 0x1150) ? 1 : 0;                                 // 0x006f01a0: slti $v0, $s0, 0x1150
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f01a4: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f01a8: addiu $a0, $zero, 0x14
    func_006f1928();  // 6f1928                                 // 0x006f01ac: jal 0x6f1928
    a0 = s1;                                                    // 0x006f01b0: move $a0, $s1
    s0 = v0;                                                    // 0x006f01b4: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f01b8: blez $s0, 0x6f07a0
    v0 = 0x1160;                                                // 0x006f01bc: addiu $v0, $zero, 0x1160
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f01c0: sw $zero, 0x40($s1)
label_0x6f01c4:
    goto label_0x6f06fc;                                        // 0x006f01c4: b 0x6f06fc
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f01c8: sw $v0, 0x30($s1)
label_0x6f01cc:
    v0 = (s0 < 0x11a2) ? 1 : 0;                                 // 0x006f01cc: slti $v0, $s0, 0x11a2
    if (v0 == 0) goto label_0x6f0258;                           // 0x006f01d0: beqz $v0, 0x6f0258
    v0 = (s0 < 0x11a0) ? 1 : 0;                                 // 0x006f01d4: slti $v0, $s0, 0x11a0
    if (v0 == 0) goto label_0x6f0490;                           // 0x006f01d8: beqz $v0, 0x6f0490
    v0 = (s0 < 0x1182) ? 1 : 0;                                 // 0x006f01dc: slti $v0, $s0, 0x1182
    if (v0 == 0) goto label_0x6f021c;                           // 0x006f01e0: beqz $v0, 0x6f021c
    v0 = (s0 < 0x1180) ? 1 : 0;                                 // 0x006f01e4: slti $v0, $s0, 0x1180
    if (v0 == 0) goto label_0x6f0458;                           // 0x006f01e8: beqz $v0, 0x6f0458
    v0 = (s0 < 0x1173) ? 1 : 0;                                 // 0x006f01ec: slti $v0, $s0, 0x1173
    if (v0 == 0) goto label_0x6f06d8;                           // 0x006f01f0: beqz $v0, 0x6f06d8
    v0 = (s0 < 0x1170) ? 1 : 0;                                 // 0x006f01f4: slti $v0, $s0, 0x1170
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f01f8: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f01fc: addiu $a0, $zero, 0x14
    func_006f23a0();  // 6f23a0                                 // 0x006f0200: jal 0x6f23a0
    a0 = s1;                                                    // 0x006f0204: move $a0, $s1
    s0 = v0;                                                    // 0x006f0208: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f020c: blez $s0, 0x6f07a0
    v0 = 0x1180;                                                // 0x006f0210: addiu $v0, $zero, 0x1180
    goto label_0x6f01c4;                                        // 0x006f0214: b 0x6f01c4
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f0218: sw $zero, 0x40($s1)
label_0x6f021c:
    v0 = (s0 < 0x1192) ? 1 : 0;                                 // 0x006f021c: slti $v0, $s0, 0x1192
    if (v0 == 0) goto label_0x6f06d8;                           // 0x006f0220: beqz $v0, 0x6f06d8
    v0 = (s0 < 0x1190) ? 1 : 0;                                 // 0x006f0224: slti $v0, $s0, 0x1190
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f0228: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f022c: addiu $a0, $zero, 0x14
    func_006f21c0();  // 6f21c0                                 // 0x006f0230: jal 0x6f21c0
    a0 = s1;                                                    // 0x006f0234: move $a0, $s1
    s0 = v0;                                                    // 0x006f0238: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f023c: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f0240: nop 
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0244: lw $v0, 0x54($s1)
    *(uint32_t*)((s1) + 0x30) = fp;                             // 0x006f0248: sw $fp, 0x30($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f024c: sw $zero, 0x40($s1)
    goto label_0x6f06fc;                                        // 0x006f0250: b 0x6f06fc
    *(uint32_t*)((v0) + 0x100) = 0;                             // 0x006f0254: sw $zero, 0x100($v0)
label_0x6f0258:
    v0 = (s0 < 0x11d2) ? 1 : 0;                                 // 0x006f0258: slti $v0, $s0, 0x11d2
    if (v0 == 0) goto label_0x6f02c0;                           // 0x006f025c: beqz $v0, 0x6f02c0
    v0 = (s0 < 0x11d0) ? 1 : 0;                                 // 0x006f0260: slti $v0, $s0, 0x11d0
    if (v0 == 0) goto label_0x6f058c;                           // 0x006f0264: beqz $v0, 0x6f058c
    v0 = (s0 < 0x11b2) ? 1 : 0;                                 // 0x006f0268: slti $v0, $s0, 0x11b2
    if (v0 == 0) goto label_0x6f06d8;                           // 0x006f026c: beqz $v0, 0x6f06d8
    v0 = (s0 < 0x11b0) ? 1 : 0;                                 // 0x006f0270: slti $v0, $s0, 0x11b0
    if (v0 != 0) goto label_0x6f06dc;                           // 0x006f0274: bnez $v0, 0x6f06dc
    a0 = 0x14;                                                  // 0x006f0278: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006f027c: lw $v0, 8($s1)
    a0 = s1;                                                    // 0x006f0280: move $a0, $s1
    a1 = 0x11b0;                                                // 0x006f0284: addiu $a1, $zero, 0x11b0
    a2 = 0x11b1;                                                // 0x006f0288: addiu $a2, $zero, 0x11b1
    a3 = *(int32_t*)((v0) + 0x54);                              // 0x006f028c: lw $a3, 0x54($v0)
    t0 = *(int32_t*)((a3) + 0x34);                              // 0x006f0290: lw $t0, 0x34($a3)
    func_006e9d48();  // 6e9d48                                 // 0x006f0294: jal 0x6e9d48
    a3 = a3 + 0x20;                                             // 0x006f0298: addiu $a3, $a3, 0x20
    s0 = v0;                                                    // 0x006f029c: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f02a0: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f02a4: nop 
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006f02a8: lw $v0, 0xe0($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6f0500; }  // 0x006f02ac: bnezl $v0, 0x6f0500
    /* (delay slot executed only when the branch above is taken) */  // 0x006f02b0: lw $a0, 0x54($s1)
    v0 = 0x1100;                                                // 0x006f02b4: addiu $v0, $zero, 0x1100
    goto label_0x6f04fc;                                        // 0x006f02b8: b 0x6f04fc
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f02bc: sw $v0, 0x30($s1)
label_0x6f02c0:
    v0 = 0x4000;                                                // 0x006f02c0: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6f0314;                          // 0x006f02c4: beq $s0, $v0, 0x6f0314
    v0 = (s0 < 0x4001) ? 1 : 0;                                 // 0x006f02c8: slti $v0, $s0, 0x4001
    if (v0 == 0) goto label_0x6f02e4;                           // 0x006f02cc: beqz $v0, 0x6f02e4
    v0 = 0x3004;                                                // 0x006f02d0: addiu $v0, $zero, 0x3004
    if (s0 == v0) goto label_0x6f02f8;                          // 0x006f02d4: beq $s0, $v0, 0x6f02f8
    a0 = 0x14;                                                  // 0x006f02d8: addiu $a0, $zero, 0x14
    goto label_0x6f06e0;                                        // 0x006f02dc: b 0x6f06e0
    a1 = 0x84;                                                  // 0x006f02e0: addiu $a1, $zero, 0x84
label_0x6f02e4:
    v0 = 0x5000;                                                // 0x006f02e4: addiu $v0, $zero, 0x5000
    if (s0 == v0) goto label_0x6f0314;                          // 0x006f02e8: beq $s0, $v0, 0x6f0314
    a0 = 0x14;                                                  // 0x006f02ec: addiu $a0, $zero, 0x14
    goto label_0x6f06e0;                                        // 0x006f02f0: b 0x6f06e0
    a1 = 0x84;                                                  // 0x006f02f4: addiu $a1, $zero, 0x84
label_0x6f02f8:
    v1 = 0x1000;                                                // 0x006f02f8: addiu $v1, $zero, 0x1000
    *(uint32_t*)((s1) + 0x28) = s5;                             // 0x006f02fc: sw $s5, 0x28($s1)
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006f0300: sw $v1, 0x30($s1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006f0304: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x50);                              // 0x006f0308: lw $v0, 0x50($v1)
    v0 = v0 + 1;                                                // 0x006f030c: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x50) = v0;                             // 0x006f0310: sw $v0, 0x50($v1)
label_0x6f0314:
    if (s2 == 0) goto label_0x6f032c;                           // 0x006f0314: beqz $s2, 0x6f032c
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006f0318: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006f031c: move $a0, $s1
    a1 = 0x10;                                                  // 0x006f0320: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006f0324: jalr $s2
    a2 = 1;                                                     // 0x006f0328: addiu $a2, $zero, 1
label_0x6f032c:
    v1 = 0x1000;                                                // 0x006f032c: addiu $v1, $zero, 0x1000
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f0330: lw $v0, 0x3c($s1)
    if (v0 != 0) goto label_0x6f0364;                           // 0x006f0334: bnez $v0, 0x6f0364
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006f0338: sw $v1, 4($s1)
    func_006ca130();  // 6ca130                                 // 0x006f033c: jal 0x6ca130
    /* nop */                                                   // 0x006f0340: nop 
    s0 = v0;                                                    // 0x006f0344: move $s0, $v0
    if (s0 == 0) goto label_0x6f041c;                           // 0x006f0348: beqz $s0, 0x6f041c
    a0 = s0;                                                    // 0x006f034c: move $a0, $s0
    func_006ca1e0();  // 6ca1e0                                 // 0x006f0350: jal 0x6ca1e0
    a1 = 0x800;                                                 // 0x006f0354: addiu $a1, $zero, 0x800
    if (v0 == 0) { s0 = -1; goto label_0x6f07a0; }              // 0x006f0358: beqzl $v0, 0x6f07a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f035c: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006f0360: sw $s0, 0x3c($s1)
label_0x6f0364:
    func_006ea720();  // 6ea720                                 // 0x006f0364: jal 0x6ea720
    a0 = s1;                                                    // 0x006f0368: move $a0, $s1
    if (v0 == 0) goto label_0x6f041c;                           // 0x006f036c: beqz $v0, 0x6f041c
    a0 = s1;                                                    // 0x006f0370: move $a0, $s1
    func_006ee778();  // 6ee778                                 // 0x006f0374: jal 0x6ee778
    a1 = 0;                                                     // 0x006f0378: move $a1, $zero
    if (v0 == 0) goto label_0x6f07a0;                           // 0x006f037c: beqz $v0, 0x6f07a0
    s0 = -1;                                                    // 0x006f0380: addiu $s0, $zero, -1
    func_006eb770();  // 6eb770                                 // 0x006f0384: jal 0x6eb770
    a0 = s1;                                                    // 0x006f0388: move $a0, $s1
    if (v0 == 0) goto label_0x6f041c;                           // 0x006f038c: beqz $v0, 0x6f041c
    v0 = 0x1110;                                                // 0x006f0390: addiu $v0, $zero, 0x1110
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f0394: lw $a0, 0xdc($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f0398: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((a0) + 0x4c);                              // 0x006f039c: lw $v1, 0x4c($a0)
    v1 = v1 + 1;                                                // 0x006f03a0: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x4c) = v1;                             // 0x006f03a4: sw $v1, 0x4c($a0)
label_0x6f03a8:
    goto label_0x6f06fc;                                        // 0x006f03a8: b 0x6f06fc
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f03ac: sw $zero, 0x40($s1)
label_0x6f03b0:
    func_006f0a60();  // 6f0a60                                 // 0x006f03b0: jal 0x6f0a60
    a0 = s1;                                                    // 0x006f03b4: move $a0, $s1
    s0 = v0;                                                    // 0x006f03b8: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f03bc: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f03c0: nop 
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006f03c4: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6f03d8;                           // 0x006f03c8: beqz $v0, 0x6f03d8
    v0 = 0x1130;                                                // 0x006f03cc: addiu $v0, $zero, 0x1130
    goto label_0x6f03a8;                                        // 0x006f03d0: b 0x6f03a8
    *(uint32_t*)((s1) + 0x30) = s7;                             // 0x006f03d4: sw $s7, 0x30($s1)
label_0x6f03d8:
    goto label_0x6f03a8;                                        // 0x006f03d8: b 0x6f03a8
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f03dc: sw $v0, 0x30($s1)
label_0x6f03e0:
    v0 = 0x1140;                                                // 0x006f03e0: addiu $v0, $zero, 0x1140
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f03e4: sw $zero, 0x40($s1)
    goto label_0x6f0700;                                        // 0x006f03e8: b 0x6f0700
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f03ec: sw $v0, 0x30($s1)
label_0x6f03f0:
    func_006f1150();  // 6f1150                                 // 0x006f03f0: jal 0x6f1150
    a0 = s1;                                                    // 0x006f03f4: move $a0, $s1
    s0 = v0;                                                    // 0x006f03f8: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f03fc: blez $s0, 0x6f07a0
    v0 = 0x1150;                                                // 0x006f0400: addiu $v0, $zero, 0x1150
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f0404: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f0408: sw $v0, 0x30($s1)
    func_006f25a8();  // 6f25a8                                 // 0x006f040c: jal 0x6f25a8
    a0 = s1;                                                    // 0x006f0410: move $a0, $s1
label_0x6f0414:
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6f0700; }  // 0x006f0414: bnezl $v0, 0x6f0700
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0418: lw $a0, 0x54($s1)
label_0x6f041c:
    goto label_0x6f07a0;                                        // 0x006f041c: b 0x6f07a0
    s0 = -1;                                                    // 0x006f0420: addiu $s0, $zero, -1
label_0x6f0424:
    func_006f1ce0();  // 6f1ce0                                 // 0x006f0424: jal 0x6f1ce0
    a0 = s1;                                                    // 0x006f0428: move $a0, $s1
    s0 = v0;                                                    // 0x006f042c: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f0430: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f0434: nop 
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0438: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006f043c: lw $v0, 0x16c($a0)
    if (v0 != 0) goto label_0x6f044c;                           // 0x006f0440: bnez $v0, 0x6f044c
    v0 = 0x1170;                                                // 0x006f0444: addiu $v0, $zero, 0x1170
    v0 = 0x1180;                                                // 0x006f0448: addiu $v0, $zero, 0x1180
label_0x6f044c:
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f044c: sw $v0, 0x30($s1)
label_0x6f0450:
    goto label_0x6f0700;                                        // 0x006f0450: b 0x6f0700
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f0454: sw $zero, 0x40($s1)
label_0x6f0458:
    func_006f1d68();  // 6f1d68                                 // 0x006f0458: jal 0x6f1d68
    a0 = s1;                                                    // 0x006f045c: move $a0, $s1
    s0 = v0;                                                    // 0x006f0460: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f0464: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f0468: nop 
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f046c: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006f0470: lw $v0, 0x16c($a0)
    if (v0 != s5) { *(uint32_t*)((s1) + 0x30) = fp; goto label_0x6f0484; }  // 0x006f0474: bnel $v0, $s5, 0x6f0484
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0478: sw $fp, 0x30($s1)
    goto label_0x6f044c;                                        // 0x006f047c: b 0x6f044c
    v0 = 0x1190;                                                // 0x006f0480: addiu $v0, $zero, 0x1190
label_0x6f0484:
    *(uint32_t*)((a0) + 0x100) = 0;                             // 0x006f0484: sw $zero, 0x100($a0)
    goto label_0x6f0450;                                        // 0x006f0488: b 0x6f0450
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f048c: lw $a0, 0x54($s1)
label_0x6f0490:
    a0 = s1;                                                    // 0x006f0490: move $a0, $s1
    a1 = 0x11a0;                                                // 0x006f0494: addiu $a1, $zero, 0x11a0
    func_006e9f20();  // 6e9f20                                 // 0x006f0498: jal 0x6e9f20
    a2 = 0x11a1;                                                // 0x006f049c: addiu $a2, $zero, 0x11a1
    s0 = v0;                                                    // 0x006f04a0: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f04a4: blez $s0, 0x6f07a0
    v0 = 0x11b0;                                                // 0x006f04a8: addiu $v0, $zero, 0x11b0
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f04ac: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f04b0: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f04b4: lw $v1, 0x54($s1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f04b8: lw $a1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x15c);                             // 0x006f04bc: lw $v0, 0x15c($v1)
    *(uint32_t*)((a1) + 0xac) = v0;                             // 0x006f04c0: sw $v0, 0xac($a1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006f04c4: lw $v1, 8($s1)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006f04c8: lw $a1, 0x54($v1)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006f04cc: lw $v0, 8($a1)
    /* call function at address in v0 */                        // 0x006f04d0: jalr $v0
    a0 = s1;                                                    // 0x006f04d4: move $a0, $s1
    if (v0 == 0) goto label_0x6f041c;                           // 0x006f04d8: beqz $v0, 0x6f041c
    a0 = s1;                                                    // 0x006f04dc: move $a0, $s1
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006f04e0: lw $v0, 8($s1)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f04e4: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006f04e8: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006f04ec: jalr $v0
    a1 = 0x12;                                                  // 0x006f04f0: addiu $a1, $zero, 0x12
    goto label_0x6f0414;                                        // 0x006f04f4: b 0x6f0414
    /* nop */                                                   // 0x006f04f8: nop 
label_0x6f04fc:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f04fc: lw $a0, 0x54($s1)
label_0x6f0500:
    v1 = -5;                                                    // 0x006f0500: addiu $v1, $zero, -5
    v0 = *(int64_t*)(a0);                                       // 0x006f0504: ld $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006f0508: and $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006f050c: sd $v0, 0($a0)
    v1 = *(int32_t*)((s1) + 0x5c);                              // 0x006f0510: lw $v1, 0x5c($s1)
    if (v1 == 0) goto label_0x6f0548;                           // 0x006f0514: beqz $v1, 0x6f0548
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006f0518: lw $v0, 0xe0($s1)
    if (v0 != 0) { *(uint32_t*)((s1) + 0x30) = s4; goto label_0x6f052c; }  // 0x006f051c: bnezl $v0, 0x6f052c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0520: sw $s4, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0524: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = s4;                            // 0x006f0528: sw $s4, 0x164($v0)
label_0x6f052c:
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006f052c: ld $v0, 0x100($s1)
    v1 = 0x40 << 16;                                            // 0x006f0530: lui $v1, 0x40
    v0 = v0 & v1;                                               // 0x006f0534: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f03a8;                           // 0x006f0538: beqz $v0, 0x6f03a8
    v1 = 4;                                                     // 0x006f053c: addiu $v1, $zero, 4
    goto label_0x6f0570;                                        // 0x006f0540: b 0x6f0570
    *(uint32_t*)((s1) + 0x30) = s4;                             // 0x006f0544: sw $s4, 0x30($s1)
label_0x6f0548:
    if (v0 != 0) { *(uint32_t*)((s1) + 0x30) = s7; goto label_0x6f0558; }  // 0x006f0548: bnezl $v0, 0x6f0558
    /* (delay slot executed only when the branch above is taken) */  // 0x006f054c: sw $s7, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0550: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = s7;                            // 0x006f0554: sw $s7, 0x164($v0)
label_0x6f0558:
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006f0558: ld $v0, 0x100($s1)
    v1 = 0x80 << 16;                                            // 0x006f055c: lui $v1, 0x80
    v0 = v0 & v1;                                               // 0x006f0560: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f03a8;                           // 0x006f0564: beqz $v0, 0x6f03a8
    v1 = 0x14;                                                  // 0x006f0568: addiu $v1, $zero, 0x14
    *(uint32_t*)((s1) + 0x30) = s4;                             // 0x006f056c: sw $s4, 0x30($s1)
label_0x6f0570:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0570: lw $a0, 0x54($s1)
    v0 = *(int64_t*)(a0);                                       // 0x006f0574: ld $v0, 0($a0)
    v0 = v0 | v1;                                               // 0x006f0578: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006f057c: sd $v0, 0($a0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f0580: lw $v1, 0x54($s1)
    goto label_0x6f03a8;                                        // 0x006f0584: b 0x6f03a8
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006f0588: sw $zero, 8($v1)
label_0x6f058c:
    a0 = s1;                                                    // 0x006f058c: move $a0, $s1
    a1 = 0x11d0;                                                // 0x006f0590: addiu $a1, $zero, 0x11d0
    func_006e9e18();  // 6e9e18                                 // 0x006f0594: jal 0x6e9e18
    a2 = 0x11d1;                                                // 0x006f0598: addiu $a2, $zero, 0x11d1
    s0 = v0;                                                    // 0x006f059c: move $s0, $v0
    if (s0 <= 0) goto label_0x6f07a0;                           // 0x006f05a0: blez $s0, 0x6f07a0
    /* nop */                                                   // 0x006f05a4: nop 
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006f05a8: lw $v0, 0x5c($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0x30) = s4; goto label_0x6f03a8; }  // 0x006f05ac: beqzl $v0, 0x6f03a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f05b0: sw $s4, 0x30($s1)
    goto label_0x6f03a8;                                        // 0x006f05b4: b 0x6f03a8
    *(uint32_t*)((s1) + 0x30) = fp;                             // 0x006f05b8: sw $fp, 0x30($s1)
label_0x6f05bc:
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f05bc: lw $a0, 0x10($s1)
    a1 = 3;                                                     // 0x006f05c0: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006f05c4: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006f05c8: jal 0x6c3090
    a3 = 0;                                                     // 0x006f05cc: move $a3, $zero
    if (v0 <= 0) goto label_0x6f0604;                           // 0x006f05d0: blez $v0, 0x6f0604
    v0 = 2;                                                     // 0x006f05d4: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f05d8: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f05dc: sw $v0, 0x18($s1)
    a1 = 0xb;                                                   // 0x006f05e0: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006f05e4: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006f05e8: jal 0x6c3090
    a3 = 0;                                                     // 0x006f05ec: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f05f0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f05f4: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6f07a0;                           // 0x006f05f8: blez $v0, 0x6f07a0
    s0 = -1;                                                    // 0x006f05fc: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x18) = s5;                             // 0x006f0600: sw $s5, 0x18($s1)
label_0x6f0604:
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006f0604: lw $v0, 0xe0($s1)
    if (v0 != 0) { s3 = *(int32_t*)((s1) + 0x34); goto label_0x6f0610; }  // 0x006f0608: bnezl $v0, 0x6f0610
    /* (delay slot executed only when the branch above is taken) */  // 0x006f060c: lw $s3, 0x34($s1)
label_0x6f0610:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0610: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x164);                             // 0x006f0614: lw $v0, 0x164($a0)
    goto label_0x6f0700;                                        // 0x006f0618: b 0x6f0700
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f061c: sw $v0, 0x30($s1)
label_0x6f0620:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f0620: lw $v1, 0x54($s1)
    v0 = *(int64_t*)(v1);                                       // 0x006f0624: ld $v0, 0($v1)
    v0 = v0 & 0x10;                                             // 0x006f0628: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6f06b0;                           // 0x006f062c: bnez $v0, 0x6f06b0
    v0 = 0x6f << 16;                                            // 0x006f0630: lui $v0, 0x6f
    func_006eafb8();  // 6eafb8                                 // 0x006f0634: jal 0x6eafb8
    a0 = s1;                                                    // 0x006f0638: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f063c: lw $a0, 0x3c($s1)
    if (a0 == 0) { v1 = *(int32_t*)((s1) + 0x54); goto label_0x6f0658; }  // 0x006f0640: beqzl $a0, 0x6f0658
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0644: lw $v1, 0x54($s1)
    func_006ca188();  // 6ca188                                 // 0x006f0648: jal 0x6ca188
    /* nop */                                                   // 0x006f064c: nop 
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006f0650: sw $zero, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f0654: lw $v1, 0x54($s1)
label_0x6f0658:
    v0 = *(int64_t*)(v1);                                       // 0x006f0658: ld $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006f065c: andi $v0, $v0, 4
    if (v0 != 0) { *(uint32_t*)((s1) + 0x40) = 0; goto label_0x6f0674; }  // 0x006f0660: bnezl $v0, 0x6f0674
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0664: sw $zero, 0x40($s1)
    func_006ee898();  // 6ee898                                 // 0x006f0668: jal 0x6ee898
    a0 = s1;                                                    // 0x006f066c: move $a0, $s1
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006f0670: sw $zero, 0x40($s1)
label_0x6f0674:
    a0 = s1;                                                    // 0x006f0674: move $a0, $s1
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x006f0678: sw $zero, 0x28($s1)
    func_006ee228();  // 6ee228                                 // 0x006f067c: jal 0x6ee228
    a1 = 1;                                                     // 0x006f0680: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006f0684: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6f06a0;                           // 0x006f0688: beqz $v0, 0x6f06a0
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006f068c: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006f0690: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006f0694: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006f0698: sw $v0, 0x70($v1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006f069c: lw $v1, 0xdc($s1)
label_0x6f06a0:
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f06a0: lw $v0, 0x54($v1)
    v0 = v0 + 1;                                                // 0x006f06a4: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x54) = v0;                             // 0x006f06a8: sw $v0, 0x54($v1)
    v0 = 0x6f << 16;                                            // 0x006f06ac: lui $v0, 0x6f
label_0x6f06b0:
    s0 = 1;                                                     // 0x006f06b0: addiu $s0, $zero, 1
    v0 = 0x006ed368;  // v0 + -0x2c98                           // 0x006f06b4: addiu $v0, $v0, -0x2c98
    if (s2 == 0) goto label_0x6f07b4;                           // 0x006f06b8: beqz $s2, 0x6f07b4
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006f06bc: sw $v0, 0x20($s1)
    a0 = s1;                                                    // 0x006f06c0: move $a0, $s1
    a1 = 0x20;                                                  // 0x006f06c4: addiu $a1, $zero, 0x20
    /* call function at address in s2 */                        // 0x006f06c8: jalr $s2
    a2 = 1;                                                     // 0x006f06cc: addiu $a2, $zero, 1
    goto label_0x6f07a0;                                        // 0x006f06d0: b 0x6f07a0
    /* nop */                                                   // 0x006f06d4: nop 
label_0x6f06d8:
    a0 = 0x14;                                                  // 0x006f06d8: addiu $a0, $zero, 0x14
label_0x6f06dc:
    a1 = 0x84;                                                  // 0x006f06dc: addiu $a1, $zero, 0x84
label_0x6f06e0:
    a2 = 0xff;                                                  // 0x006f06e0: addiu $a2, $zero, 0xff
    a3 = 0;                                                     // 0x006f06e4: move $a3, $zero
    t0 = 0;                                                     // 0x006f06e8: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f06ec: jal 0x6d2f80
    s0 = -1;                                                    // 0x006f06f0: addiu $s0, $zero, -1
    goto label_0x6f07a0;                                        // 0x006f06f4: b 0x6f07a0
    /* nop */                                                   // 0x006f06f8: nop 
label_0x6f06fc:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f06fc: lw $a0, 0x54($s1)
label_0x6f0700:
    v0 = *(int32_t*)((a0) + 0x168);                             // 0x006f0700: lw $v0, 0x168($a0)
    if (v0 != 0) { s0 = *(int32_t*)((s1) + 0x30); goto label_0x6f0798; }  // 0x006f0704: bnezl $v0, 0x6f0798
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0708: lw $s0, 0x30($s1)
    if (s6 != 0) { s0 = *(int32_t*)((s1) + 0x30); goto label_0x6f0798; }  // 0x006f070c: bnezl $s6, 0x6f0798
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0710: lw $s0, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006f0714: lw $v0, 0xe0($s1)
    if (v0 == 0) goto label_0x6f0774;                           // 0x006f0718: beqz $v0, 0x6f0774
    v0 = 2;                                                     // 0x006f071c: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f0720: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f0724: sw $v0, 0x18($s1)
    a1 = 0xb;                                                   // 0x006f0728: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006f072c: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006f0730: jal 0x6c3090
    a3 = 0;                                                     // 0x006f0734: move $a3, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006f0738: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006f073c: dsra32 $s0, $s0, 0
    if (s0 > 0) { *(uint32_t*)((s1) + 0x18) = s5; goto label_0x6f0774; }  // 0x006f0740: bgtzl $s0, 0x6f0774
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0744: sw $s5, 0x18($s1)
    func_006c2a18();  // 6c2a18                                 // 0x006f0748: jal 0x6c2a18
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f074c: lw $a0, 0x10($s1)
    if (v0 == 0) goto label_0x6f07a0;                           // 0x006f0750: beqz $v0, 0x6f07a0
    /* nop */                                                   // 0x006f0754: nop 
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006f0758: lw $v1, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f075c: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = v1;                            // 0x006f0760: sw $v1, 0x164($v0)
    v0 = 0x1100;                                                // 0x006f0764: addiu $v0, $zero, 0x1100
    *(uint32_t*)((s1) + 0x34) = s3;                             // 0x006f0768: sw $s3, 0x34($s1)
    goto label_0x6f07a0;                                        // 0x006f076c: b 0x6f07a0
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006f0770: sw $v0, 0x30($s1)
label_0x6f0774:
    if (s2 == 0) goto label_0x6f0798;                           // 0x006f0774: beqz $s2, 0x6f0798
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006f0778: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6f0798;                          // 0x006f077c: beq $s0, $s3, 0x6f0798
    a0 = s1;                                                    // 0x006f0780: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006f0784: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006f0788: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006f078c: jalr $s2
    a2 = 1;                                                     // 0x006f0790: addiu $a2, $zero, 1
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006f0794: sw $s0, 0x30($s1)
label_0x6f0798:
    goto label_0x6f0090;                                        // 0x006f0798: b 0x6f0090
    s6 = 0;                                                     // 0x006f079c: move $s6, $zero
label_0x6f07a0:
    if (s2 == 0) goto label_0x6f07b4;                           // 0x006f07a0: beqz $s2, 0x6f07b4
    a0 = s1;                                                    // 0x006f07a4: move $a0, $s1
    a1 = 0x1002;                                                // 0x006f07a8: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006f07ac: jalr $s2
    a2 = s0;                                                    // 0x006f07b0: move $a2, $s0
label_0x6f07b4:
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006f07b4: lw $v1, 0x1c($s1)
    v0 = s0;                                                    // 0x006f07b8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f07bc: ld $ra, 0x90($sp)
    v1 = v1 + -1;                                               // 0x006f07c0: addiu $v1, $v1, -1
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006f07c4: ld $fp, 0x80($sp)
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x006f07c8: sw $v1, 0x1c($s1)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f07cc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f07d0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f07d4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f07d8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f07dc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f07e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f07e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f07e8: ld $s0, 0($sp)
    return;                                                     // 0x006f07ec: jr $ra
    sp = sp + 0xa0;                                             // 0x006f07f0: addiu $sp, $sp, 0xa0
}