void func_00550110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00550110: addiu $sp, $sp, -0x60
    v0 = 0x80;                                                  // 0x00550114: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00550118: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055011c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00550120: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00550124: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550128: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0055012c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00550130: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00550134: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x550148;                          // 0x00550138: bne $v1, $v0, 0x550148
    s1 = a3;                                                    // 0x0055013c: move $s1, $a3
    goto label_0x550534;                                        // 0x00550140: b 0x550534
    v0 = 0;                                                     // 0x00550144: move $v0, $zero
label_0x550148:
    a3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00550148: lw $a3, -0x61a8($gp)
    a2 = a0 & 0xff;                                             // 0x0055014c: andi $a2, $a0, 0xff
    a1 = t0 & 0xff;                                             // 0x00550150: andi $a1, $t0, 0xff
    s0 = 0;                                                     // 0x00550154: move $s0, $zero
    goto label_0x5501bc;                                        // 0x00550158: b 0x5501bc
    v1 = 2;                                                     // 0x0055015c: addiu $v1, $zero, 2
label_0x550160:
    a0 = *(uint8_t*)((a3) + 0x30);                              // 0x00550160: lbu $a0, 0x30($a3)
    if (a0 != 0) goto label_0x550188;                           // 0x00550164: bnez $a0, 0x550188
    /* nop */                                                   // 0x00550168: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x0055016c: lw $v0, 0x40($a3)
    if (v0 != a2) goto label_0x550180;                          // 0x00550170: bne $v0, $a2, 0x550180
    /* nop */                                                   // 0x00550174: nop 
    goto label_0x550188;                                        // 0x00550178: b 0x550188
    s0 = a3;                                                    // 0x0055017c: move $s0, $a3
label_0x550180:
    goto label_0x5501bc;                                        // 0x00550180: b 0x5501bc
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x00550184: lw $a3, 0x28($a3)
label_0x550188:
    if (a0 != v1) goto label_0x5501b8;                          // 0x00550188: bne $a0, $v1, 0x5501b8
    /* nop */                                                   // 0x0055018c: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x00550190: lw $v0, 0x40($a3)
    if (v0 != a2) goto label_0x5501b0;                          // 0x00550194: bne $v0, $a2, 0x5501b0
    /* nop */                                                   // 0x00550198: nop 
    v0 = *(int32_t*)((a3) + 0x50);                              // 0x0055019c: lw $v0, 0x50($a3)
    if (v0 != a1) goto label_0x5501b0;                          // 0x005501a0: bne $v0, $a1, 0x5501b0
    /* nop */                                                   // 0x005501a4: nop 
    goto label_0x5501b8;                                        // 0x005501a8: b 0x5501b8
    s0 = a3;                                                    // 0x005501ac: move $s0, $a3
label_0x5501b0:
    goto label_0x5501bc;                                        // 0x005501b0: b 0x5501bc
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x005501b4: lw $a3, 0x28($a3)
label_0x5501b8:
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x005501b8: lw $a3, 0x28($a3)
label_0x5501bc:
    if (a3 != 0) goto label_0x550160;                           // 0x005501bc: bnez $a3, 0x550160
    /* nop */                                                   // 0x005501c0: nop 
    if (s0 != 0) goto label_0x5501d4;                           // 0x005501c4: bnez $s0, 0x5501d4
    v0 = 0;                                                     // 0x005501c8: move $v0, $zero
    goto label_0x550538;                                        // 0x005501cc: b 0x550538
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005501d0: ld $ra, 0x40($sp)
label_0x5501d4:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x005501d4: lbu $v0, 0x30($s0)
    if (v0 != 0) goto label_0x550208;                           // 0x005501d8: bnez $v0, 0x550208
    /* nop */                                                   // 0x005501dc: nop 
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x005501e0: lw $v1, 0x4c($s0)
    v0 = 0x47 << 16;                                            // 0x005501e4: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005501e8: addiu $v0, $v0, 0x47e0
    a0 = s2;                                                    // 0x005501ec: move $a0, $s2
    v1 = v1 << 6;                                               // 0x005501f0: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005501f4: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x005501f8: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x005501fc: addiu $a1, $v0, 0xb20
    goto label_0x55022c;                                        // 0x00550200: b 0x55022c
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00550204: lbu $v1, 2($s3)
label_0x550208:
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x00550208: lw $v1, 0x44($s0)
    v0 = 0x47 << 16;                                            // 0x0055020c: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00550210: addiu $v0, $v0, 0x47e0
    a0 = s2;                                                    // 0x00550214: move $a0, $s2
    v1 = v1 << 6;                                               // 0x00550218: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0055021c: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x00550220: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00550224: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00550228: lbu $v1, 2($s3)
label_0x55022c:
    v0 = 2;                                                     // 0x0055022c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5502ec;                          // 0x00550230: beq $v1, $v0, 0x5502ec
    v0 = 1;                                                     // 0x00550234: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x550248;                          // 0x00550238: beq $v1, $v0, 0x550248
    /* nop */                                                   // 0x0055023c: nop 
    goto label_0x550518;                                        // 0x00550240: b 0x550518
    v0 = 0;                                                     // 0x00550244: move $v0, $zero
label_0x550248:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x00550248: lbu $v0, 0x30($s0)
    if (v0 != 0) goto label_0x5502a4;                           // 0x0055024c: bnez $v0, 0x5502a4
    /* nop */                                                   // 0x00550250: nop 
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x00550254: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x00550258: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0055025c: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x00550260: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00550264: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x00550268: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x50;                                             // 0x0055026c: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x00550270: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00550274: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00550278: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0055027c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00550280: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00550284: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00550288: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0055028c: addiu $a2, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x00550290: lw $v0, 0x58($s0)
    v0 = v0 + -0x8000;                                          // 0x00550294: addiu $v0, $v0, -0x8000
    v0 = v0 & 0xffff;                                           // 0x00550298: andi $v0, $v0, 0xffff
    goto label_0x550520;                                        // 0x0055029c: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x005502a0: sw $v0, 0($s1)
label_0x5502a4:
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x005502a4: lw $a3, 0x48($s0)
    v0 = 0x47 << 16;                                            // 0x005502a8: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x005502ac: lw $v1, 0x44($s0)
    a1 = 0x72 << 16;                                            // 0x005502b0: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005502b4: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x005502b8: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x50;                                             // 0x005502bc: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x005502c0: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005502c4: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005502c8: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005502cc: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005502d0: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005502d4: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005502d8: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005502dc: addiu $a2, $v0, 0xb20
    v0 = *(uint16_t*)((s0) + 0x4c);                             // 0x005502e0: lhu $v0, 0x4c($s0)
    goto label_0x550520;                                        // 0x005502e4: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x005502e8: sw $v0, 0($s1)
label_0x5502ec:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005502ec: lbu $v1, 3($s3)
    v0 = 0x2b;                                                  // 0x005502f0: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x550474;                          // 0x005502f4: beq $v1, $v0, 0x550474
    v0 = 0x29;                                                  // 0x005502f8: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x5503d0;                          // 0x005502fc: beq $v1, $v0, 0x5503d0
    /* nop */                                                   // 0x00550300: nop 
    v0 = 0x2d;                                                  // 0x00550304: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x55032c;                          // 0x00550308: beq $v1, $v0, 0x55032c
    v0 = 0x16;                                                  // 0x0055030c: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x55032c;                          // 0x00550310: beq $v1, $v0, 0x55032c
    /* nop */                                                   // 0x00550314: nop 
    v0 = 1;                                                     // 0x00550318: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55032c;                          // 0x0055031c: beq $v1, $v0, 0x55032c
    /* nop */                                                   // 0x00550320: nop 
    goto label_0x550524;                                        // 0x00550324: b 0x550524
    a0 = s2;                                                    // 0x00550328: move $a0, $s2
label_0x55032c:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x0055032c: lbu $v0, 0x30($s0)
    if (v0 != 0) goto label_0x550388;                           // 0x00550330: bnez $v0, 0x550388
    /* nop */                                                   // 0x00550334: nop 
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x00550338: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x0055033c: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x00550340: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x00550344: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00550348: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0055034c: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x50;                                             // 0x00550350: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x00550354: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00550358: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0055035c: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00550360: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00550364: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00550368: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0055036c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00550370: addiu $a2, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x00550374: lw $v0, 0x58($s0)
    v0 = v0 + -0x8000;                                          // 0x00550378: addiu $v0, $v0, -0x8000
    v0 = v0 & 0xffff;                                           // 0x0055037c: andi $v0, $v0, 0xffff
    goto label_0x550520;                                        // 0x00550380: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x00550384: sw $v0, 0($s1)
label_0x550388:
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x00550388: lw $a3, 0x48($s0)
    v0 = 0x47 << 16;                                            // 0x0055038c: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x00550390: lw $v1, 0x44($s0)
    a1 = 0x72 << 16;                                            // 0x00550394: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00550398: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0055039c: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x50;                                             // 0x005503a0: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x005503a4: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005503a8: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005503ac: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005503b0: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005503b4: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005503b8: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005503bc: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005503c0: addiu $a2, $v0, 0xb20
    v0 = *(uint16_t*)((s0) + 0x4c);                             // 0x005503c4: lhu $v0, 0x4c($s0)
    goto label_0x550520;                                        // 0x005503c8: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x005503cc: sw $v0, 0($s1)
label_0x5503d0:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x005503d0: lbu $v0, 0x30($s0)
    if (v0 != 0) goto label_0x55042c;                           // 0x005503d4: bnez $v0, 0x55042c
    /* nop */                                                   // 0x005503d8: nop 
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x005503dc: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x005503e0: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x005503e4: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x005503e8: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005503ec: addiu $v0, $v0, 0x47e0
    a1 = 0x007195b0;  // a1 + -0x6a50                           // 0x005503f0: addiu $a1, $a1, -0x6a50
    a0 = sp + 0x50;                                             // 0x005503f4: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x005503f8: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005503fc: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00550400: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00550404: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00550408: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0055040c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00550410: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00550414: addiu $a2, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x00550418: lw $v0, 0x58($s0)
    v0 = v0 + -0x8000;                                          // 0x0055041c: addiu $v0, $v0, -0x8000
    v0 = v0 & 0xffff;                                           // 0x00550420: andi $v0, $v0, 0xffff
    goto label_0x550520;                                        // 0x00550424: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x00550428: sw $v0, 0($s1)
label_0x55042c:
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x0055042c: lw $a3, 0x48($s0)
    v0 = 0x47 << 16;                                            // 0x00550430: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x00550434: lw $v1, 0x44($s0)
    a1 = 0x72 << 16;                                            // 0x00550438: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0055043c: addiu $v0, $v0, 0x47e0
    a1 = 0x007195b0;  // a1 + -0x6a50                           // 0x00550440: addiu $a1, $a1, -0x6a50
    a0 = sp + 0x50;                                             // 0x00550444: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x00550448: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0055044c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00550450: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00550454: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00550458: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0055045c: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00550460: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00550464: addiu $a2, $v0, 0xb20
    v0 = *(uint16_t*)((s0) + 0x4c);                             // 0x00550468: lhu $v0, 0x4c($s0)
    goto label_0x550520;                                        // 0x0055046c: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x00550470: sw $v0, 0($s1)
label_0x550474:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x00550474: lbu $v0, 0x30($s0)
    if (v0 != 0) goto label_0x5504d0;                           // 0x00550478: bnez $v0, 0x5504d0
    /* nop */                                                   // 0x0055047c: nop 
    a3 = *(int32_t*)((s0) + 0x54);                              // 0x00550480: lw $a3, 0x54($s0)
    v0 = 0x47 << 16;                                            // 0x00550484: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x00550488: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x0055048c: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00550490: addiu $v0, $v0, 0x47e0
    a1 = 0x00719610;  // a1 + -0x69f0                           // 0x00550494: addiu $a1, $a1, -0x69f0
    a0 = sp + 0x50;                                             // 0x00550498: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x0055049c: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005504a0: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005504a4: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005504a8: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005504ac: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005504b0: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005504b4: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005504b8: addiu $a2, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x005504bc: lw $v0, 0x58($s0)
    v0 = v0 + -0x8000;                                          // 0x005504c0: addiu $v0, $v0, -0x8000
    v0 = v0 & 0xffff;                                           // 0x005504c4: andi $v0, $v0, 0xffff
    goto label_0x550520;                                        // 0x005504c8: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x005504cc: sw $v0, 0($s1)
label_0x5504d0:
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x005504d0: lw $a3, 0x48($s0)
    v0 = 0x47 << 16;                                            // 0x005504d4: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x005504d8: lw $v1, 0x44($s0)
    a1 = 0x72 << 16;                                            // 0x005504dc: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005504e0: addiu $v0, $v0, 0x47e0
    a1 = 0x00719610;  // a1 + -0x69f0                           // 0x005504e4: addiu $a1, $a1, -0x69f0
    a0 = sp + 0x50;                                             // 0x005504e8: addiu $a0, $sp, 0x50
    a2 = a3 << 1;                                               // 0x005504ec: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005504f0: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005504f4: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005504f8: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005504fc: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00550500: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00550504: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00550508: addiu $a2, $v0, 0xb20
    v0 = *(uint16_t*)((s0) + 0x4c);                             // 0x0055050c: lhu $v0, 0x4c($s0)
    goto label_0x550520;                                        // 0x00550510: b 0x550520
    *(uint32_t*)(s1) = v0;                                      // 0x00550514: sw $v0, 0($s1)
label_0x550518:
    goto label_0x550534;                                        // 0x00550518: b 0x550534
    /* nop */                                                   // 0x0055051c: nop 
label_0x550520:
    a0 = s2;                                                    // 0x00550520: move $a0, $s2
label_0x550524:
    a1 = s2;                                                    // 0x00550524: move $a1, $s2
    func_003434f0();  // 3434f0                                 // 0x00550528: jal 0x3434f0
    a2 = sp + 0x50;                                             // 0x0055052c: addiu $a2, $sp, 0x50
    v0 = 1;                                                     // 0x00550530: addiu $v0, $zero, 1
label_0x550534:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00550534: ld $ra, 0x40($sp)
label_0x550538:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00550538: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055053c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550540: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550544: lq $s0, 0($sp)
    return;                                                     // 0x00550548: jr $ra
    sp = sp + 0x60;                                             // 0x0055054c: addiu $sp, $sp, 0x60
}