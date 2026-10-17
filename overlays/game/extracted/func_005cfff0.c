void func_005cfff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cfff0: addiu $sp, $sp, -0x20
    a0 = 0;                                                     // 0x005cfff4: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cfff8: sd $ra, 0x10($sp)
    func_001aeef0();  // 1aeef0                                 // 0x005cfffc: jal 0x1aeef0
    *(vec128_t*)(sp) = s0;                                      // 0x005d0000: sq $s0, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x005d0004: jal 0x1afb40
    /* nop */                                                   // 0x005d0008: nop 
    a1 = 1;                                                     // 0x005d000c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d0028;                          // 0x005d0010: bne $v0, $a1, 0x5d0028
    at = 0x49 << 16;                                            // 0x005d0014: lui $at, 0x49
    func_005d06a0();  // 5d06a0                                 // 0x005d0018: jal 0x5d06a0
    /* nop */                                                   // 0x005d001c: nop 
    goto label_0x5d0690;                                        // 0x005d0020: b 0x5d0690
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0024: ld $ra, 0x10($sp)
label_0x5d0028:
    s0 = 0x49 << 16;                                            // 0x005d0028: lui $s0, 0x49
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005d002c: lb $v1, 0x12a1($at)
    at = ((unsigned)v1 < (unsigned)0x12) ? 1 : 0;               // 0x005d0030: sltiu $at, $v1, 0x12
    if (at == 0) goto label_0x5d068c;                           // 0x005d0034: beqz $at, 0x5d068c
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005d0038: addiu $s0, $s0, 0x12a0
    a0 = 0x75 << 16;                                            // 0x005d003c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005d0040: sll $v1, $v1, 2
    a0 = 0x00752470;  // a0 + 0x2470                            // 0x005d0044: addiu $a0, $a0, 0x2470
    v1 = v1 + a0;                                               // 0x005d0048: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d004c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d0050: jr $v1
    /* nop */                                                   // 0x005d0054: nop 
label_0x5d0058:
    func_001af470();  // 1af470                                 // 0x005d0058: jal 0x1af470
    /* nop */                                                   // 0x005d005c: nop 
    at = 0x31 << 16;                                            // 0x005d0060: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d0064: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005d0068: lui $at, 0x31
    func_0034e4b0();  // 34e4b0                                 // 0x005d006c: jal 0x34e4b0
    g_00308073 = a0;  // Global at 0x00308073                   // 0x005d0070: sb $a0, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x005d0074: lui $at, 0x31
    g_00308076 = v0;  // Global at 0x00308076                   // 0x005d0078: sb $v0, -0x7f8a($at)
    v0 = *(int8_t*)((s0) + 0xa6);                               // 0x005d007c: lb $v0, 0xa6($s0)
    if (v0 == 0) goto label_0x5d00a8;                           // 0x005d0080: beqz $v0, 0x5d00a8
    at = 0x31 << 16;                                            // 0x005d0084: lui $at, 0x31
    v0 = *(int8_t*)((s0) + 0xa7);                               // 0x005d0088: lb $v0, 0xa7($s0)
    if (v0 == 0) goto label_0x5d00a8;                           // 0x005d008c: beqz $v0, 0x5d00a8
    /* nop */                                                   // 0x005d0090: nop 
    func_001af240();  // 1af240                                 // 0x005d0094: jal 0x1af240
    /* nop */                                                   // 0x005d0098: nop 
    v1 = 3;                                                     // 0x005d009c: addiu $v1, $zero, 3
    goto label_0x5d068c;                                        // 0x005d00a0: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d00a4: sb $v1, 1($s0)
label_0x5d00a8:
    v0 = g_0030809a;  // Global at 0x0030809a                   // 0x005d00a8: lbu $v0, -0x7f66($at)
    if (v0 != 0) goto label_0x5d00bc;                           // 0x005d00ac: bnez $v0, 0x5d00bc
    /* nop */                                                   // 0x005d00b0: nop 
    at = 0x31 << 16;                                            // 0x005d00b4: lui $at, 0x31
    g_00313879 = 0;  // Global at 0x00313879                    // 0x005d00b8: sb $zero, 0x3879($at)
label_0x5d00bc:
    func_001af240();  // 1af240                                 // 0x005d00bc: jal 0x1af240
    /* nop */                                                   // 0x005d00c0: nop 
    at = 0x31 << 16;                                            // 0x005d00c4: lui $at, 0x31
    v1 = 0x14;                                                  // 0x005d00c8: addiu $v1, $zero, 0x14
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005d00cc: lhu $a2, 0x37ba($at)
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d00d0: beq $a2, $v1, 0x5d0158
    a1 = 0x1e;                                                  // 0x005d00d4: addiu $a1, $zero, 0x1e
    if (a2 == a1) goto label_0x5d0158;                          // 0x005d00d8: beq $a2, $a1, 0x5d0158
    v1 = 0x1d;                                                  // 0x005d00dc: addiu $v1, $zero, 0x1d
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d00e0: beq $a2, $v1, 0x5d0158
    /* nop */                                                   // 0x005d00e4: nop 
    v1 = 0x1b;                                                  // 0x005d00e8: addiu $v1, $zero, 0x1b
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d00ec: beq $a2, $v1, 0x5d0158
    v1 = 0x17;                                                  // 0x005d00f0: addiu $v1, $zero, 0x17
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d00f4: beq $a2, $v1, 0x5d0158
    /* nop */                                                   // 0x005d00f8: nop 
    v1 = 0x16;                                                  // 0x005d00fc: addiu $v1, $zero, 0x16
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d0100: beq $a2, $v1, 0x5d0158
    v1 = 0x15;                                                  // 0x005d0104: addiu $v1, $zero, 0x15
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d0108: beq $a2, $v1, 0x5d0158
    /* nop */                                                   // 0x005d010c: nop 
    v1 = 0xf;                                                   // 0x005d0110: addiu $v1, $zero, 0xf
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d0114: beq $a2, $v1, 0x5d0158
    v1 = 0x1a;                                                  // 0x005d0118: addiu $v1, $zero, 0x1a
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d011c: beq $a2, $v1, 0x5d0158
    a0 = 0xa;                                                   // 0x005d0120: addiu $a0, $zero, 0xa
    if (a2 == a0) goto label_0x5d0158;                          // 0x005d0124: beq $a2, $a0, 0x5d0158
    v1 = 0x28;                                                  // 0x005d0128: addiu $v1, $zero, 0x28
    if (a2 == v1) goto label_0x5d0158;                          // 0x005d012c: beq $a2, $v1, 0x5d0158
    /* nop */                                                   // 0x005d0130: nop 
    v1 = 6;                                                     // 0x005d0134: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x5d0148;                          // 0x005d0138: beq $a2, $v1, 0x5d0148
    /* nop */                                                   // 0x005d013c: nop 
    goto label_0x5d016c;                                        // 0x005d0140: b 0x5d016c
    *(uint16_t*)((s0) + 8) = a1;                                // 0x005d0144: sh $a1, 8($s0)
label_0x5d0148:
    func_001adbe0();  // 1adbe0                                 // 0x005d0148: jal 0x1adbe0
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005d014c: sb $a0, 1($s0)
    goto label_0x5d068c;                                        // 0x005d0150: b 0x5d068c
    /* nop */                                                   // 0x005d0154: nop 
label_0x5d0158:
    v0 = 6;                                                     // 0x005d0158: addiu $v0, $zero, 6
    func_001adbe0();  // 1adbe0                                 // 0x005d015c: jal 0x1adbe0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0160: sb $v0, 1($s0)
    goto label_0x5d068c;                                        // 0x005d0164: b 0x5d068c
    /* nop */                                                   // 0x005d0168: nop 
label_0x5d016c:
    v1 = 9;                                                     // 0x005d016c: addiu $v1, $zero, 9
    goto label_0x5d068c;                                        // 0x005d0170: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0174: sb $v1, 1($s0)
label_0x5d0178:
    func_001bb080();  // 1bb080                                 // 0x005d0178: jal 0x1bb080
    /* nop */                                                   // 0x005d017c: nop 
    if (v0 == 0) goto label_0x5d068c;                           // 0x005d0180: beqz $v0, 0x5d068c
    a0 = 0;                                                     // 0x005d0184: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x005d0188: jal 0x1aeef0
    /* nop */                                                   // 0x005d018c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0190: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0194: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0198: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d019c: sb $v1, 1($s0)
label_0x5d01a0:
    func_001ac990();  // 1ac990                                 // 0x005d01a0: jal 0x1ac990
    /* nop */                                                   // 0x005d01a4: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d01a8: jal 0x1adbe0
    /* nop */                                                   // 0x005d01ac: nop 
    func_00344ad0();  // 344ad0                                 // 0x005d01b0: jal 0x344ad0
    /* nop */                                                   // 0x005d01b4: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005d01b8: jal 0x5cfa60
    a0 = 0xd;                                                   // 0x005d01bc: addiu $a0, $zero, 0xd
    goto label_0x5d068c;                                        // 0x005d01c0: b 0x5d068c
    /* nop */                                                   // 0x005d01c4: nop 
label_0x5d01c8:
    at = 0x49 << 16;                                            // 0x005d01c8: lui $at, 0x49
    func_0034ddf0();  // 34ddf0                                 // 0x005d01cc: jal 0x34ddf0
    g_004912db = a1;  // Global at 0x004912db                   // 0x005d01d0: sb $a1, 0x12db($at)
    v1 = 0x96;                                                  // 0x005d01d4: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d01d8: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d01dc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d01e0: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d01e4: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d01e8: sb $v1, 1($s0)
label_0x5d01ec:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d01ec: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d01f0: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d01f4: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d01f8: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d01fc: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d0214;                          // 0x005d0200: beq $v0, $v1, 0x5d0214
    a0 = 0;                                                     // 0x005d0204: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0208: lh $v1, 8($s0)
    if (v1 > 0) goto label_0x5d068c;                            // 0x005d020c: bgtz $v1, 0x5d068c
    /* nop */                                                   // 0x005d0210: nop 
label_0x5d0214:
    func_001ad940();  // 1ad940                                 // 0x005d0214: jal 0x1ad940
    /* nop */                                                   // 0x005d0218: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d021c: jal 0x1bbab0
    /* nop */                                                   // 0x005d0220: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d0224: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0228: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d022c: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0230: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0234: sb $v1, 1($s0)
label_0x5d0238:
    func_0034da30();  // 34da30                                 // 0x005d0238: jal 0x34da30
    /* nop */                                                   // 0x005d023c: nop 
    if (v0 != 0) goto label_0x5d0264;                           // 0x005d0240: bnez $v0, 0x5d0264
    at = 0x31 << 16;                                            // 0x005d0244: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0248: jal 0x34d560
    /* nop */                                                   // 0x005d024c: nop 
    a0 = 0x1e;                                                  // 0x005d0250: addiu $a0, $zero, 0x1e
    v1 = 9;                                                     // 0x005d0254: addiu $v1, $zero, 9
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0258: sh $a0, 8($s0)
    goto label_0x5d068c;                                        // 0x005d025c: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0260: sb $v1, 1($s0)
label_0x5d0264:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0264: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d0268: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d068c;                           // 0x005d026c: beqz $v1, 0x5d068c
    /* nop */                                                   // 0x005d0270: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0274: jal 0x1adbe0
    /* nop */                                                   // 0x005d0278: nop 
    func_0034d560();  // 34d560                                 // 0x005d027c: jal 0x34d560
    /* nop */                                                   // 0x005d0280: nop 
    a0 = 0x1e;                                                  // 0x005d0284: addiu $a0, $zero, 0x1e
    v1 = 9;                                                     // 0x005d0288: addiu $v1, $zero, 9
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d028c: sh $a0, 8($s0)
    goto label_0x5d068c;                                        // 0x005d0290: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0294: sb $v1, 1($s0)
label_0x5d0298:
    at = 0x31 << 16;                                            // 0x005d0298: lui $at, 0x31
    func_0034e530();  // 34e530                                 // 0x005d029c: jal 0x34e530
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d02a0: lhu $a0, 0x37ba($at)
    if (v0 == 0) goto label_0x5d02bc;                           // 0x005d02a4: beqz $v0, 0x5d02bc
    /* nop */                                                   // 0x005d02a8: nop 
    func_0034dfd0();  // 34dfd0                                 // 0x005d02ac: jal 0x34dfd0
    /* nop */                                                   // 0x005d02b0: nop 
    goto label_0x5d02c8;                                        // 0x005d02b4: b 0x5d02c8
    v0 = 0x96;                                                  // 0x005d02b8: addiu $v0, $zero, 0x96
label_0x5d02bc:
    func_0034dee0();  // 34dee0                                 // 0x005d02bc: jal 0x34dee0
    /* nop */                                                   // 0x005d02c0: nop 
    v0 = 0x96;                                                  // 0x005d02c4: addiu $v0, $zero, 0x96
label_0x5d02c8:
    func_001bbab0();  // 1bbab0                                 // 0x005d02c8: jal 0x1bbab0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d02cc: sh $v0, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d02d0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d02d4: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d02d8: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d02dc: sb $v1, 1($s0)
label_0x5d02e0:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d02e0: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d02e4: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d02e8: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d02ec: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d02f0: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d0308;                          // 0x005d02f4: beq $v0, $v1, 0x5d0308
    a0 = 0;                                                     // 0x005d02f8: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d02fc: lh $v1, 8($s0)
    if (v1 > 0) goto label_0x5d068c;                            // 0x005d0300: bgtz $v1, 0x5d068c
    /* nop */                                                   // 0x005d0304: nop 
label_0x5d0308:
    func_001ad940();  // 1ad940                                 // 0x005d0308: jal 0x1ad940
    /* nop */                                                   // 0x005d030c: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d0310: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0314: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0318: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d031c: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0320: sb $v1, 1($s0)
label_0x5d0324:
    func_0034da30();  // 34da30                                 // 0x005d0324: jal 0x34da30
    /* nop */                                                   // 0x005d0328: nop 
    if (v0 != 0) goto label_0x5d0354;                           // 0x005d032c: bnez $v0, 0x5d0354
    at = 0x31 << 16;                                            // 0x005d0330: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0334: jal 0x34d560
    /* nop */                                                   // 0x005d0338: nop 
    v1 = 0x1e;                                                  // 0x005d033c: addiu $v1, $zero, 0x1e
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0340: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0344: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0348: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d034c: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0350: sb $v1, 1($s0)
label_0x5d0354:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0354: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d0358: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d068c;                           // 0x005d035c: beqz $v1, 0x5d068c
    /* nop */                                                   // 0x005d0360: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0364: jal 0x1adbe0
    /* nop */                                                   // 0x005d0368: nop 
    at = 0x31 << 16;                                            // 0x005d036c: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0370: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0374: sb $zero, 0x37dc($at)
    v1 = 0x1e;                                                  // 0x005d0378: addiu $v1, $zero, 0x1e
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d037c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0380: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0384: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0388: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d038c: sb $v1, 1($s0)
label_0x5d0390:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0390: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005d0394: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0398: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d039c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d03a0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5d068c;                            // 0x005d03a4: bgtz $v1, 0x5d068c
    /* nop */                                                   // 0x005d03a8: nop 
    func_001ac990();  // 1ac990                                 // 0x005d03ac: jal 0x1ac990
    /* nop */                                                   // 0x005d03b0: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d03b4: jal 0x1adbe0
    /* nop */                                                   // 0x005d03b8: nop 
    func_00344ad0();  // 344ad0                                 // 0x005d03bc: jal 0x344ad0
    /* nop */                                                   // 0x005d03c0: nop 
    func_001af470();  // 1af470                                 // 0x005d03c4: jal 0x1af470
    /* nop */                                                   // 0x005d03c8: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005d03cc: jal 0x5cfa60
    a0 = 0xd;                                                   // 0x005d03d0: addiu $a0, $zero, 0xd
    goto label_0x5d068c;                                        // 0x005d03d4: b 0x5d068c
    /* nop */                                                   // 0x005d03d8: nop 
label_0x5d03dc:
    a2 = 0x75 << 16;                                            // 0x005d03dc: lui $a2, 0x75
    a0 = 0;                                                     // 0x005d03e0: move $a0, $zero
    a2 = 0x00752450;  // a2 + 0x2450                            // 0x005d03e4: addiu $a2, $a2, 0x2450
    a1 = 0;                                                     // 0x005d03e8: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x005d03ec: jal 0x1ae1b0
    a3 = 0;                                                     // 0x005d03f0: move $a3, $zero
    v0 = 0x96;                                                  // 0x005d03f4: addiu $v0, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d03f8: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d03fc: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005d0400: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0404: sb $v0, 1($s0)
label_0x5d0408:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0408: lh $v0, 8($s0)
    a0 = 0;                                                     // 0x005d040c: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005d0410: addiu $v0, $v0, -1
    func_001ae2f0();  // 1ae2f0                                 // 0x005d0414: jal 0x1ae2f0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0418: sh $v0, 8($s0)
    if (v0 != 0) goto label_0x5d0430;                           // 0x005d041c: bnez $v0, 0x5d0430
    a0 = 0;                                                     // 0x005d0420: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0424: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d068c;                           // 0x005d0428: bnez $v1, 0x5d068c
    /* nop */                                                   // 0x005d042c: nop 
label_0x5d0430:
    func_0034dcb0();  // 34dcb0                                 // 0x005d0430: jal 0x34dcb0
    /* nop */                                                   // 0x005d0434: nop 
    v1 = 0x96;                                                  // 0x005d0438: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d043c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0440: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0444: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0448: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d044c: sb $v1, 1($s0)
label_0x5d0450:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0450: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d0454: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d0458: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d045c: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d0460: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d0478;                          // 0x005d0464: beq $v0, $v1, 0x5d0478
    a0 = 0;                                                     // 0x005d0468: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d046c: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d068c;                           // 0x005d0470: bnez $v1, 0x5d068c
    /* nop */                                                   // 0x005d0474: nop 
label_0x5d0478:
    func_001ae380();  // 1ae380                                 // 0x005d0478: jal 0x1ae380
    /* nop */                                                   // 0x005d047c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0480: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0484: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0488: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d048c: sb $v1, 1($s0)
label_0x5d0490:
    func_0034da30();  // 34da30                                 // 0x005d0490: jal 0x34da30
    /* nop */                                                   // 0x005d0494: nop 
    if (v0 != 0) goto label_0x5d04c4;                           // 0x005d0498: bnez $v0, 0x5d04c4
    at = 0x31 << 16;                                            // 0x005d049c: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x005d04a0: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d04a4: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d04a8: sb $zero, 0x37dc($at)
    v1 = 0xa;                                                   // 0x005d04ac: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d04b0: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d04b4: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d04b8: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d04bc: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d04c0: sb $v1, 1($s0)
label_0x5d04c4:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d04c4: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d04c8: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d068c;                           // 0x005d04cc: beqz $v1, 0x5d068c
    /* nop */                                                   // 0x005d04d0: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d04d4: jal 0x1adbe0
    /* nop */                                                   // 0x005d04d8: nop 
    at = 0x31 << 16;                                            // 0x005d04dc: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d04e0: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d04e4: sb $zero, 0x37dc($at)
    v1 = 0xa;                                                   // 0x005d04e8: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d04ec: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d04f0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d04f4: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d04f8: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d04fc: sb $v1, 1($s0)
label_0x5d0500:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0500: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005d0504: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0508: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d050c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d0510: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d068c;                           // 0x005d0514: bnez $v1, 0x5d068c
    a0 = 0x1b << 16;                                            // 0x005d0518: lui $a0, 0x1b
    func_001af280();  // 1af280                                 // 0x005d051c: jal 0x1af280
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x005d0520: addiu $a0, $a0, 0x3fa0
    at = 0x49 << 16;                                            // 0x005d0524: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005d0528: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d052c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005d0530: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005d0534: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d0538: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d053c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d0540: addu $v0, $v0, $v1
    func_0034dbc0();  // 34dbc0                                 // 0x005d0544: jal 0x34dbc0
    a0 = *(uint8_t*)(v0);                                       // 0x005d0548: lbu $a0, 0($v0)
    v1 = 0x96;                                                  // 0x005d054c: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0550: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0554: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0558: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d055c: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0560: sb $v1, 1($s0)
label_0x5d0564:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0564: lh $v0, 8($s0)
    a0 = 0;                                                     // 0x005d0568: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005d056c: addiu $v0, $v0, -1
    func_001ae2f0();  // 1ae2f0                                 // 0x005d0570: jal 0x1ae2f0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0574: sh $v0, 8($s0)
    v1 = 1;                                                     // 0x005d0578: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5d0590;                          // 0x005d057c: beq $v0, $v1, 0x5d0590
    at = 0x49 << 16;                                            // 0x005d0580: lui $at, 0x49
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0584: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d068c;                           // 0x005d0588: bnez $v1, 0x5d068c
    /* nop */                                                   // 0x005d058c: nop 
label_0x5d0590:
    v0 = 0x48 << 16;                                            // 0x005d0590: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d0594: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005d0598: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005d059c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d05a0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d05a4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d05a8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005d05ac: lbu $v0, 0($v0)
    func_0034dcb0();  // 34dcb0                                 // 0x005d05b0: jal 0x34dcb0
    a0 = v0 + 1;                                                // 0x005d05b4: addiu $a0, $v0, 1
    v1 = 0x96;                                                  // 0x005d05b8: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d05bc: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d05c0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d05c4: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d05c8: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d05cc: sb $v1, 1($s0)
label_0x5d05d0:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d05d0: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d05d4: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d05d8: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d05dc: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d05e0: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d05f8;                          // 0x005d05e4: beq $v0, $v1, 0x5d05f8
    /* nop */                                                   // 0x005d05e8: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d05ec: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d068c;                           // 0x005d05f0: bnez $v1, 0x5d068c
    /* nop */                                                   // 0x005d05f4: nop 
label_0x5d05f8:
    func_001c2920();  // 1c2920                                 // 0x005d05f8: jal 0x1c2920
    /* nop */                                                   // 0x005d05fc: nop 
    func_001ae380();  // 1ae380                                 // 0x005d0600: jal 0x1ae380
    a0 = 0;                                                     // 0x005d0604: move $a0, $zero
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0608: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d060c: addiu $v1, $v1, 1
    goto label_0x5d068c;                                        // 0x005d0610: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0614: sb $v1, 1($s0)
label_0x5d0618:
    func_0034da30();  // 34da30                                 // 0x005d0618: jal 0x34da30
    /* nop */                                                   // 0x005d061c: nop 
    if (v0 != 0) goto label_0x5d0644;                           // 0x005d0620: bnez $v0, 0x5d0644
    at = 0x31 << 16;                                            // 0x005d0624: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0628: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d062c: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d0630: addiu $a0, $zero, 0x1e
    v1 = 9;                                                     // 0x005d0634: addiu $v1, $zero, 9
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0638: sh $a0, 8($s0)
    goto label_0x5d068c;                                        // 0x005d063c: b 0x5d068c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0640: sb $v1, 1($s0)
label_0x5d0644:
    func_001c2930();  // 1c2930                                 // 0x005d0644: jal 0x1c2930
    /* nop */                                                   // 0x005d0648: nop 
    at = 0x31 << 16;                                            // 0x005d064c: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0650: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d0654: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d068c;                           // 0x005d0658: beqz $v1, 0x5d068c
    a0 = 0x1b << 16;                                            // 0x005d065c: lui $a0, 0x1b
    func_001af2f0();  // 1af2f0                                 // 0x005d0660: jal 0x1af2f0
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x005d0664: addiu $a0, $a0, 0x3fa0
    func_001b4550();  // 1b4550                                 // 0x005d0668: jal 0x1b4550
    /* nop */                                                   // 0x005d066c: nop 
    at = 0x31 << 16;                                            // 0x005d0670: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0674: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0678: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d067c: addiu $a0, $zero, 0x1e
    v1 = 9;                                                     // 0x005d0680: addiu $v1, $zero, 9
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0684: sh $a0, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0688: sb $v1, 1($s0)
label_0x5d068c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d068c: ld $ra, 0x10($sp)
label_0x5d0690:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0690: lq $s0, 0($sp)
    return;                                                     // 0x005d0694: jr $ra
    sp = sp + 0x20;                                             // 0x005d0698: addiu $sp, $sp, 0x20
}