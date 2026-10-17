void func_006140b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006140b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006140b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006140b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006140bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006140c0: move $s1, $a0
    func_006159e0();  // 6159e0                                 // 0x006140c4: jal 0x6159e0
    s0 = a1;                                                    // 0x006140c8: move $s0, $a1
    v0 = v0 & 0xff;                                             // 0x006140cc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6140e0;                           // 0x006140d0: bnez $v0, 0x6140e0
    /* nop */                                                   // 0x006140d4: nop 
    goto label_0x61430c;                                        // 0x006140d8: b 0x61430c
    v0 = 0;                                                     // 0x006140dc: move $v0, $zero
label_0x6140e0:
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006140e0: lw $v0, 0xcb0($s1)
    v0 = v0 & 0x20;                                             // 0x006140e4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6140f8;                           // 0x006140e8: beqz $v0, 0x6140f8
    v0 = 0;                                                     // 0x006140ec: move $v0, $zero
    goto label_0x614310;                                        // 0x006140f0: b 0x614310
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006140f4: ld $ra, 0x20($sp)
label_0x6140f8:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006140f8: lbu $v0, 0xbb4($s1)
    a0 = 1;                                                     // 0x006140fc: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x614110;                          // 0x00614100: bne $v0, $a0, 0x614110
    v0 = 0;                                                     // 0x00614104: move $v0, $zero
    goto label_0x61430c;                                        // 0x00614108: b 0x61430c
    /* nop */                                                   // 0x0061410c: nop 
label_0x614110:
    func_001ae5c0();  // 1ae5c0                                 // 0x00614110: jal 0x1ae5c0
    /* nop */                                                   // 0x00614114: nop 
    v1 = v0 & 0xffff;                                           // 0x00614118: andi $v1, $v0, 0xffff
    v0 = s0 & 0xff;                                             // 0x0061411c: andi $v0, $s0, 0xff
    v1 = v1 & 0x1f;                                             // 0x00614120: andi $v1, $v1, 0x1f
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00614124: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x614138;                           // 0x00614128: bnez $v0, 0x614138
    /* nop */                                                   // 0x0061412c: nop 
    goto label_0x61430c;                                        // 0x00614130: b 0x61430c
    v0 = 0;                                                     // 0x00614134: move $v0, $zero
label_0x614138:
    s0 = *(int32_t*)((s1) + 0x11c);                             // 0x00614138: lw $s0, 0x11c($s1)
    v0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0061413c: lhu $v0, 0x1e2($s1)
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00614140: lhu $v1, 0x1e2($s0)
    if (v1 == v0) goto label_0x614154;                          // 0x00614144: beq $v1, $v0, 0x614154
    v0 = 0;                                                     // 0x00614148: move $v0, $zero
    goto label_0x61430c;                                        // 0x0061414c: b 0x61430c
    /* nop */                                                   // 0x00614150: nop 
label_0x614154:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00614154: lbu $v1, 2($s0)
    if (v1 == 0) goto label_0x614170;                           // 0x00614158: beqz $v1, 0x614170
    v0 = 1;                                                     // 0x0061415c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x614170;                          // 0x00614160: beq $v1, $v0, 0x614170
    /* nop */                                                   // 0x00614164: nop 
    goto label_0x61430c;                                        // 0x00614168: b 0x61430c
    v0 = 0;                                                     // 0x0061416c: move $v0, $zero
label_0x614170:
    v0 = *(int8_t*)(s0);                                        // 0x00614170: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x614184;                           // 0x00614174: bnez $v0, 0x614184
    a0 = s0;                                                    // 0x00614178: move $a0, $s0
    goto label_0x61430c;                                        // 0x0061417c: b 0x61430c
    v0 = 0;                                                     // 0x00614180: move $v0, $zero
label_0x614184:
    func_00639f10();  // 639f10                                 // 0x00614184: jal 0x639f10
    a1 = 0;                                                     // 0x00614188: move $a1, $zero
    if (v0 == 0) goto label_0x61419c;                           // 0x0061418c: beqz $v0, 0x61419c
    a0 = s0;                                                    // 0x00614190: move $a0, $s0
    goto label_0x61430c;                                        // 0x00614194: b 0x61430c
    v0 = 0;                                                     // 0x00614198: move $v0, $zero
label_0x61419c:
    func_0063c9e0();  // 63c9e0                                 // 0x0061419c: jal 0x63c9e0
    /* nop */                                                   // 0x006141a0: nop 
    if (v0 == 0) goto label_0x6141b4;                           // 0x006141a4: beqz $v0, 0x6141b4
    /* nop */                                                   // 0x006141a8: nop 
    goto label_0x61430c;                                        // 0x006141ac: b 0x61430c
    v0 = 0;                                                     // 0x006141b0: move $v0, $zero
label_0x6141b4:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006141b4: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x006141b8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6141cc;                           // 0x006141bc: beqz $v0, 0x6141cc
    v0 = 0;                                                     // 0x006141c0: move $v0, $zero
    goto label_0x61430c;                                        // 0x006141c4: b 0x61430c
    /* nop */                                                   // 0x006141c8: nop 
label_0x6141cc:
    v1 = *(int32_t*)((s0) + 0xcf0);                             // 0x006141cc: lw $v1, 0xcf0($s0)
    v0 = 0xff00 << 16;                                          // 0x006141d0: lui $v0, 0xff00
    v0 = v1 & v0;                                               // 0x006141d4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6141e8;                           // 0x006141d8: bnez $v0, 0x6141e8
    v0 = 0;                                                     // 0x006141dc: move $v0, $zero
    goto label_0x61430c;                                        // 0x006141e0: b 0x61430c
    /* nop */                                                   // 0x006141e4: nop 
label_0x6141e8:
    *(uint32_t*)((s1) + 0x24) = s0;                             // 0x006141e8: sw $s0, 0x24($s1)
    v0 = 0x76 << 16;                                            // 0x006141ec: lui $v0, 0x76
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006141f0: lw $v1, 0xcb0($s1)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006141f4: addiu $v0, $v0, 0x675
    a0 = s1;                                                    // 0x006141f8: move $a0, $s1
    v1 = v1 | 0x20;                                             // 0x006141fc: ori $v1, $v1, 0x20
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x00614200: sw $v1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00614204: lbu $a1, 0xbb0($s1)
    v1 = a1 << 1;                                               // 0x00614208: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061420c: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00614210: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x00614214: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x00614218: lbu $v0, 0($v1)
    v0 = v0 | 0x20;                                             // 0x0061421c: ori $v0, $v0, 0x20
    func_00613780();  // 613780                                 // 0x00614220: jal 0x613780
    *(uint8_t*)(v1) = v0;                                       // 0x00614224: sb $v0, 0($v1)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00614228: lbu $v0, 3($s0)
    *(uint8_t*)((s1) + 0xc43) = v0;                             // 0x0061422c: sb $v0, 0xc43($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00614230: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x614264;                           // 0x00614234: bnez $v0, 0x614264
    /* nop */                                                   // 0x00614238: nop 
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x0061423c: lbu $a0, 6($s0)
    v0 = 0x48 << 16;                                            // 0x00614240: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00614244: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00614248: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0061424c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00614250: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00614254: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00614258: sw $v0, 0x24($s1)
    goto label_0x614294;                                        // 0x0061425c: b 0x614294
    *(uint8_t*)((s1) + 0xc42) = 0;                              // 0x00614260: sb $zero, 0xc42($s1)
label_0x614264:
    a1 = *(uint8_t*)((s0) + 6);                                 // 0x00614264: lbu $a1, 6($s0)
    v1 = 0x3f << 16;                                            // 0x00614268: lui $v1, 0x3f
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x0061426c: addiu $v1, $v1, -0x3d60
    v0 = 1;                                                     // 0x00614270: addiu $v0, $zero, 1
    a0 = a1 << 3;                                               // 0x00614274: sll $a0, $a1, 3
    a1 = a0 - a1;                                               // 0x00614278: subu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0061427c: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x00614280: addu $a0, $a1, $a0
    a0 = a0 << 7;                                               // 0x00614284: sll $a0, $a0, 7
    v1 = v1 + a0;                                               // 0x00614288: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x0061428c: sw $v1, 0x24($s1)
    *(uint8_t*)((s1) + 0xc42) = v0;                             // 0x00614290: sb $v0, 0xc42($s1)
label_0x614294:
    t0 = *(uint8_t*)((s1) + 0xc42);                             // 0x00614294: lbu $t0, 0xc42($s1)
    a1 = 0x73 << 16;                                            // 0x00614298: lui $a1, 0x73
    a2 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061429c: lbu $a2, 0xc43($s1)
    t1 = 0x1fff;                                                // 0x006142a0: addiu $t1, $zero, 0x1fff
    a0 = 0x3c;                                                  // 0x006142a4: addiu $a0, $zero, 0x3c
    v1 = 0x12c;                                                 // 0x006142a8: addiu $v1, $zero, 0x12c
    a1 = 0x00737a90;  // a1 + 0x7a90                            // 0x006142ac: addiu $a1, $a1, 0x7a90
    v0 = 1;                                                     // 0x006142b0: addiu $v0, $zero, 1
    a3 = t0 << 2;                                               // 0x006142b4: sll $a3, $t0, 2
    a3 = a3 + t0;                                               // 0x006142b8: addu $a3, $a3, $t0
    a2 = a2 << 1;                                               // 0x006142bc: sll $a2, $a2, 1
    a3 = a3 << 2;                                               // 0x006142c0: sll $a3, $a3, 2
    a3 = a3 + s1;                                               // 0x006142c4: addu $a3, $a3, $s1
    a2 = a2 + a3;                                               // 0x006142c8: addu $a2, $a2, $a3
    *(uint16_t*)((a2) + 0xc00) = t1;                            // 0x006142cc: sh $t1, 0xc00($a2)
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006142d0: lbu $a3, -0x5f20($gp)
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x006142d4: lbu $a2, 3($s1)
    lo = a0 / a3; hi = a0 % a3;                                 // 0x006142d8: div $zero, $a0, $a3
    a1 = a1 + a2;                                               // 0x006142dc: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x006142e0: lbu $a1, 0($a1)
    a1 = (int64_t)a1 << 0x30;                                   // 0x006142e4: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006142e8: dsra32 $a1, $a1, 0x10
    a0 = lo;                                                    // 0x006142ec: mflo $a0
    lo1 = v1 / a3; hi1 = v1 % a3;                               // 0x006142f0: div1 $zero, $v1, $a3
    a0 = (int64_t)a0 << 0x30;                                   // 0x006142f4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006142f8: dsra32 $a0, $a0, 0x10
    v1 = lo1;                                                   // 0x006142fc: mflo1 $v1
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00614300: mult $a0, $a1, $a0
    *(uint16_t*)((s1) + 0xc4e) = a0;                            // 0x00614304: sh $a0, 0xc4e($s1)
    *(uint16_t*)((s1) + 0xc50) = v1;                            // 0x00614308: sh $v1, 0xc50($s1)
label_0x61430c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0061430c: ld $ra, 0x20($sp)
label_0x614310:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614310: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614314: lq $s0, 0($sp)
    return;                                                     // 0x00614318: jr $ra
    sp = sp + 0x30;                                             // 0x0061431c: addiu $sp, $sp, 0x30
}