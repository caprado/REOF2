void func_00546290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00546290: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00546294: sd $ra, 0($sp)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546298: lw $a2, -0x607c($gp)
    if (a2 == 0) goto label_0x5463dc;                           // 0x0054629c: beqz $a2, 0x5463dc
    /* nop */                                                   // 0x005462a0: nop 
    a0 = *(int32_t*)((a2) + 0x20f0);                            // 0x005462a4: lw $a0, 0x20f0($a2)
    v1 = 3;                                                     // 0x005462a8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5463a8;                          // 0x005462ac: beq $a0, $v1, 0x5463a8
    v1 = 2;                                                     // 0x005462b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x546338;                          // 0x005462b4: beq $a0, $v1, 0x546338
    a1 = 1;                                                     // 0x005462b8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5462d4;                          // 0x005462bc: beq $a0, $a1, 0x5462d4
    /* nop */                                                   // 0x005462c0: nop 
    if (a0 == 0) goto label_0x5463dc;                           // 0x005462c4: beqz $a0, 0x5463dc
    /* nop */                                                   // 0x005462c8: nop 
    goto label_0x5463e0;                                        // 0x005462cc: b 0x5463e0
    ra = *(int64_t*)(sp);                                       // 0x005462d0: ld $ra, 0($sp)
label_0x5462d4:
    func_001a9770();  // 1a9770                                 // 0x005462d4: jal 0x1a9770
    a0 = a2 + 0x2118;                                           // 0x005462d8: addiu $a0, $a2, 0x2118
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005462dc: lw $v1, -0x607c($gp)
    if (v0 != 0) goto label_0x546304;                           // 0x005462e0: bnez $v0, 0x546304
    *(uint32_t*)((v1) + 0x2108) = v0;                           // 0x005462e4: sw $v0, 0x2108($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005462e8: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20f0) = 0;                            // 0x005462ec: sw $zero, 0x20f0($v1)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005462f0: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x20fc);                            // 0x005462f4: lw $v1, 0x20fc($a0)
    v1 = v1 + a0;                                               // 0x005462f8: addu $v1, $v1, $a0
    goto label_0x5463dc;                                        // 0x005462fc: b 0x5463dc
    *(uint8_t*)((v1) + 0x2100) = 0;                             // 0x00546300: sb $zero, 0x2100($v1)
label_0x546304:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546304: lw $v0, -0x607c($gp)
    func_001298c8();  // 1298c8                                 // 0x00546308: jal 0x1298c8
    a0 = *(int32_t*)((v0) + 0x2108);                            // 0x0054630c: lw $a0, 0x2108($v0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546310: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x210c) = v0;                           // 0x00546314: sw $v0, 0x210c($v1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546318: lw $v0, -0x607c($gp)
    a1 = *(int32_t*)((v0) + 0x210c);                            // 0x0054631c: lw $a1, 0x210c($v0)
    a2 = *(int32_t*)((v0) + 0x2114);                            // 0x00546320: lw $a2, 0x2114($v0)
    func_00129460();  // 129460                                 // 0x00546324: jal 0x129460
    a0 = *(int32_t*)((v0) + 0x2108);                            // 0x00546328: lw $a0, 0x2108($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054632c: lw $v0, -0x607c($gp)
    v1 = 2;                                                     // 0x00546330: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0x20f0) = v1;                           // 0x00546334: sw $v1, 0x20f0($v0)
label_0x546338:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546338: lw $v0, -0x607c($gp)
    func_00129a08();  // 129a08                                 // 0x0054633c: jal 0x129a08
    a0 = *(int32_t*)((v0) + 0x2108);                            // 0x00546340: lw $a0, 0x2108($v0)
    v1 = 3;                                                     // 0x00546344: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x5463dc;                          // 0x00546348: bne $v0, $v1, 0x5463dc
    /* nop */                                                   // 0x0054634c: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546350: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x20f4);                            // 0x00546354: lw $v0, 0x20f4($v1)
    if (v0 != 0) goto label_0x546374;                           // 0x00546358: bnez $v0, 0x546374
    /* nop */                                                   // 0x0054635c: nop 
    v0 = *(int32_t*)((v1) + 0x210c);                            // 0x00546360: lw $v0, 0x210c($v1)
    a0 = *(int32_t*)((v1) + 0x2110);                            // 0x00546364: lw $a0, 0x2110($v1)
    a1 = *(int32_t*)((v1) + 0x2114);                            // 0x00546368: lw $a1, 0x2114($v1)
    func_00107ab8();  // 107ab8                                 // 0x0054636c: jal 0x107ab8
    a2 = v0 << 0xb;                                             // 0x00546370: sll $a2, $v0, 0xb
label_0x546374:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546374: lw $a0, -0x607c($gp)
    v1 = 2;                                                     // 0x00546378: addiu $v1, $zero, 2
    v0 = *(int32_t*)((a0) + 0x20fc);                            // 0x0054637c: lw $v0, 0x20fc($a0)
    v0 = v0 + a0;                                               // 0x00546380: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x2100) = v1;                            // 0x00546384: sb $v1, 0x2100($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546388: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x20f0) = 0;                            // 0x0054638c: sw $zero, 0x20f0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546390: lw $v0, -0x607c($gp)
    func_00129010();  // 129010                                 // 0x00546394: jal 0x129010
    a0 = *(int32_t*)((v0) + 0x2108);                            // 0x00546398: lw $a0, 0x2108($v0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054639c: lw $v1, -0x607c($gp)
    goto label_0x5463dc;                                        // 0x005463a0: b 0x5463dc
    *(uint32_t*)((v1) + 0x2108) = 0;                            // 0x005463a4: sw $zero, 0x2108($v1)
label_0x5463a8:
    a0 = *(int32_t*)((a2) + 0x2108);                            // 0x005463a8: lw $a0, 0x2108($a2)
    if (a0 == 0) goto label_0x5463d4;                           // 0x005463ac: beqz $a0, 0x5463d4
    /* nop */                                                   // 0x005463b0: nop 
    func_00129010();  // 129010                                 // 0x005463b4: jal 0x129010
    /* nop */                                                   // 0x005463b8: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005463bc: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x2108) = 0;                            // 0x005463c0: sw $zero, 0x2108($v1)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005463c4: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x20fc);                            // 0x005463c8: lw $v1, 0x20fc($a0)
    v1 = v1 + a0;                                               // 0x005463cc: addu $v1, $v1, $a0
    *(uint8_t*)((v1) + 0x2100) = 0;                             // 0x005463d0: sb $zero, 0x2100($v1)
label_0x5463d4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005463d4: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20f0) = 0;                            // 0x005463d8: sw $zero, 0x20f0($v1)
label_0x5463dc:
    ra = *(int64_t*)(sp);                                       // 0x005463dc: ld $ra, 0($sp)
label_0x5463e0:
    return;                                                     // 0x005463e0: jr $ra
    sp = sp + 0x10;                                             // 0x005463e4: addiu $sp, $sp, 0x10
}