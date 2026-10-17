void func_0058c710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058c710: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x0058c714: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058c718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058c71c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c720: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x58c7a8;                          // 0x0058c724: beq $v1, $a1, 0x58c7a8
    s0 = a0;                                                    // 0x0058c728: move $s0, $a0
    if (v1 == 0) goto label_0x58c73c;                           // 0x0058c72c: beqz $v1, 0x58c73c
    /* nop */                                                   // 0x0058c730: nop 
    goto label_0x58c844;                                        // 0x0058c734: b 0x58c844
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c738: ld $ra, 0x10($sp)
label_0x58c73c:
    v0 = v1 + 1;                                                // 0x0058c73c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c740: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058c744: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058c748: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058c74c: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c750: move $a0, $s0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0058c754: sb $zero, 0xb36($s0)
    a0 = s0;                                                    // 0x0058c758: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058c75c: lbu $v0, 0x115($s0)
    a1 = 0x3b;                                                  // 0x0058c760: addiu $a1, $zero, 0x3b
    a2 = 1;                                                     // 0x0058c764: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0058c768: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0058c76c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058c770: sb $v0, 0x115($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c774: lbu $v1, -0x5f20($gp)
    a1 = 0x1e;                                                  // 0x0058c778: addiu $a1, $zero, 0x1e
    v0 = 1;                                                     // 0x0058c77c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0058c780: move $a0, $s0
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0058c784: div $zero, $a1, $v1
    /* nop */                                                   // 0x0058c788: nop 
    /* nop */                                                   // 0x0058c78c: nop 
    v1 = lo;                                                    // 0x0058c790: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c794: sh $v1, 0xe($s0)
    func_0058dbf0();  // 58dbf0                                 // 0x0058c798: jal 0x58dbf0
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0058c79c: sb $v0, 0xbbb($s0)
    goto label_0x58c840;                                        // 0x0058c7a0: b 0x58c840
    /* nop */                                                   // 0x0058c7a4: nop 
label_0x58c7a8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058c7a8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058c7ac: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058c7b0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058c7b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058c7b8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x58c7e0;                           // 0x0058c7bc: bgez $v0, 0x58c7e0
    /* nop */                                                   // 0x0058c7c0: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058c7c4: lbu $v0, 0x115($s0)
    a2 = 6;                                                     // 0x0058c7c8: addiu $a2, $zero, 6
    v0 = v0 | 1;                                                // 0x0058c7cc: ori $v0, $v0, 1
    func_0058d5f0();  // 58d5f0                                 // 0x0058c7d0: jal 0x58d5f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058c7d4: sb $v0, 0x115($s0)
    goto label_0x58c81c;                                        // 0x0058c7d8: b 0x58c81c
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058c7dc: lbu $a1, 0xbb9($s0)
label_0x58c7e0:
    v0 = *(uint8_t*)((s0) + 0xb36);                             // 0x0058c7e0: lbu $v0, 0xb36($s0)
    if (v0 != a1) goto label_0x58c818;                          // 0x0058c7e4: bne $v0, $a1, 0x58c818
    /* nop */                                                   // 0x0058c7e8: nop 
    func_0057e600();  // 57e600                                 // 0x0058c7ec: jal 0x57e600
    /* nop */                                                   // 0x0058c7f0: nop 
    if (v0 == 0) goto label_0x58c818;                           // 0x0058c7f4: beqz $v0, 0x58c818
    /* nop */                                                   // 0x0058c7f8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058c7fc: lw $v0, 0xcb0($s0)
    a1 = 2;                                                     // 0x0058c800: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x0058c804: move $a0, $s0
    a2 = a1;                                                    // 0x0058c808: move $a2, $a1
    v0 = v0 | 0x2000;                                           // 0x0058c80c: ori $v0, $v0, 0x2000
    func_0058d5f0();  // 58d5f0                                 // 0x0058c810: jal 0x58d5f0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058c814: sw $v0, 0xcb0($s0)
label_0x58c818:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058c818: lbu $a1, 0xbb9($s0)
label_0x58c81c:
    v0 = 0x73 << 16;                                            // 0x0058c81c: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0058c820: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x0058c824: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0058c828: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0058c82c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058c830: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0058c834: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0058c838: jal 0x55eb00
    a0 = s0;                                                    // 0x0058c83c: move $a0, $s0
label_0x58c840:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c840: ld $ra, 0x10($sp)
label_0x58c844:
    s0 = *(vec128_t*)(sp);                                      // 0x0058c844: lq $s0, 0($sp)
    return;                                                     // 0x0058c848: jr $ra
    sp = sp + 0x20;                                             // 0x0058c84c: addiu $sp, $sp, 0x20
}