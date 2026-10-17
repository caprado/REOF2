void func_00569130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569130: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x00569134: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569138: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056913c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569140: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x56923c;                          // 0x00569144: beq $v1, $v0, 0x56923c
    s0 = a0;                                                    // 0x00569148: move $s0, $a0
    v0 = 4;                                                     // 0x0056914c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5691ec;                          // 0x00569150: beq $v1, $v0, 0x5691ec
    v0 = 3;                                                     // 0x00569154: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5691dc;                          // 0x00569158: beq $v1, $v0, 0x5691dc
    a0 = s0;                                                    // 0x0056915c: move $a0, $s0
    v0 = 2;                                                     // 0x00569160: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5691dc;                          // 0x00569164: beq $v1, $v0, 0x5691dc
    /* nop */                                                   // 0x00569168: nop 
    if (v1 == 0) goto label_0x56917c;                           // 0x0056916c: beqz $v1, 0x56917c
    /* nop */                                                   // 0x00569170: nop 
    goto label_0x5692a0;                                        // 0x00569174: b 0x5692a0
    v0 = 0;                                                     // 0x00569178: move $v0, $zero
label_0x56917c:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056917c: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00569180: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00569184: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00569188: lui $v1, 0x73
    v1 = 0x00729040;  // v1 + -0x6fc0                           // 0x0056918c: addiu $v1, $v1, -0x6fc0
    v0 = 1;                                                     // 0x00569190: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00569194: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00569198: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0056919c: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x005691a0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005691a4: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005691a8: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005691ac: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x5691c8;                          // 0x005691b0: bne $v1, $v0, 0x5691c8
    /* nop */                                                   // 0x005691b4: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005691b8: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x005691bc: ori $v0, $v0, 0x200
    goto label_0x56929c;                                        // 0x005691c0: b 0x56929c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005691c4: sw $v0, 0xbbc($s0)
label_0x5691c8:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005691c8: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x005691cc: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x005691d0: and $v0, $v1, $v0
    goto label_0x56929c;                                        // 0x005691d4: b 0x56929c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005691d8: sw $v0, 0xbbc($s0)
label_0x5691dc:
    func_00636960();  // 636960                                 // 0x005691dc: jal 0x636960
    /* nop */                                                   // 0x005691e0: nop 
    goto label_0x56929c;                                        // 0x005691e4: b 0x56929c
    /* nop */                                                   // 0x005691e8: nop 
label_0x5691ec:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005691ec: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x005691f0: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x56929c;                           // 0x005691f4: bnez $v0, 0x56929c
    /* nop */                                                   // 0x005691f8: nop 
    func_00636960();  // 636960                                 // 0x005691fc: jal 0x636960
    /* nop */                                                   // 0x00569200: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00569204: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00569208: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x56929c;                            // 0x0056920c: bgtz $v0, 0x56929c
    /* nop */                                                   // 0x00569210: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00569214: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00569218: slti $at, $v0, 2
    if (at != 0) goto label_0x56929c;                           // 0x0056921c: bnez $at, 0x56929c
    v0 = 5;                                                     // 0x00569220: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00569224: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569228: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056922c: jal 0x65d140
    a1 = 1;                                                     // 0x00569230: addiu $a1, $zero, 1
    goto label_0x5692a0;                                        // 0x00569234: b 0x5692a0
    v0 = 1;                                                     // 0x00569238: addiu $v0, $zero, 1
label_0x56923c:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056923c: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00569240: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x56929c;                           // 0x00569244: beqz $v0, 0x56929c
    v0 = v1 & 0x40;                                             // 0x00569248: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x56929c;                           // 0x0056924c: beqz $v0, 0x56929c
    at = 0x31 << 16;                                            // 0x00569250: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00569254: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00569258: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x0056925c: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00569260: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x00569264: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x00569268: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056926c: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00569270: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00569274: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00569278: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0056927c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00569280: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00569284: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00569288: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x0056928c: jal 0x6407b0
    a0 = s0;                                                    // 0x00569290: move $a0, $s0
    goto label_0x5692a0;                                        // 0x00569294: b 0x5692a0
    v0 = 1;                                                     // 0x00569298: addiu $v0, $zero, 1
label_0x56929c:
    v0 = 0;                                                     // 0x0056929c: move $v0, $zero
label_0x5692a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005692a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005692a4: lq $s0, 0($sp)
    return;                                                     // 0x005692a8: jr $ra
    sp = sp + 0x20;                                             // 0x005692ac: addiu $sp, $sp, 0x20
}