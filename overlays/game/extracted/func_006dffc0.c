void func_006dffc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dffc0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006dffc4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dffc8: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006dffcc: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006dffd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dffd4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006dffd8: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006dffdc: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006dffe0: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006dffe4: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006dffe8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006dffec: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006dfff0: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006dfff4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006dfff8: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006dfffc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e0024;                           // 0x006e0000: bnez $v1, 0x6e0024
    s0 = s1 + 0x60;                                             // 0x006e0004: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e0008: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e000c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e0024;                           // 0x006e0010: bnez $v1, 0x6e0024
    v1 = 0x800 << 16;                                           // 0x006e0014: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e0018: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e0070;                           // 0x006e001c: beqz $v1, 0x6e0070
    /* nop */                                                   // 0x006e0020: nop 
label_0x6e0024:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0024: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e0034;                           // 0x006e0028: bnez $v1, 0x6e0034
    v1 = 4;                                                     // 0x006e002c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0030: sb $v1, 4($s1)
label_0x6e0034:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0034: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e0038: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e0048;                          // 0x006e003c: bne $a0, $v1, 0x6e0048
    v1 = 4;                                                     // 0x006e0040: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0044: sb $v1, 4($s1)
label_0x6e0048:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0048: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e004c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e005c;                          // 0x006e0050: bne $a0, $v1, 0x6e005c
    /* nop */                                                   // 0x006e0054: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0058: sb $v1, 4($s1)
label_0x6e005c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e005c: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e0060: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e0070;                          // 0x006e0064: bne $a0, $v1, 0x6e0070
    /* nop */                                                   // 0x006e0068: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e006c: sb $v1, 4($s1)
label_0x6e0070:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e0070: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e0074: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e0078: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e007c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e0080: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e0084: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e0088: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e008c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e0090: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e0094: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e0098: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e00f0;                           // 0x006e009c: beqz $v1, 0x6e00f0
    /* nop */                                                   // 0x006e00a0: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e00a4: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e00b4;                           // 0x006e00a8: bnez $v1, 0x6e00b4
    v1 = 4;                                                     // 0x006e00ac: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e00b0: sb $v1, 4($s1)
label_0x6e00b4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e00b4: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e00b8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e00c8;                          // 0x006e00bc: bne $a0, $v1, 0x6e00c8
    v1 = 4;                                                     // 0x006e00c0: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e00c4: sb $v1, 4($s1)
label_0x6e00c8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e00c8: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e00cc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e00dc;                          // 0x006e00d0: bne $a0, $v1, 0x6e00dc
    /* nop */                                                   // 0x006e00d4: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e00d8: sb $v1, 4($s1)
label_0x6e00dc:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e00dc: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e00e0: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e00f0;                          // 0x006e00e4: bne $a0, $v1, 0x6e00f0
    /* nop */                                                   // 0x006e00e8: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e00ec: sb $v1, 4($s1)
label_0x6e00f0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e00f0: lb $a0, 4($s1)
    a2 = 4;                                                     // 0x006e00f4: addiu $a2, $zero, 4
    if (a0 == a2) goto label_0x6e02a8;                          // 0x006e00f8: beq $a0, $a2, 0x6e02a8
    v1 = 3;                                                     // 0x006e00fc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6e0218;                          // 0x006e0100: beq $a0, $v1, 0x6e0218
    a1 = 2;                                                     // 0x006e0104: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e01e0;                          // 0x006e0108: beq $a0, $a1, 0x6e01e0
    /* nop */                                                   // 0x006e010c: nop 
    v1 = 1;                                                     // 0x006e0110: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e01c4;                          // 0x006e0114: beq $a0, $v1, 0x6e01c4
    /* nop */                                                   // 0x006e0118: nop 
    if (a0 == 0) goto label_0x6e012c;                           // 0x006e011c: beqz $a0, 0x6e012c
    /* nop */                                                   // 0x006e0120: nop 
    goto label_0x6e0330;                                        // 0x006e0124: b 0x6e0330
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0128: ld $ra, 0x20($sp)
label_0x6e012c:
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x006e012c: sb $a2, 3($s1)
    v0 = 0xff;                                                  // 0x006e0130: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e0134: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e0150;                          // 0x006e0138: beq $v1, $v0, 0x6e0150
    a0 = s1;                                                    // 0x006e013c: move $a0, $s1
    a0 = v1 & 0xff;                                             // 0x006e0140: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e0144: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e0148: ori $a1, $zero, 0xffff
    a0 = s1;                                                    // 0x006e014c: move $a0, $s1
label_0x6e0150:
    func_005792d0();  // 5792d0                                 // 0x006e0150: jal 0x5792d0
    a1 = 1;                                                     // 0x006e0154: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e0158: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e015c: jal 0x579010
    a1 = 1;                                                     // 0x006e0160: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006e0164: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0168: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e016c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0170: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e0174: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e0178: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e017c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0180: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0184: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0188: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e018c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e0190: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0194: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e0198: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e019c: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006e01a0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e01a4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e01a8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e01ac: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x006e01b0: sb $a2, 0($v1)
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e01b4: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e01b8: addiu $v1, $v1, 1
    goto label_0x6e032c;                                        // 0x006e01bc: b 0x6e032c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e01c0: sb $v1, 4($s1)
label_0x6e01c4:
    func_00579330();  // 579330                                 // 0x006e01c4: jal 0x579330
    a0 = s1;                                                    // 0x006e01c8: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e01cc: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e01d0: jal 0x579010
    a1 = 1;                                                     // 0x006e01d4: addiu $a1, $zero, 1
    goto label_0x6e032c;                                        // 0x006e01d8: b 0x6e032c
    /* nop */                                                   // 0x006e01dc: nop 
label_0x6e01e0:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e01e0: sb $v1, 4($s1)
    a0 = 0xd;                                                   // 0x006e01e4: addiu $a0, $zero, 0xd
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e01e8: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e01ec: jal 0x543620
    a1 = 1;                                                     // 0x006e01f0: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e01f4: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e01f8: jal 0x5433f0
    a1 = 1;                                                     // 0x006e01fc: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e0200: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e0204: jal 0x1b8170
    a1 = 7;                                                     // 0x006e0208: addiu $a1, $zero, 7
    v1 = 0x28;                                                  // 0x006e020c: addiu $v1, $zero, 0x28
    goto label_0x6e032c;                                        // 0x006e0210: b 0x6e032c
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e0214: sh $v1, 0x18($s0)
label_0x6e0218:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e0218: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e021c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e0220: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e0224: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e032c;                           // 0x006e0228: bnez $v1, 0x6e032c
    at = 0x3b << 16;                                            // 0x006e022c: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0230: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0234: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0270;                          // 0x006e0238: bne $v1, $v0, 0x6e0270
    a0 = s1;                                                    // 0x006e023c: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e0240: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0244: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0248: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e024c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0250: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0254: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0258: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e025c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0260: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0264: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0268: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e026c: move $a0, $s1
label_0x6e0270:
    func_0058e1a0();  // 58e1a0                                 // 0x006e0270: jal 0x58e1a0
    /* nop */                                                   // 0x006e0274: nop 
    at = 0x49 << 16;                                            // 0x006e0278: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e027c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0280: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0284: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0288: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e028c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0290: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0294: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0298: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e029c: addu $a0, $v0, $v1
    goto label_0x6e032c;                                        // 0x006e02a0: b 0x6e032c
    /* nop */                                                   // 0x006e02a4: nop 
label_0x6e02a8:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e02a8: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e02ac: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e02b0: jal 0x543620
    a1 = 0;                                                     // 0x006e02b4: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e02b8: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e02bc: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e02c0: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e02fc;                          // 0x006e02c4: bne $v1, $v0, 0x6e02fc
    a0 = s1;                                                    // 0x006e02c8: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e02cc: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e02d0: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e02d4: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e02d8: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e02dc: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e02e0: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e02e4: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e02e8: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e02ec: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e02f0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e02f4: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e02f8: move $a0, $s1
label_0x6e02fc:
    func_0058e1a0();  // 58e1a0                                 // 0x006e02fc: jal 0x58e1a0
    /* nop */                                                   // 0x006e0300: nop 
    at = 0x49 << 16;                                            // 0x006e0304: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0308: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e030c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0310: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0314: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e0318: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e031c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0320: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0324: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0328: addu $a0, $v0, $v1
label_0x6e032c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e032c: ld $ra, 0x20($sp)
label_0x6e0330:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e0330: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e0334: lq $s0, 0($sp)
    return;                                                     // 0x006e0338: jr $ra
    sp = sp + 0x30;                                             // 0x006e033c: addiu $sp, $sp, 0x30
}