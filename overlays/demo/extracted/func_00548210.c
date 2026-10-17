void func_00548210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00548210: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00548214: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00548218: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054821c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548220: sq $s0, 0($sp)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548224: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0xe8);                              // 0x00548228: lw $v0, 0xe8($v0)
    if (v0 == 0) goto label_0x54823c;                           // 0x0054822c: beqz $v0, 0x54823c
    v0 = 1;                                                     // 0x00548230: addiu $v0, $zero, 1
    goto label_0x54835c;                                        // 0x00548234: b 0x54835c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00548238: ld $ra, 0x30($sp)
label_0x54823c:
    func_005480c0();  // 5480c0                                 // 0x0054823c: jal 0x5480c0
    s1 = 0;                                                     // 0x00548240: move $s1, $zero
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548244: lw $v1, -0x607c($gp)
    v0 = *(int8_t*)((v1) + 0x2118);                             // 0x00548248: lb $v0, 0x2118($v1)
    if (v0 == 0) goto label_0x548354;                           // 0x0054824c: beqz $v0, 0x548354
    a0 = v1 + 0x2118;                                           // 0x00548250: addiu $a0, $v1, 0x2118
    a1 = *(int32_t*)((v1) + 0x2270);                            // 0x00548254: lw $a1, 0x2270($v1)
    v0 = 1 << 16;                                               // 0x00548258: lui $v0, 1
    a2 = 0x00010001;  // v0 | 1                                 // 0x0054825c: ori $a2, $v0, 1
    func_001d3390();  // 1d3390                                 // 0x00548260: jal 0x1d3390
    a3 = 0;                                                     // 0x00548264: move $a3, $zero
    s1 = v0;                                                    // 0x00548268: move $s1, $v0
    if (s1 <= 0) goto label_0x548354;                           // 0x0054826c: blez $s1, 0x548354
    /* nop */                                                   // 0x00548270: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548274: lw $v0, -0x607c($gp)
    func_001b18f0();  // 1b18f0                                 // 0x00548278: jal 0x1b18f0
    a0 = v0 + 0x16c;                                            // 0x0054827c: addiu $a0, $v0, 0x16c
    func_0018db10();  // 18db10                                 // 0x00548280: jal 0x18db10
    /* nop */                                                   // 0x00548284: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548288: lw $v0, -0x607c($gp)
    s0 = 0;                                                     // 0x0054828c: move $s0, $zero
    s2 = *(int32_t*)((v0) + 0x20b8);                            // 0x00548290: lw $s2, 0x20b8($v0)
label_0x548294:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548294: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((s2) + 0x514);                             // 0x00548298: lw $v0, 0x514($s2)
    a0 = *(int32_t*)((v1) + 0x2270);                            // 0x0054829c: lw $a0, 0x2270($v1)
    v1 = *(int32_t*)(a0);                                       // 0x005482a0: lw $v1, 0($a0)
    *(uint8_t*)(v0) = v1;                                       // 0x005482a4: sb $v1, 0($v0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005482a8: lw $v1, 4($a0)
    v0 = *(int32_t*)((s2) + 0x514);                             // 0x005482ac: lw $v0, 0x514($s2)
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005482b0: sb $v1, 1($v0)
    v0 = *(int32_t*)((s2) + 0x514);                             // 0x005482b4: lw $v0, 0x514($s2)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x005482b8: lbu $v0, 1($v0)
    *(uint8_t*)((s2) + 0x522) = v0;                             // 0x005482bc: sb $v0, 0x522($s2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005482c0: lw $v0, -0x607c($gp)
    v0 = *(uint8_t*)((v0) + 0xdb);                              // 0x005482c4: lbu $v0, 0xdb($v0)
    at = ((unsigned)v0 < (unsigned)0xd) ? 1 : 0;                // 0x005482c8: sltiu $at, $v0, 0xd
    if (at == 0) goto label_0x548338;                           // 0x005482cc: beqz $at, 0x548338
    v1 = 0x57 << 16;                                            // 0x005482d0: lui $v1, 0x57
    v0 = v0 << 2;                                               // 0x005482d4: sll $v0, $v0, 2
    v1 = 0x0056beb0;  // v1 + -0x4150                           // 0x005482d8: addiu $v1, $v1, -0x4150
    v0 = v0 + v1;                                               // 0x005482dc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005482e0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005482e4: jr $v0
    /* nop */                                                   // 0x005482e8: nop 
label_0x5482ec:
    a1 = *(int32_t*)((s2) + 0x514);                             // 0x005482ec: lw $a1, 0x514($s2)
    a2 = a0 + 8;                                                // 0x005482f0: addiu $a2, $a0, 8
    a3 = s1;                                                    // 0x005482f4: move $a3, $s1
    func_001d8490();  // 1d8490                                 // 0x005482f8: jal 0x1d8490
    t0 = 0;                                                     // 0x005482fc: move $t0, $zero
    goto label_0x54833c;                                        // 0x00548300: b 0x54833c
    s0 = s0 + 1;                                                // 0x00548304: addiu $s0, $s0, 1
label_0x548308:
    a1 = *(int32_t*)((s2) + 0x514);                             // 0x00548308: lw $a1, 0x514($s2)
    a2 = a0 + 0xa8;                                             // 0x0054830c: addiu $a2, $a0, 0xa8
    a3 = s1;                                                    // 0x00548310: move $a3, $s1
    func_001d8490();  // 1d8490                                 // 0x00548314: jal 0x1d8490
    t0 = 0;                                                     // 0x00548318: move $t0, $zero
    goto label_0x548338;                                        // 0x0054831c: b 0x548338
    /* nop */                                                   // 0x00548320: nop 
label_0x548324:
    a1 = *(int32_t*)((s2) + 0x514);                             // 0x00548324: lw $a1, 0x514($s2)
    a2 = s1;                                                    // 0x00548328: move $a2, $s1
    a3 = 0xc8;                                                  // 0x0054832c: addiu $a3, $zero, 0xc8
    func_001d87a0();  // 1d87a0                                 // 0x00548330: jal 0x1d87a0
    t0 = 0;                                                     // 0x00548334: move $t0, $zero
label_0x548338:
    s0 = s0 + 1;                                                // 0x00548338: addiu $s0, $s0, 1
label_0x54833c:
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x0054833c: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x548294;                           // 0x00548340: bnez $v0, 0x548294
    s2 = s2 + 0x1100;                                           // 0x00548344: addiu $s2, $s2, 0x1100
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548348: lw $v0, -0x607c($gp)
    v1 = 1;                                                     // 0x0054834c: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0xe8) = v1;                             // 0x00548350: sw $v1, 0xe8($v0)
label_0x548354:
    v0 = s1;                                                    // 0x00548354: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00548358: ld $ra, 0x30($sp)
label_0x54835c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054835c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548360: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548364: lq $s0, 0($sp)
    return;                                                     // 0x00548368: jr $ra
    sp = sp + 0x40;                                             // 0x0054836c: addiu $sp, $sp, 0x40
}