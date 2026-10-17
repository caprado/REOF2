void func_00568830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568830: addiu $sp, $sp, -0x20
    v0 = 8;                                                     // 0x00568834: addiu $v0, $zero, 8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568838: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056883c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568840: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x56893c;                          // 0x00568844: beq $v1, $v0, 0x56893c
    s0 = a0;                                                    // 0x00568848: move $s0, $a0
    v0 = 4;                                                     // 0x0056884c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5688ec;                          // 0x00568850: beq $v1, $v0, 0x5688ec
    v0 = 3;                                                     // 0x00568854: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5688dc;                          // 0x00568858: beq $v1, $v0, 0x5688dc
    a0 = s0;                                                    // 0x0056885c: move $a0, $s0
    v0 = 2;                                                     // 0x00568860: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5688dc;                          // 0x00568864: beq $v1, $v0, 0x5688dc
    /* nop */                                                   // 0x00568868: nop 
    if (v1 == 0) goto label_0x56887c;                           // 0x0056886c: beqz $v1, 0x56887c
    /* nop */                                                   // 0x00568870: nop 
    goto label_0x5689a0;                                        // 0x00568874: b 0x5689a0
    v0 = 0;                                                     // 0x00568878: move $v0, $zero
label_0x56887c:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056887c: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568880: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568884: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568888: lui $v1, 0x73
    v1 = 0x00728ff8;  // v1 + -0x7008                           // 0x0056888c: addiu $v1, $v1, -0x7008
    v0 = 1;                                                     // 0x00568890: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568894: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568898: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0056889c: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x005688a0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005688a4: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005688a8: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005688ac: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x5688c8;                          // 0x005688b0: bne $v1, $v0, 0x5688c8
    /* nop */                                                   // 0x005688b4: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005688b8: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x005688bc: ori $v0, $v0, 0x200
    goto label_0x56899c;                                        // 0x005688c0: b 0x56899c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005688c4: sw $v0, 0xbbc($s0)
label_0x5688c8:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005688c8: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x005688cc: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x005688d0: and $v0, $v1, $v0
    goto label_0x56899c;                                        // 0x005688d4: b 0x56899c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005688d8: sw $v0, 0xbbc($s0)
label_0x5688dc:
    func_00636960();  // 636960                                 // 0x005688dc: jal 0x636960
    /* nop */                                                   // 0x005688e0: nop 
    goto label_0x56899c;                                        // 0x005688e4: b 0x56899c
    /* nop */                                                   // 0x005688e8: nop 
label_0x5688ec:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005688ec: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x005688f0: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x56899c;                           // 0x005688f4: bnez $v0, 0x56899c
    /* nop */                                                   // 0x005688f8: nop 
    func_00636960();  // 636960                                 // 0x005688fc: jal 0x636960
    /* nop */                                                   // 0x00568900: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568904: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568908: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x56899c;                            // 0x0056890c: bgtz $v0, 0x56899c
    /* nop */                                                   // 0x00568910: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568914: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568918: slti $at, $v0, 2
    if (at != 0) goto label_0x56899c;                           // 0x0056891c: bnez $at, 0x56899c
    v0 = 5;                                                     // 0x00568920: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568924: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568928: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056892c: jal 0x65d140
    a1 = 1;                                                     // 0x00568930: addiu $a1, $zero, 1
    goto label_0x5689a0;                                        // 0x00568934: b 0x5689a0
    v0 = 1;                                                     // 0x00568938: addiu $v0, $zero, 1
label_0x56893c:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056893c: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00568940: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x56899c;                           // 0x00568944: beqz $v0, 0x56899c
    v0 = v1 & 0x40;                                             // 0x00568948: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x56899c;                           // 0x0056894c: beqz $v0, 0x56899c
    at = 0x31 << 16;                                            // 0x00568950: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00568954: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00568958: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x0056895c: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00568960: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x00568964: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x00568968: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056896c: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00568970: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00568974: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00568978: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0056897c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00568980: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00568984: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00568988: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x0056898c: jal 0x6407b0
    a0 = s0;                                                    // 0x00568990: move $a0, $s0
    goto label_0x5689a0;                                        // 0x00568994: b 0x5689a0
    v0 = 1;                                                     // 0x00568998: addiu $v0, $zero, 1
label_0x56899c:
    v0 = 0;                                                     // 0x0056899c: move $v0, $zero
label_0x5689a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005689a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005689a4: lq $s0, 0($sp)
    return;                                                     // 0x005689a8: jr $ra
    sp = sp + 0x20;                                             // 0x005689ac: addiu $sp, $sp, 0x20
}