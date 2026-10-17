void func_0058c850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058c850: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058c854: sd $ra, 0($sp)
    t0 = *(int32_t*)((a0) + 0x24);                              // 0x0058c858: lw $t0, 0x24($a0)
    if (t0 == 0) goto label_0x58c9d8;                           // 0x0058c85c: beqz $t0, 0x58c9d8
    /* nop */                                                   // 0x0058c860: nop 
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0058c864: lhu $v1, 0x546($a0)
    a1 = 1;                                                     // 0x0058c868: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x0058c86c: addiu $a2, $zero, 2
    v1 = v1 | 0x24;                                             // 0x0058c870: ori $v1, $v1, 0x24
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0058c874: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0058c878: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x0058c87c: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0058c880: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0058c884: sb $a1, 0xc9e($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c888: lbu $a3, 0xa($a0)
    if (a3 == a2) goto label_0x58c9b4;                          // 0x0058c88c: beq $a3, $a2, 0x58c9b4
    /* nop */                                                   // 0x0058c890: nop 
    if (a3 == a1) goto label_0x58c8f4;                          // 0x0058c894: beq $a3, $a1, 0x58c8f4
    /* nop */                                                   // 0x0058c898: nop 
    if (a3 == 0) goto label_0x58c8ac;                           // 0x0058c89c: beqz $a3, 0x58c8ac
    /* nop */                                                   // 0x0058c8a0: nop 
    goto label_0x58c9dc;                                        // 0x0058c8a4: b 0x58c9dc
    ra = *(int64_t*)(sp);                                       // 0x0058c8a8: ld $ra, 0($sp)
label_0x58c8ac:
    a2 = *(uint8_t*)((t0) + 0x54b);                             // 0x0058c8ac: lbu $a2, 0x54b($t0)
    v1 = 0xb0;                                                  // 0x0058c8b0: addiu $v1, $zero, 0xb0
    if (a2 == v1) goto label_0x58c8cc;                          // 0x0058c8b4: beq $a2, $v1, 0x58c8cc
    v1 = a3 + 1;                                                // 0x0058c8b8: addiu $v1, $a3, 1
    func_0058d2d0();  // 58d2d0                                 // 0x0058c8bc: jal 0x58d2d0
    /* nop */                                                   // 0x0058c8c0: nop 
    goto label_0x58c9d8;                                        // 0x0058c8c4: b 0x58c9d8
    /* nop */                                                   // 0x0058c8c8: nop 
label_0x58c8cc:
    a2 = 0xe;                                                   // 0x0058c8cc: addiu $a2, $zero, 0xe
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0058c8d0: sb $v1, 0xa($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c8d4: lbu $v1, -0x5f20($gp)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0058c8d8: div $zero, $a2, $v1
    /* nop */                                                   // 0x0058c8dc: nop 
    /* nop */                                                   // 0x0058c8e0: nop 
    v1 = lo;                                                    // 0x0058c8e4: mflo $v1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0058c8e8: sh $v1, 0xe($a0)
    goto label_0x58c9d8;                                        // 0x0058c8ec: b 0x58c9d8
    *(uint8_t*)((a0) + 0xbbb) = a1;                             // 0x0058c8f0: sb $a1, 0xbbb($a0)
label_0x58c8f4:
    a1 = *(uint8_t*)((a0) + 0xb36);                             // 0x0058c8f4: lbu $a1, 0xb36($a0)
    v1 = 4;                                                     // 0x0058c8f8: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x58c914;                          // 0x0058c8fc: beq $a1, $v1, 0x58c914
    /* nop */                                                   // 0x0058c900: nop 
    a1 = *(uint8_t*)((t0) + 0x54b);                             // 0x0058c904: lbu $a1, 0x54b($t0)
    v1 = 0xb0;                                                  // 0x0058c908: addiu $v1, $zero, 0xb0
    if (a1 == v1) goto label_0x58c95c;                          // 0x0058c90c: beq $a1, $v1, 0x58c95c
    /* nop */                                                   // 0x0058c910: nop 
label_0x58c914:
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c914: lbu $v1, 0xa($a0)
    a1 = 0x96;                                                  // 0x0058c918: addiu $a1, $zero, 0x96
    v1 = v1 + 1;                                                // 0x0058c91c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0058c920: sb $v1, 0xa($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c924: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0058c928: div $zero, $a1, $v1
    /* nop */                                                   // 0x0058c92c: nop 
    /* nop */                                                   // 0x0058c930: nop 
    v1 = lo;                                                    // 0x0058c934: mflo $v1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0058c938: sh $v1, 0xe($a0)
    v1 = *(int16_t*)((t0) + 0x540);                             // 0x0058c93c: lh $v1, 0x540($t0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0058c940: slti $at, $v1, 2
    if (at == 0) goto label_0x58c9d8;                           // 0x0058c944: beqz $at, 0x58c9d8
    a1 = 2;                                                     // 0x0058c948: addiu $a1, $zero, 2
    func_001b8a80();  // 1b8a80                                 // 0x0058c94c: jal 0x1b8a80
    a2 = 0;                                                     // 0x0058c950: move $a2, $zero
    goto label_0x58c9d8;                                        // 0x0058c954: b 0x58c9d8
    /* nop */                                                   // 0x0058c958: nop 
label_0x58c95c:
    v1 = *(uint16_t*)((t0) + 0x1f2);                            // 0x0058c95c: lhu $v1, 0x1f2($t0)
    if (v1 != a2) goto label_0x58c9d8;                          // 0x0058c960: bne $v1, $a2, 0x58c9d8
    /* nop */                                                   // 0x0058c964: nop 
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x0058c968: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x0058c96c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0058c970: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c974: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c978: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58c9d8;                            // 0x0058c97c: bgtz $v1, 0x58c9d8
    /* nop */                                                   // 0x0058c980: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c984: lbu $v0, -0x5f20($gp)
    v1 = 0x42;                                                  // 0x0058c988: addiu $v1, $zero, 0x42
    a1 = 9;                                                     // 0x0058c98c: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x0058c990: move $a2, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0058c994: div $zero, $v1, $v0
    /* nop */                                                   // 0x0058c998: nop 
    /* nop */                                                   // 0x0058c99c: nop 
    v0 = lo;                                                    // 0x0058c9a0: mflo $v0
    func_001b8a80();  // 1b8a80                                 // 0x0058c9a4: jal 0x1b8a80
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x0058c9a8: sh $v0, 0xe($a0)
    goto label_0x58c9d8;                                        // 0x0058c9ac: b 0x58c9d8
    /* nop */                                                   // 0x0058c9b0: nop 
label_0x58c9b4:
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x0058c9b4: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x0058c9b8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0058c9bc: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c9c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c9c4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x58c9d8;                           // 0x0058c9c8: bgez $v1, 0x58c9d8
    a2 = 6;                                                     // 0x0058c9cc: addiu $a2, $zero, 6
    func_0058d5f0();  // 58d5f0                                 // 0x0058c9d0: jal 0x58d5f0
    /* nop */                                                   // 0x0058c9d4: nop 
label_0x58c9d8:
    ra = *(int64_t*)(sp);                                       // 0x0058c9d8: ld $ra, 0($sp)
label_0x58c9dc:
    return;                                                     // 0x0058c9dc: jr $ra
    sp = sp + 0x10;                                             // 0x0058c9e0: addiu $sp, $sp, 0x10
}