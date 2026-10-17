void func_007111f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007111f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007111f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007111f8: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x007111fc: jal 0x58eb60
    s0 = a0;                                                    // 0x00711200: move $s0, $a0
    if (v0 != 0) goto label_0x711228;                           // 0x00711204: bnez $v0, 0x711228
    v1 = 4;                                                     // 0x00711208: addiu $v1, $zero, 4
    at = 0x49 << 16;                                            // 0x0071120c: lui $at, 0x49
    v1 = 1 << 16;                                               // 0x00711210: lui $v1, 1
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x00711214: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x00711218: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x711230;                           // 0x0071121c: beqz $v1, 0x711230
    v1 = 3;                                                     // 0x00711220: addiu $v1, $zero, 3
    v1 = 4;                                                     // 0x00711224: addiu $v1, $zero, 4
label_0x711228:
    goto label_0x711238;                                        // 0x00711228: b 0x711238
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0071122c: sb $v1, 4($s0)
label_0x711230:
    at = 0x49 << 16;                                            // 0x00711230: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x00711234: sb $v1, 0x1359($at)
label_0x711238:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x00711238: lb $v1, 4($s0)
    a2 = 4;                                                     // 0x0071123c: addiu $a2, $zero, 4
    if (v1 == a2) goto label_0x7113dc;                          // 0x00711240: beq $v1, $a2, 0x7113dc
    a1 = 3;                                                     // 0x00711244: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x711384;                          // 0x00711248: beq $v1, $a1, 0x711384
    /* nop */                                                   // 0x0071124c: nop 
    a0 = 2;                                                     // 0x00711250: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x711360;                          // 0x00711254: beq $v1, $a0, 0x711360
    /* nop */                                                   // 0x00711258: nop 
    a1 = 1;                                                     // 0x0071125c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x711324;                          // 0x00711260: beq $v1, $a1, 0x711324
    /* nop */                                                   // 0x00711264: nop 
    if (v1 == 0) goto label_0x711278;                           // 0x00711268: beqz $v1, 0x711278
    /* nop */                                                   // 0x0071126c: nop 
    goto label_0x71145c;                                        // 0x00711270: b 0x71145c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711274: ld $ra, 0x10($sp)
label_0x711278:
    *(uint8_t*)((s0) + 4) = a2;                                 // 0x00711278: sb $a2, 4($s0)
    v0 = 0x3c;                                                  // 0x0071127c: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0x1a) = v0;                             // 0x00711280: sh $v0, 0x1a($s0)
    at = 0x49 << 16;                                            // 0x00711284: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711288: lbu $a0, 0x12bd($at)
    a2 = 0x39 << 16;                                            // 0x0071128c: lui $a2, 0x39
    a2 = 0x00397b40;  // a2 + 0x7b40                            // 0x00711290: addiu $a2, $a2, 0x7b40
    goto label_0x711308;                                        // 0x00711294: b 0x711308
    a1 = 0;                                                     // 0x00711298: move $a1, $zero
label_0x71129c:
    v0 = *(int8_t*)(a2);                                        // 0x0071129c: lb $v0, 0($a2)
    if (v0 == 0) goto label_0x711300;                           // 0x007112a0: beqz $v0, 0x711300
    /* nop */                                                   // 0x007112a4: nop 
    v0 = *(int32_t*)((a2) + 0x18);                              // 0x007112a8: lw $v0, 0x18($a2)
    v0 = v0 & 1;                                                // 0x007112ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x711300;                           // 0x007112b0: beqz $v0, 0x711300
    /* nop */                                                   // 0x007112b4: nop 
    v1 = *(uint16_t*)((a2) + 6);                                // 0x007112b8: lhu $v1, 6($a2)
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x007112bc: lw $v0, 0x6c($s0)
    if (v1 != v0) goto label_0x711300;                          // 0x007112c0: bne $v1, $v0, 0x711300
    /* nop */                                                   // 0x007112c4: nop 
    v0 = *(uint16_t*)((a2) + 0x28);                             // 0x007112c8: lhu $v0, 0x28($a2)
    v0 = v0 + -1;                                               // 0x007112cc: addiu $v0, $v0, -1
    if (v0 != a0) goto label_0x711300;                          // 0x007112d0: bne $v0, $a0, 0x711300
    /* nop */                                                   // 0x007112d4: nop 
    v1 = *(int16_t*)((a2) + 0x24);                              // 0x007112d8: lh $v1, 0x24($a2)
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x007112dc: lw $v0, 0x70($s0)
    if (v1 != v0) goto label_0x711300;                          // 0x007112e0: bne $v1, $v0, 0x711300
    v0 = 1;                                                     // 0x007112e4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x007112e8: sb $v0, 4($s0)
    a0 = *(uint8_t*)((s0) + 0x64);                              // 0x007112ec: lbu $a0, 0x64($s0)
    func_005952d0();  // 5952d0                                 // 0x007112f0: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x007112f4: ori $a1, $zero, 0xffff
    goto label_0x711458;                                        // 0x007112f8: b 0x711458
    /* nop */                                                   // 0x007112fc: nop 
label_0x711300:
    a1 = a1 + 1;                                                // 0x00711300: addiu $a1, $a1, 1
    a2 = a2 + 0x3c;                                             // 0x00711304: addiu $a2, $a2, 0x3c
label_0x711308:
    v0 = (a1 < 0x100) ? 1 : 0;                                  // 0x00711308: slti $v0, $a1, 0x100
    if (v0 != 0) goto label_0x71129c;                           // 0x0071130c: bnez $v0, 0x71129c
    /* nop */                                                   // 0x00711310: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x00711314: jal 0x58e1a0
    a0 = s0;                                                    // 0x00711318: move $a0, $s0
    goto label_0x711458;                                        // 0x0071131c: b 0x711458
    /* nop */                                                   // 0x00711320: nop 
label_0x711324:
    v1 = *(int16_t*)((s0) + 0x1a);                              // 0x00711324: lh $v1, 0x1a($s0)
    v1 = v1 + -1;                                               // 0x00711328: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x1a) = v1;                             // 0x0071132c: sh $v1, 0x1a($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00711330: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00711334: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x711458;                           // 0x00711338: bgez $v1, 0x711458
    /* nop */                                                   // 0x0071133c: nop 
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x00711340: sb $a0, 4($s0)
    func_005792d0();  // 5792d0                                 // 0x00711344: jal 0x5792d0
    a0 = s0;                                                    // 0x00711348: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0071134c: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x00711350: jal 0x579010
    a1 = 1;                                                     // 0x00711354: addiu $a1, $zero, 1
    goto label_0x711458;                                        // 0x00711358: b 0x711458
    /* nop */                                                   // 0x0071135c: nop 
label_0x711360:
    func_00579330();  // 579330                                 // 0x00711360: jal 0x579330
    a0 = s0;                                                    // 0x00711364: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x00711368: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x0071136c: jal 0x579010
    a1 = 1;                                                     // 0x00711370: addiu $a1, $zero, 1
    a0 = *(int8_t*)((s0) + 4);                                  // 0x00711374: lb $a0, 4($s0)
    v1 = 3;                                                     // 0x00711378: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x711458;                          // 0x0071137c: bne $a0, $v1, 0x711458
    /* nop */                                                   // 0x00711380: nop 
label_0x711384:
    at = 0x49 << 16;                                            // 0x00711384: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00711388: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0071138c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00711390: addiu $v0, $v0, -0x42d0
    a1 = *(uint16_t*)((s0) + 0x6c);                             // 0x00711394: lhu $a1, 0x6c($s0)
    v1 = a0 << 4;                                               // 0x00711398: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0071139c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x007113a0: sll $v1, $v1, 8
    func_005890f0();  // 5890f0                                 // 0x007113a4: jal 0x5890f0
    a0 = v0 + v1;                                               // 0x007113a8: addu $a0, $v0, $v1
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x007113ac: lw $v1, 0x60($s0)
    v0 = 0x49 << 16;                                            // 0x007113b0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007113b4: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x007113b8: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x007113bc: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x007113c0: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x007113c4: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x007113c8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x007113cc: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x007113d0: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x007113d4: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x007113d8: sw $v0, 0($v1)
label_0x7113dc:
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x007113dc: lw $v1, 0x60($s0)
    v0 = 0x49 << 16;                                            // 0x007113e0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007113e4: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x007113e8: addiu $a0, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x007113ec: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x007113f0: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x007113f4: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x007113f8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007113fc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00711400: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x00711404: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x711450;                           // 0x00711408: bnez $v0, 0x711450
    a0 = s0;                                                    // 0x0071140c: move $a0, $s0
    at = 0x3b << 16;                                            // 0x00711410: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x64);                              // 0x00711414: lw $v0, 0x64($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00711418: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x71144c;                          // 0x0071141c: bne $v1, $v0, 0x71144c
    v0 = v1 << 4;                                               // 0x00711420: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00711424: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x00711428: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0071142c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x00711430: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x00711434: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x00711438: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0071143c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00711440: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00711444: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00711448: sb $zero, 0($v0)
label_0x71144c:
    a0 = s0;                                                    // 0x0071144c: move $a0, $s0
label_0x711450:
    func_0058e1a0();  // 58e1a0                                 // 0x00711450: jal 0x58e1a0
    /* nop */                                                   // 0x00711454: nop 
label_0x711458:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711458: ld $ra, 0x10($sp)
label_0x71145c:
    s0 = *(vec128_t*)(sp);                                      // 0x0071145c: lq $s0, 0($sp)
    return;                                                     // 0x00711460: jr $ra
    sp = sp + 0x20;                                             // 0x00711464: addiu $sp, $sp, 0x20
}