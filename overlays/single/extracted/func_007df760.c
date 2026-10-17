void func_007df760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df768: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df76c: lbu $a1, 0x101a($a0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x007df770: sltiu $at, $a1, 6
    if (at == 0) goto label_0x7df9bc;                           // 0x007df774: beqz $at, 0x7df9bc
    s0 = a0;                                                    // 0x007df778: move $s0, $a0
    v1 = 0x7f << 16;                                            // 0x007df77c: lui $v1, 0x7f
    v0 = a1 << 2;                                               // 0x007df780: sll $v0, $a1, 2
    v1 = 0x007f2ab0;  // v1 + 0x2ab0                            // 0x007df784: addiu $v1, $v1, 0x2ab0
    v0 = v0 + v1;                                               // 0x007df788: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007df78c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007df790: jr $v0
    /* nop */                                                   // 0x007df794: nop 
label_0x7df798:
    v0 = a1 + 1;                                                // 0x007df798: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007df79c: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df7a0: sb $v0, 0x101a($s0)
    a2 = 0x5a;                                                  // 0x007df7a4: addiu $a2, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df7a8: sb $zero, 0x101b($s0)
    v0 = 0x72 << 16;                                            // 0x007df7ac: lui $v0, 0x72
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007df7b0: lbu $a3, 0x37ac($at)
    a1 = 0xb4;                                                  // 0x007df7b4: addiu $a1, $zero, 0xb4
    a0 = 0x384;                                                 // 0x007df7b8: addiu $a0, $zero, 0x384
    v1 = 0x708;                                                 // 0x007df7bc: addiu $v1, $zero, 0x708
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007df7c0: addiu $v0, $v0, 0x6f90
    if (a3 == 0) a2 = a1;                                       // 0x007df7c4: movz $a2, $a1, $a3
    at = 0x31 << 16;                                            // 0x007df7c8: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a2;                           // 0x007df7cc: sh $a2, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007df7d0: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x007df7d4: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0x105c) = a0;                           // 0x007df7d8: sh $a0, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df7dc: sh $zero, 0x1060($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007df7e0: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007df7e4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007df7e8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007df7ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007df7f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007df7f4: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007df7f8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7df860;                           // 0x007df7fc: beqz $v0, 0x7df860
    /* nop */                                                   // 0x007df800: nop 
    v0 = *(uint8_t*)((s0) + 0x106c);                            // 0x007df804: lbu $v0, 0x106c($s0)
    if (v0 != 0) goto label_0x7df81c;                           // 0x007df808: bnez $v0, 0x7df81c
    a0 = 1;                                                     // 0x007df80c: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x007df810: addiu $v0, $zero, 1
    goto label_0x7df9c4;                                        // 0x007df814: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df818: sb $v0, 0x101a($s0)
label_0x7df81c:
    func_001ae5c0();  // 1ae5c0                                 // 0x007df81c: jal 0x1ae5c0
    /* nop */                                                   // 0x007df820: nop 
    v1 = v0 & 0xffff;                                           // 0x007df824: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007df828: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007df82c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007df830: nop 
    /* nop */                                                   // 0x007df834: nop 
    v0 = hi;                                                    // 0x007df838: mfhi $v0
    at = (v0 < 0x5a) ? 1 : 0;                                   // 0x007df83c: slti $at, $v0, 0x5a
    if (at == 0) goto label_0x7df854;                           // 0x007df840: beqz $at, 0x7df854
    /* nop */                                                   // 0x007df844: nop 
    v0 = 2;                                                     // 0x007df848: addiu $v0, $zero, 2
    goto label_0x7df9c4;                                        // 0x007df84c: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df850: sb $v0, 0x101a($s0)
label_0x7df854:
    v0 = 3;                                                     // 0x007df854: addiu $v0, $zero, 3
    goto label_0x7df9c4;                                        // 0x007df858: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df85c: sb $v0, 0x101a($s0)
label_0x7df860:
    v1 = *(uint8_t*)((s0) + 0x106c);                            // 0x007df860: lbu $v1, 0x106c($s0)
    v0 = 2;                                                     // 0x007df864: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7df8dc;                          // 0x007df868: beq $v1, $v0, 0x7df8dc
    a0 = 1;                                                     // 0x007df86c: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x007df870: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x7df894;                          // 0x007df874: beq $v1, $a0, 0x7df894
    /* nop */                                                   // 0x007df878: nop 
    if (v1 == 0) goto label_0x7df88c;                           // 0x007df87c: beqz $v1, 0x7df88c
    v0 = 4;                                                     // 0x007df880: addiu $v0, $zero, 4
    goto label_0x7df8d8;                                        // 0x007df884: b 0x7df8d8
    /* nop */                                                   // 0x007df888: nop 
label_0x7df88c:
    goto label_0x7df9c4;                                        // 0x007df88c: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df890: sb $v0, 0x101a($s0)
label_0x7df894:
    func_001ae5c0();  // 1ae5c0                                 // 0x007df894: jal 0x1ae5c0
    /* nop */                                                   // 0x007df898: nop 
    v1 = v0 & 0xffff;                                           // 0x007df89c: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007df8a0: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007df8a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x007df8a8: nop 
    /* nop */                                                   // 0x007df8ac: nop 
    v0 = hi;                                                    // 0x007df8b0: mfhi $v0
    at = (v0 < 0x1e) ? 1 : 0;                                   // 0x007df8b4: slti $at, $v0, 0x1e
    if (at == 0) goto label_0x7df8cc;                           // 0x007df8b8: beqz $at, 0x7df8cc
    /* nop */                                                   // 0x007df8bc: nop 
    v0 = 3;                                                     // 0x007df8c0: addiu $v0, $zero, 3
    goto label_0x7df9c4;                                        // 0x007df8c4: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df8c8: sb $v0, 0x101a($s0)
label_0x7df8cc:
    v0 = 4;                                                     // 0x007df8cc: addiu $v0, $zero, 4
    goto label_0x7df9c4;                                        // 0x007df8d0: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df8d4: sb $v0, 0x101a($s0)
label_0x7df8d8:
    a0 = 1;                                                     // 0x007df8d8: addiu $a0, $zero, 1
label_0x7df8dc:
    func_001ae5c0();  // 1ae5c0                                 // 0x007df8dc: jal 0x1ae5c0
    /* nop */                                                   // 0x007df8e0: nop 
    v1 = v0 & 0xffff;                                           // 0x007df8e4: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007df8e8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007df8ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x007df8f0: nop 
    /* nop */                                                   // 0x007df8f4: nop 
    v0 = hi;                                                    // 0x007df8f8: mfhi $v0
    at = (v0 < 0x1e) ? 1 : 0;                                   // 0x007df8fc: slti $at, $v0, 0x1e
    if (at == 0) goto label_0x7df92c;                           // 0x007df900: beqz $at, 0x7df92c
    /* nop */                                                   // 0x007df904: nop 
    v0 = 5;                                                     // 0x007df908: addiu $v0, $zero, 5
    at = 0x31 << 16;                                            // 0x007df90c: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df910: sb $v0, 0x101a($s0)
    v1 = 0x5a;                                                  // 0x007df914: addiu $v1, $zero, 0x5a
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007df918: lbu $a0, 0x37ac($at)
    v0 = 0xb4;                                                  // 0x007df91c: addiu $v0, $zero, 0xb4
    if (a0 == 0) v1 = v0;                                       // 0x007df920: movz $v1, $v0, $a0
    goto label_0x7df9c4;                                        // 0x007df924: b 0x7df9c4
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007df928: sh $v1, 0x105e($s0)
label_0x7df92c:
    v0 = 4;                                                     // 0x007df92c: addiu $v0, $zero, 4
    goto label_0x7df9c4;                                        // 0x007df930: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df934: sb $v0, 0x101a($s0)
label_0x7df938:
    func_007e2120();  // 7e2120                                 // 0x007df938: jal 0x7e2120
    a1 = 9;                                                     // 0x007df93c: addiu $a1, $zero, 9
    if (v0 == 0) goto label_0x7df9c4;                           // 0x007df940: beqz $v0, 0x7df9c4
    /* nop */                                                   // 0x007df944: nop 
    goto label_0x7dfa20;                                        // 0x007df948: b 0x7dfa20
    v0 = 1;                                                     // 0x007df94c: addiu $v0, $zero, 1
label_0x7df950:
    func_007e2120();  // 7e2120                                 // 0x007df950: jal 0x7e2120
    a1 = 0x14;                                                  // 0x007df954: addiu $a1, $zero, 0x14
    if (v0 == 0) goto label_0x7df9c4;                           // 0x007df958: beqz $v0, 0x7df9c4
    /* nop */                                                   // 0x007df95c: nop 
    goto label_0x7dfa20;                                        // 0x007df960: b 0x7dfa20
    v0 = 1;                                                     // 0x007df964: addiu $v0, $zero, 1
label_0x7df968:
    func_007e2120();  // 7e2120                                 // 0x007df968: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007df96c: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7df9c4;                           // 0x007df970: beqz $v0, 0x7df9c4
    /* nop */                                                   // 0x007df974: nop 
    goto label_0x7dfa20;                                        // 0x007df978: b 0x7dfa20
    v0 = 1;                                                     // 0x007df97c: addiu $v0, $zero, 1
label_0x7df980:
    func_007e2120();  // 7e2120                                 // 0x007df980: jal 0x7e2120
    a1 = 0x14;                                                  // 0x007df984: addiu $a1, $zero, 0x14
    if (v0 == 0) goto label_0x7df9c4;                           // 0x007df988: beqz $v0, 0x7df9c4
    /* nop */                                                   // 0x007df98c: nop 
    v0 = 3;                                                     // 0x007df990: addiu $v0, $zero, 3
    goto label_0x7df9c4;                                        // 0x007df994: b 0x7df9c4
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df998: sb $v0, 0x101a($s0)
label_0x7df99c:
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007df99c: lhu $v0, 0x105e($s0)
    if (v0 == 0) goto label_0x7df9b4;                           // 0x007df9a0: beqz $v0, 0x7df9b4
    /* nop */                                                   // 0x007df9a4: nop 
    v0 = v0 + -1;                                               // 0x007df9a8: addiu $v0, $v0, -1
    goto label_0x7df9c4;                                        // 0x007df9ac: b 0x7df9c4
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007df9b0: sh $v0, 0x105e($s0)
label_0x7df9b4:
    goto label_0x7dfa20;                                        // 0x007df9b4: b 0x7dfa20
    v0 = 1;                                                     // 0x007df9b8: addiu $v0, $zero, 1
label_0x7df9bc:
    goto label_0x7dfa20;                                        // 0x007df9bc: b 0x7dfa20
    v0 = 1;                                                     // 0x007df9c0: addiu $v0, $zero, 1
label_0x7df9c4:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df9c4: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7dfa20;                           // 0x007df9c8: blez $v0, 0x7dfa20
    v0 = 0;                                                     // 0x007df9cc: move $v0, $zero
    a0 = s0;                                                    // 0x007df9d0: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df9d4: jal 0x7e3080
    a1 = 0;                                                     // 0x007df9d8: move $a1, $zero
    if (v0 == 0) goto label_0x7dfa1c;                           // 0x007df9dc: beqz $v0, 0x7dfa1c
    a0 = s0;                                                    // 0x007df9e0: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df9e4: jal 0x7e2110
    a1 = 2;                                                     // 0x007df9e8: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df9fc;                           // 0x007df9ec: beqz $v0, 0x7df9fc
    /* nop */                                                   // 0x007df9f0: nop 
    goto label_0x7dfa20;                                        // 0x007df9f4: b 0x7dfa20
    v0 = 0;                                                     // 0x007df9f8: move $v0, $zero
label_0x7df9fc:
    v0 = 0xeff << 16;                                           // 0x007df9fc: lui $v0, 0xeff
    a0 = s0;                                                    // 0x007dfa00: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dfa04: jal 0x7e1bf0
    a1 = 0x0effdf04;  // v0 | 0xdf04                            // 0x007dfa08: ori $a1, $v0, 0xdf04
    if (v0 == 0) goto label_0x7dfa1c;                           // 0x007dfa0c: beqz $v0, 0x7dfa1c
    /* nop */                                                   // 0x007dfa10: nop 
    goto label_0x7dfa20;                                        // 0x007dfa14: b 0x7dfa20
    v0 = 1;                                                     // 0x007dfa18: addiu $v0, $zero, 1
label_0x7dfa1c:
    v0 = 0;                                                     // 0x007dfa1c: move $v0, $zero
label_0x7dfa20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dfa20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dfa24: lq $s0, 0($sp)
    return;                                                     // 0x007dfa28: jr $ra
    sp = sp + 0x20;                                             // 0x007dfa2c: addiu $sp, $sp, 0x20
}