void func_00552470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00552470: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00552474: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552478: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055247c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552480: move $s0, $a0
    func_00551fd0();  // 551fd0                                 // 0x00552484: jal 0x551fd0
    a0 = 0;                                                     // 0x00552488: move $a0, $zero
    v1 = s0 << 4;                                               // 0x0055248c: sll $v1, $s0, 4
    a0 = 2;                                                     // 0x00552490: addiu $a0, $zero, 2
    v1 = v1 - s0;                                               // 0x00552494: subu $v1, $v1, $s0
    s0 = v1 << 2;                                               // 0x00552498: sll $s0, $v1, 2
    func_00551fd0();  // 551fd0                                 // 0x0055249c: jal 0x551fd0
    s1 = v0 + s0;                                               // 0x005524a0: addu $s1, $v0, $s0
    s0 = v0 + s0;                                               // 0x005524a4: addu $s0, $v0, $s0
    v1 = *(uint8_t*)(s1);                                       // 0x005524a8: lbu $v1, 0($s1)
    v0 = *(uint8_t*)(s0);                                       // 0x005524ac: lbu $v0, 0($s0)
    if (v1 == v0) goto label_0x5524c0;                          // 0x005524b0: beq $v1, $v0, 0x5524c0
    /* nop */                                                   // 0x005524b4: nop 
    goto label_0x552588;                                        // 0x005524b8: b 0x552588
    v0 = 1;                                                     // 0x005524bc: addiu $v0, $zero, 1
label_0x5524c0:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x005524c0: lbu $v1, 1($s1)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005524c4: lbu $v0, 1($s0)
    if (v1 == v0) goto label_0x5524d8;                          // 0x005524c8: beq $v1, $v0, 0x5524d8
    v0 = 1;                                                     // 0x005524cc: addiu $v0, $zero, 1
    goto label_0x55258c;                                        // 0x005524d0: b 0x55258c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005524d4: ld $ra, 0x20($sp)
label_0x5524d8:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005524d8: lbu $v1, 2($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005524dc: lbu $v0, 2($s0)
    if (v1 == v0) goto label_0x5524f0;                          // 0x005524e0: beq $v1, $v0, 0x5524f0
    v0 = 1;                                                     // 0x005524e4: addiu $v0, $zero, 1
    goto label_0x552588;                                        // 0x005524e8: b 0x552588
    /* nop */                                                   // 0x005524ec: nop 
label_0x5524f0:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005524f0: lbu $v1, 3($s1)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x005524f4: lbu $v0, 3($s0)
    if (v1 == v0) goto label_0x552508;                          // 0x005524f8: beq $v1, $v0, 0x552508
    v0 = 1;                                                     // 0x005524fc: addiu $v0, $zero, 1
    goto label_0x552588;                                        // 0x00552500: b 0x552588
    /* nop */                                                   // 0x00552504: nop 
label_0x552508:
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x00552508: lw $v1, 0x14($s1)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0055250c: lw $v0, 0x14($s0)
    if (v1 == v0) goto label_0x552520;                          // 0x00552510: beq $v1, $v0, 0x552520
    v0 = 1;                                                     // 0x00552514: addiu $v0, $zero, 1
    goto label_0x552588;                                        // 0x00552518: b 0x552588
    /* nop */                                                   // 0x0055251c: nop 
label_0x552520:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x00552520: lw $v1, 0x18($s1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00552524: lw $v0, 0x18($s0)
    if (v1 == v0) goto label_0x552538;                          // 0x00552528: beq $v1, $v0, 0x552538
    a0 = s1 + 0x1c;                                             // 0x0055252c: addiu $a0, $s1, 0x1c
    goto label_0x552588;                                        // 0x00552530: b 0x552588
    v0 = 1;                                                     // 0x00552534: addiu $v0, $zero, 1
label_0x552538:
    func_0010ab20();  // 10ab20                                 // 0x00552538: jal 0x10ab20
    a1 = s0 + 0x1c;                                             // 0x0055253c: addiu $a1, $s0, 0x1c
    if (v0 == 0) goto label_0x552550;                           // 0x00552540: beqz $v0, 0x552550
    a0 = 0;                                                     // 0x00552544: move $a0, $zero
    goto label_0x552588;                                        // 0x00552548: b 0x552588
    v0 = 1;                                                     // 0x0055254c: addiu $v0, $zero, 1
label_0x552550:
    goto label_0x55257c;                                        // 0x00552550: b 0x55257c
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x00552554: slti $v0, $a0, 0x10
label_0x552558:
    v0 = s0 + a0;                                               // 0x00552558: addu $v0, $s0, $a0
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x0055255c: lbu $v1, 4($v1)
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x00552560: lbu $v0, 4($v0)
    if (v1 == v0) goto label_0x552574;                          // 0x00552564: beq $v1, $v0, 0x552574
    v0 = 1;                                                     // 0x00552568: addiu $v0, $zero, 1
    goto label_0x552588;                                        // 0x0055256c: b 0x552588
    /* nop */                                                   // 0x00552570: nop 
label_0x552574:
    a0 = a0 + 1;                                                // 0x00552574: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x00552578: slti $v0, $a0, 0x10
label_0x55257c:
    if (v0 != 0) goto label_0x552558;                           // 0x0055257c: bnez $v0, 0x552558
    v1 = s1 + a0;                                               // 0x00552580: addu $v1, $s1, $a0
    v0 = 0;                                                     // 0x00552584: move $v0, $zero
label_0x552588:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552588: ld $ra, 0x20($sp)
label_0x55258c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055258c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552590: lq $s0, 0($sp)
    return;                                                     // 0x00552594: jr $ra
    sp = sp + 0x30;                                             // 0x00552598: addiu $sp, $sp, 0x30
}