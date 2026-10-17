void func_001840a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4b0;                                           // 0x001840a8: addiu $sp, $sp, -0x4b0
    v0 = 1;                                                     // 0x001840ac: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x490) = fp;                            // 0x001840b0: sd $fp, 0x490($sp)
    *(uint64_t*)((sp) + 0x480) = s7;                            // 0x001840b4: sd $s7, 0x480($sp)
    fp = a3;                                                    // 0x001840b8: move $fp, $a3
    *(uint64_t*)((sp) + 0x470) = s6;                            // 0x001840bc: sd $s6, 0x470($sp)
    s7 = a0;                                                    // 0x001840c0: move $s7, $a0
    *(uint64_t*)((sp) + 0x460) = s5;                            // 0x001840c4: sd $s5, 0x460($sp)
    s6 = a2;                                                    // 0x001840c8: move $s6, $a2
    *(uint64_t*)((sp) + 0x450) = s4;                            // 0x001840cc: sd $s4, 0x450($sp)
    s5 = 0;                                                     // 0x001840d0: move $s5, $zero
    *(uint64_t*)((sp) + 0x440) = s3;                            // 0x001840d4: sd $s3, 0x440($sp)
    s4 = a1;                                                    // 0x001840d8: move $s4, $a1
    *(uint64_t*)((sp) + 0x430) = s2;                            // 0x001840dc: sd $s2, 0x430($sp)
    s3 = t0;                                                    // 0x001840e0: move $s3, $t0
    *(uint64_t*)((sp) + 0x4a0) = ra;                            // 0x001840e4: sd $ra, 0x4a0($sp)
    s2 = t1;                                                    // 0x001840e8: move $s2, $t1
    *(uint64_t*)((sp) + 0x420) = s1;                            // 0x001840ec: sd $s1, 0x420($sp)
    *(uint64_t*)((sp) + 0x410) = s0;                            // 0x001840f0: sd $s0, 0x410($sp)
    *(uint32_t*)((sp) + 0x400) = 0;                             // 0x001840f4: sw $zero, 0x400($sp)
    goto label_0x18428c;                                        // 0x001840f8: b 0x18428c
    *(uint32_t*)((sp) + 0x404) = v0;                            // 0x001840fc: sw $v0, 0x404($sp)
label_0x184100:
    a0 = s0;                                                    // 0x00184100: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x00184104: jal 0x10ab20
    a1 = a2 + -0x60a0;                                          // 0x00184108: addiu $a1, $a2, -0x60a0
    if (v0 != 0) goto label_0x1842d8;                           // 0x0018410c: bnez $v0, 0x1842d8
    s0 = sp + 0x240;                                            // 0x00184110: addiu $s0, $sp, 0x240
    func_0010ae00();  // 10ae00                                 // 0x00184114: jal 0x10ae00
    a0 = s0;                                                    // 0x00184118: move $a0, $s0
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x0018411c: sltiu $v0, $v0, 0x20
    if (v0 == 0) goto label_0x1842d8;                           // 0x00184120: beqz $v0, 0x1842d8
    a3 = 0x23 << 16;                                            // 0x00184124: lui $a3, 0x23
    a0 = s0;                                                    // 0x00184128: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x0018412c: jal 0x10ab20
    a1 = 0x00229f68;  // a3 + -0x6098                           // 0x00184130: addiu $a1, $a3, -0x6098
    if (v0 != 0) goto label_0x1842d8;                           // 0x00184134: bnez $v0, 0x1842d8
    s0 = sp;                                                    // 0x00184138: move $s0, $sp
label_0x18413c:
    if (s2 == 0) goto label_0x184250;                           // 0x0018413c: beqz $s2, 0x184250
    s1 = 0;                                                     // 0x00184140: move $s1, $zero
    v0 = *(uint16_t*)(s0);                                      // 0x00184144: lhu $v0, 0($s0)
label_0x184148:
    v0 = v0 & 0x8000;                                           // 0x00184148: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x18422c;                           // 0x0018414c: beqz $v0, 0x18422c
    a0 = fp;                                                    // 0x00184150: move $a0, $fp
    *(uint8_t*)((s0) + 0x5f) = 0;                               // 0x00184154: sb $zero, 0x5f($s0)
    func_0010ab20();  // 10ab20                                 // 0x00184158: jal 0x10ab20
    a1 = s0 + 0x40;                                             // 0x0018415c: addiu $a1, $s0, 0x40
    if (v0 != 0) goto label_0x184230;                           // 0x00184160: bnez $v0, 0x184230
    v0 = (0 < s2) ? 1 : 0;                                      // 0x00184164: slt $v0, $zero, $s2
    if (s4 == 0) goto label_0x18421c;                           // 0x00184168: beqz $s4, 0x18421c
    /* nop */                                                   // 0x0018416c: nop 
    a1 = s4;                                                    // 0x00184170: move $a1, $s4
    v0 = s0 | a1;                                               // 0x00184174: or $v0, $s0, $a1
    v0 = v0 & 7;                                                // 0x00184178: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x1841e4;                           // 0x0018417c: beqz $v0, 0x1841e4
    v1 = s0;                                                    // 0x00184180: move $v1, $s0
    v0 = s0 + 0x200;                                            // 0x00184184: addiu $v0, $s0, 0x200
label_0x184188:
    /* ldl $t0, 7($v1) */                                       // 0x00184188: ldl $t0, 7($v1)
    /* ldr $t0, 0($v1) */                                       // 0x0018418c: ldr $t0, 0($v1)
    /* ldl $a0, 0xf($v1) */                                     // 0x00184190: ldl $a0, 0xf($v1)
    /* ldr $a0, 8($v1) */                                       // 0x00184194: ldr $a0, 8($v1)
    /* ldl $a2, 0x17($v1) */                                    // 0x00184198: ldl $a2, 0x17($v1)
    /* ldr $a2, 0x10($v1) */                                    // 0x0018419c: ldr $a2, 0x10($v1)
    /* ldl $a3, 0x1f($v1) */                                    // 0x001841a0: ldl $a3, 0x1f($v1)
    /* ldr $a3, 0x18($v1) */                                    // 0x001841a4: ldr $a3, 0x18($v1)
    /* sdl $t0, 7($a1) */                                       // 0x001841a8: sdl $t0, 7($a1)
    /* sdr $t0, 0($a1) */                                       // 0x001841ac: sdr $t0, 0($a1)
    /* sdl $a0, 0xf($a1) */                                     // 0x001841b0: sdl $a0, 0xf($a1)
    /* sdr $a0, 8($a1) */                                       // 0x001841b4: sdr $a0, 8($a1)
    /* sdl $a2, 0x17($a1) */                                    // 0x001841b8: sdl $a2, 0x17($a1)
    /* sdr $a2, 0x10($a1) */                                    // 0x001841bc: sdr $a2, 0x10($a1)
    /* sdl $a3, 0x1f($a1) */                                    // 0x001841c0: sdl $a3, 0x1f($a1)
    /* sdr $a3, 0x18($a1) */                                    // 0x001841c4: sdr $a3, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x001841c8: addiu $v1, $v1, 0x20
    a1 = a1 + 0x20;                                             // 0x001841cc: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x001841d0: nop 
    if (v1 != v0) goto label_0x184188;                          // 0x001841d4: bne $v1, $v0, 0x184188
    /* nop */                                                   // 0x001841d8: nop 
    goto label_0x18421c;                                        // 0x001841dc: b 0x18421c
    /* nop */                                                   // 0x001841e0: nop 
label_0x1841e4:
    v0 = s0 + 0x200;                                            // 0x001841e4: addiu $v0, $s0, 0x200
label_0x1841e8:
    t0 = *(int64_t*)(v1);                                       // 0x001841e8: ld $t0, 0($v1)
    a0 = *(int64_t*)((v1) + 8);                                 // 0x001841ec: ld $a0, 8($v1)
    a2 = *(int64_t*)((v1) + 0x10);                              // 0x001841f0: ld $a2, 0x10($v1)
    a3 = *(int64_t*)((v1) + 0x18);                              // 0x001841f4: ld $a3, 0x18($v1)
    *(uint64_t*)(a1) = t0;                                      // 0x001841f8: sd $t0, 0($a1)
    *(uint64_t*)((a1) + 8) = a0;                                // 0x001841fc: sd $a0, 8($a1)
    *(uint64_t*)((a1) + 0x10) = a2;                             // 0x00184200: sd $a2, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = a3;                             // 0x00184204: sd $a3, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x00184208: addiu $v1, $v1, 0x20
    a1 = a1 + 0x20;                                             // 0x0018420c: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x00184210: nop 
    if (v1 != v0) goto label_0x1841e8;                          // 0x00184214: bne $v1, $v0, 0x1841e8
    /* nop */                                                   // 0x00184218: nop 
label_0x18421c:
    if (s6 != 0) { *(uint32_t*)(s6) = s5; goto label_0x184224; }  // 0x0018421c: bnezl $s6, 0x184224
    /* (delay slot executed only when the branch above is taken) */  // 0x00184220: sw $s5, 0($s6)
label_0x184224:
    goto label_0x1842ec;                                        // 0x00184224: b 0x1842ec
    v0 = 0;                                                     // 0x00184228: move $v0, $zero
label_0x18422c:
    v0 = (0 < s2) ? 1 : 0;                                      // 0x0018422c: slt $v0, $zero, $s2
label_0x184230:
    s1 = s1 + 1;                                                // 0x00184230: addiu $s1, $s1, 1
    s2 = s2 - v0;                                               // 0x00184234: subu $s2, $s2, $v0
    s0 = s0 + 0x200;                                            // 0x00184238: addiu $s0, $s0, 0x200
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x0018423c: slti $v0, $s1, 2
    if (v0 == 0) goto label_0x184250;                           // 0x00184240: beqz $v0, 0x184250
    s5 = s5 + 1;                                                // 0x00184244: addiu $s5, $s5, 1
    if (s2 != 0) { v0 = *(uint16_t*)(s0); goto label_0x184148; }  // 0x00184248: bnezl $s2, 0x184148
    /* (delay slot executed only when the branch above is taken) */  // 0x0018424c: lhu $v0, 0($s0)
label_0x184250:
    a1 = s3;                                                    // 0x00184250: move $a1, $s3
    a0 = s7;                                                    // 0x00184254: move $a0, $s7
    func_00182b88();  // 182b88                                 // 0x00184258: jal 0x182b88
    a2 = sp + 0x400;                                            // 0x0018425c: addiu $a2, $sp, 0x400
    v1 = *(int32_t*)((sp) + 0x400);                             // 0x00184260: lw $v1, 0x400($sp)
    if (v1 == 0) goto label_0x184274;                           // 0x00184264: beqz $v1, 0x184274
    s3 = v0;                                                    // 0x00184268: move $s3, $v0
    goto label_0x1842ec;                                        // 0x0018426c: b 0x1842ec
    v0 = v1;                                                    // 0x00184270: move $v0, $v1
label_0x184274:
    v0 = 0xffff << 16;                                          // 0x00184274: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x00184278: ori $v0, $v0, 0xffff
    if (s3 == v0) goto label_0x1842e4;                          // 0x0018427c: beq $s3, $v0, 0x1842e4
    v0 = 0x7fff << 16;                                          // 0x00184280: lui $v0, 0x7fff
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x00184284: ori $v0, $v0, 0xffff
    s3 = s3 & v0;                                               // 0x00184288: and $s3, $s3, $v0
label_0x18428c:
    a0 = s7;                                                    // 0x0018428c: move $a0, $s7
    a1 = sp;                                                    // 0x00184290: move $a1, $sp
    a2 = s3;                                                    // 0x00184294: move $a2, $s3
    func_00187390();  // 187390                                 // 0x00184298: jal 0x187390
    a3 = 1;                                                     // 0x0018429c: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x1842b4;                           // 0x001842a0: bnez $v0, 0x1842b4
    t0 = *(int32_t*)((sp) + 0x404);                             // 0x001842a4: lw $t0, 0x404($sp)
    v0 = 0x8101 << 16;                                          // 0x001842a8: lui $v0, 0x8101
    goto label_0x1842ec;                                        // 0x001842ac: b 0x1842ec
    v0 = 0x8101006f;  // v0 | 0x6f                              // 0x001842b0: ori $v0, $v0, 0x6f
label_0x1842b4:
    if (t0 == 0) goto label_0x18413c;                           // 0x001842b4: beqz $t0, 0x18413c
    s0 = sp;                                                    // 0x001842b8: move $s0, $sp
    s0 = sp + 0x40;                                             // 0x001842bc: addiu $s0, $sp, 0x40
    *(uint32_t*)((sp) + 0x404) = 0;                             // 0x001842c0: sw $zero, 0x404($sp)
    func_0010ae00();  // 10ae00                                 // 0x001842c4: jal 0x10ae00
    a0 = s0;                                                    // 0x001842c8: move $a0, $s0
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x001842cc: sltiu $v0, $v0, 0x20
    if (v0 != 0) goto label_0x184100;                           // 0x001842d0: bnez $v0, 0x184100
    a2 = 0x23 << 16;                                            // 0x001842d4: lui $a2, 0x23
label_0x1842d8:
    v0 = 0x8101 << 16;                                          // 0x001842d8: lui $v0, 0x8101
    goto label_0x1842ec;                                        // 0x001842dc: b 0x1842ec
    v0 = 0x81019002;  // v0 | 0x9002                            // 0x001842e0: ori $v0, $v0, 0x9002
label_0x1842e4:
    v0 = 0x8101 << 16;                                          // 0x001842e4: lui $v0, 0x8101
    v0 = 0x81010002;  // v0 | 2                                 // 0x001842e8: ori $v0, $v0, 2
label_0x1842ec:
    ra = *(int64_t*)((sp) + 0x4a0);                             // 0x001842ec: ld $ra, 0x4a0($sp)
    fp = *(int64_t*)((sp) + 0x490);                             // 0x001842f0: ld $fp, 0x490($sp)
    s7 = *(int64_t*)((sp) + 0x480);                             // 0x001842f4: ld $s7, 0x480($sp)
    s6 = *(int64_t*)((sp) + 0x470);                             // 0x001842f8: ld $s6, 0x470($sp)
    s5 = *(int64_t*)((sp) + 0x460);                             // 0x001842fc: ld $s5, 0x460($sp)
    s4 = *(int64_t*)((sp) + 0x450);                             // 0x00184300: ld $s4, 0x450($sp)
    s3 = *(int64_t*)((sp) + 0x440);                             // 0x00184304: ld $s3, 0x440($sp)
    s2 = *(int64_t*)((sp) + 0x430);                             // 0x00184308: ld $s2, 0x430($sp)
    s1 = *(int64_t*)((sp) + 0x420);                             // 0x0018430c: ld $s1, 0x420($sp)
    s0 = *(int64_t*)((sp) + 0x410);                             // 0x00184310: ld $s0, 0x410($sp)
    return;                                                     // 0x00184314: jr $ra
    sp = sp + 0x4b0;                                            // 0x00184318: addiu $sp, $sp, 0x4b0
}