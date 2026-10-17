void func_005b52f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b52f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b52f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b52f8: sq $s0, 0($sp)
    func_001c8e50();  // 1c8e50                                 // 0x005b52fc: jal 0x1c8e50
    s0 = a0;                                                    // 0x005b5300: move $s0, $a0
    if (v0 == 0) goto label_0x5b5320;                           // 0x005b5304: beqz $v0, 0x5b5320
    at = 0x63 << 16;                                            // 0x005b5308: lui $at, 0x63
    a0 = s0;                                                    // 0x005b530c: move $a0, $s0
    func_005b4f40();  // 5b4f40                                 // 0x005b5310: jal 0x5b4f40
    a1 = 0;                                                     // 0x005b5314: move $a1, $zero
    goto label_0x5b5428;                                        // 0x005b5318: b 0x5b5428
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b531c: ld $ra, 0x10($sp)
label_0x5b5320:
    v1 = g_0062d890;  // Global at 0x0062d890                   // 0x005b5320: lw $v1, -0x2770($at)
    if (v1 != 0) goto label_0x5b533c;                           // 0x005b5324: bnez $v1, 0x5b533c
    /* nop */                                                   // 0x005b5328: nop 
    at = 0x63 << 16;                                            // 0x005b532c: lui $at, 0x63
    v1 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x005b5330: lbu $v1, -0x2758($at)
    if (v1 == 0) goto label_0x5b5348;                           // 0x005b5334: beqz $v1, 0x5b5348
    /* nop */                                                   // 0x005b5338: nop 
label_0x5b533c:
    at = 0x63 << 16;                                            // 0x005b533c: lui $at, 0x63
    v1 = g_0062e34c;  // Global at 0x0062e34c                   // 0x005b5340: lw $v1, -0x1cb4($at)
    g_0024b49c = v1;  // Global at 0x0024b49c (gp-0x5c54)       // 0x005b5344: sw $v1, -0x5c54($gp)
label_0x5b5348:
    at = 0x63 << 16;                                            // 0x005b5348: lui $at, 0x63
    v1 = g_0062e348;  // Global at 0x0062e348                   // 0x005b534c: lw $v1, -0x1cb8($at)
    if (v1 == 0) goto label_0x5b537c;                           // 0x005b5350: beqz $v1, 0x5b537c
    a0 = 0x63 << 16;                                            // 0x005b5354: lui $a0, 0x63
    v1 = g_0024b49c;  // Global at 0x0024b49c (gp-0x5c54)       // 0x005b5358: lw $v1, -0x5c54($gp)
    v1 = v1 + -1;                                               // 0x005b535c: addiu $v1, $v1, -1
    if (v1 >= 0) goto label_0x5b537c;                           // 0x005b5360: bgez $v1, 0x5b537c
    g_0024b49c = v1;  // Global at 0x0024b49c (gp-0x5c54)       // 0x005b5364: sw $v1, -0x5c54($gp)
    a0 = s0;                                                    // 0x005b5368: move $a0, $s0
    func_005b4f40();  // 5b4f40                                 // 0x005b536c: jal 0x5b4f40
    a1 = 1;                                                     // 0x005b5370: addiu $a1, $zero, 1
    goto label_0x5b5424;                                        // 0x005b5374: b 0x5b5424
    /* nop */                                                   // 0x005b5378: nop 
label_0x5b537c:
    func_005b5780();  // 5b5780                                 // 0x005b537c: jal 0x5b5780
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005b5380: addiu $a0, $a0, -0x1918
    v1 = -2;                                                    // 0x005b5384: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5b5408;                          // 0x005b5388: beq $v0, $v1, 0x5b5408
    v1 = -1;                                                    // 0x005b538c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b5424;                          // 0x005b5390: beq $v0, $v1, 0x5b5424
    /* nop */                                                   // 0x005b5394: nop 
    if (v0 == 0) goto label_0x5b53a8;                           // 0x005b5398: beqz $v0, 0x5b53a8
    at = 0x63 << 16;                                            // 0x005b539c: lui $at, 0x63
    goto label_0x5b5424;                                        // 0x005b53a0: b 0x5b5424
    /* nop */                                                   // 0x005b53a4: nop 
label_0x5b53a8:
    v0 = 0x87 << 16;                                            // 0x005b53a8: lui $v0, 0x87
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b53ac: lb $a1, -0x1911($at)
    a0 = 0x87 << 16;                                            // 0x005b53b0: lui $a0, 0x87
    v0 = 0x0086b160;  // v0 + -0x4ea0                           // 0x005b53b4: addiu $v0, $v0, -0x4ea0
    a0 = 0x0086bb90;  // a0 + -0x4470                           // 0x005b53b8: addiu $a0, $a0, -0x4470
    a2 = 0x14;                                                  // 0x005b53bc: addiu $a2, $zero, 0x14
    v1 = a1 << 6;                                               // 0x005b53c0: sll $v1, $a1, 6
    v1 = v1 + a1;                                               // 0x005b53c4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005b53c8: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x005b53cc: addu $s0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x005b53d0: jal 0x107ab8
    a1 = s0;                                                    // 0x005b53d4: move $a1, $s0
    a0 = 0x87 << 16;                                            // 0x005b53d8: lui $a0, 0x87
    a1 = s0 + 0xd;                                              // 0x005b53dc: addiu $a1, $s0, 0xd
    a0 = 0x0086bd5c;  // a0 + -0x42a4                           // 0x005b53e0: addiu $a0, $a0, -0x42a4
    func_00107ab8();  // 107ab8                                 // 0x005b53e4: jal 0x107ab8
    a2 = 0x40;                                                  // 0x005b53e8: addiu $a2, $zero, 0x40
    func_005b4e40();  // 5b4e40                                 // 0x005b53ec: jal 0x5b4e40
    /* nop */                                                   // 0x005b53f0: nop 
    a0 = 0;                                                     // 0x005b53f4: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005b53f8: jal 0x5460c0
    a1 = 1;                                                     // 0x005b53fc: addiu $a1, $zero, 1
    goto label_0x5b5424;                                        // 0x005b5400: b 0x5b5424
    /* nop */                                                   // 0x005b5404: nop 
label_0x5b5408:
    v0 = *(int8_t*)(s0);                                        // 0x005b5408: lb $v0, 0($s0)
    a0 = 0;                                                     // 0x005b540c: move $a0, $zero
    a1 = 0xa;                                                   // 0x005b5410: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x005b5414: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005b5418: sb $v0, 0($s0)
    func_005460c0();  // 5460c0                                 // 0x005b541c: jal 0x5460c0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5420: sb $zero, 1($s0)
label_0x5b5424:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5424: ld $ra, 0x10($sp)
label_0x5b5428:
    s0 = *(vec128_t*)(sp);                                      // 0x005b5428: lq $s0, 0($sp)
    return;                                                     // 0x005b542c: jr $ra
    sp = sp + 0x20;                                             // 0x005b5430: addiu $sp, $sp, 0x20
}