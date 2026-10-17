void func_00599910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00599910: addiu $sp, $sp, -0xb0
    a0 = 0x1400;                                                // 0x00599914: addiu $a0, $zero, 0x1400
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00599918: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059991c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599920: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599924: sq $s1, 0x10($sp)
    func_005988f0();  // 5988f0                                 // 0x00599928: jal 0x5988f0
    *(vec128_t*)(sp) = s0;                                      // 0x0059992c: sq $s0, 0($sp)
    v1 = -1;                                                    // 0x00599930: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x599944;                          // 0x00599934: bne $v0, $v1, 0x599944
    /* nop */                                                   // 0x00599938: nop 
    goto label_0x599a38;                                        // 0x0059993c: b 0x599a38
    v0 = v1;                                                    // 0x00599940: move $v0, $v1
label_0x599944:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00599944: lw $a0, -0x6728($gp)
    a1 = 0x68 << 16;                                            // 0x00599948: lui $a1, 0x68
    a1 = 0x0067ece0;  // a1 + -0x1320                           // 0x0059994c: addiu $a1, $a1, -0x1320
    func_00598810();  // 598810                                 // 0x00599950: jal 0x598810
    a2 = 0x2000;                                                // 0x00599954: addiu $a2, $zero, 0x2000
    v1 = 0x2000;                                                // 0x00599958: addiu $v1, $zero, 0x2000
    if (v0 == v1) goto label_0x59996c;                          // 0x0059995c: beq $v0, $v1, 0x59996c
    s1 = 0;                                                     // 0x00599960: move $s1, $zero
    goto label_0x599a38;                                        // 0x00599964: b 0x599a38
    v0 = -1;                                                    // 0x00599968: addiu $v0, $zero, -1
label_0x59996c:
    v0 = 0x68 << 16;                                            // 0x0059996c: lui $v0, 0x68
    v1 = s1 << 0xa;                                             // 0x00599970: sll $v1, $s1, 0xa
    v0 = 0x0067ece0;  // v0 + -0x1320                           // 0x00599974: addiu $v0, $v0, -0x1320
    s0 = v0 + v1;                                               // 0x00599978: addu $s0, $v0, $v1
    goto label_0x5999f4;                                        // 0x0059997c: b 0x5999f4
    s2 = s0;                                                    // 0x00599980: move $s2, $s0
label_0x599984:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00599984: lbu $v0, 2($s2)
    s3 = (int64_t)v0 << 0x30;                                   // 0x00599988: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x0059998c: dsra32 $s3, $s3, 0x10
    if (s3 == 0) goto label_0x5999dc;                           // 0x00599990: beqz $s3, 0x5999dc
    a2 = s3;                                                    // 0x00599994: move $a2, $s3
    a0 = sp + 0x50;                                             // 0x00599998: addiu $a0, $sp, 0x50
    func_0010b2a0();  // 10b2a0                                 // 0x0059999c: jal 0x10b2a0
    a1 = s2 + 3;                                                // 0x005999a0: addiu $a1, $s2, 3
    v0 = (int64_t)s3 << 0x30;                                   // 0x005999a4: dsll32 $v0, $s3, 0x10
    a1 = s3;                                                    // 0x005999a8: move $a1, $s3
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005999ac: dsra32 $v0, $v0, 0x10
    a0 = sp + 0x50;                                             // 0x005999b0: addiu $a0, $sp, 0x50
    v0 = v0 + sp;                                               // 0x005999b4: addu $v0, $v0, $sp
    a2 = sp + 0xac;                                             // 0x005999b8: addiu $a2, $sp, 0xac
    func_00599670();  // 599670                                 // 0x005999bc: jal 0x599670
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x005999c0: sb $zero, 0x50($v0)
    func_005995c0();  // 5995c0                                 // 0x005999c4: jal 0x5995c0
    s3 = v0;                                                    // 0x005999c8: move $s3, $v0
    *(uint32_t*)(v0) = s2;                                      // 0x005999cc: sw $s2, 0($v0)
    v1 = *(int32_t*)((sp) + 0xac);                              // 0x005999d0: lw $v1, 0xac($sp)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x005999d4: sw $v1, 4($v0)
    *(uint32_t*)(s3) = v0;                                      // 0x005999d8: sw $v0, 0($s3)
label_0x5999dc:
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x005999dc: lbu $v1, 1($s2)
    v0 = *(uint8_t*)(s2);                                       // 0x005999e0: lbu $v0, 0($s2)
    v1 = v1 << 8;                                               // 0x005999e4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005999e8: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005999ec: andi $v0, $v0, 0xffff
    s2 = s2 + v0;                                               // 0x005999f0: addu $s2, $s2, $v0
label_0x5999f4:
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x005999f4: lbu $v1, 1($s2)
    v0 = *(uint8_t*)(s2);                                       // 0x005999f8: lbu $v0, 0($s2)
    v1 = v1 << 8;                                               // 0x005999fc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00599a00: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00599a04: andi $v0, $v0, 0xffff
    if (v0 != 0) goto label_0x599984;                           // 0x00599a08: bnez $v0, 0x599984
    /* nop */                                                   // 0x00599a0c: nop 
    v0 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x00599a10: lw $v0, -0x5ce0($gp)
    if (v0 != s1) goto label_0x599a24;                          // 0x00599a14: bne $v0, $s1, 0x599a24
    v0 = s0 + 0x400;                                            // 0x00599a18: addiu $v0, $s0, 0x400
    g_0024b40c = s2;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599a1c: sw $s2, -0x5ce4($gp)
    g_0024b408 = v0;  // Global at 0x0024b408 (gp-0x5ce8)       // 0x00599a20: sw $v0, -0x5ce8($gp)
label_0x599a24:
    s1 = s1 + 1;                                                // 0x00599a24: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x00599a28: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x59996c;                           // 0x00599a2c: bnez $v0, 0x59996c
    /* nop */                                                   // 0x00599a30: nop 
    v0 = 0;                                                     // 0x00599a34: move $v0, $zero
label_0x599a38:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00599a38: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00599a3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00599a40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599a44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599a48: lq $s0, 0($sp)
    return;                                                     // 0x00599a4c: jr $ra
    sp = sp + 0xb0;                                             // 0x00599a50: addiu $sp, $sp, 0xb0
}