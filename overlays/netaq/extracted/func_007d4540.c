void func_007d4540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d4540: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d4544: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d4548: sq $s0, 0($sp)
    func_001cbfc0();  // 1cbfc0                                 // 0x007d454c: jal 0x1cbfc0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4550: lw $a0, -0x6580($gp)
    v0 = v0 & 0xff;                                             // 0x007d4554: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7d4578;                           // 0x007d4558: beqz $v0, 0x7d4578
    at = 0x7d << 16;                                            // 0x007d455c: lui $at, 0x7d
    v0 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d4560: lb $v0, 0x7f75($at)
    if (v0 != 0) goto label_0x7d4578;                           // 0x007d4564: bnez $v0, 0x7d4578
    v0 = 1;                                                     // 0x007d4568: addiu $v0, $zero, 1
    at = 0x7d << 16;                                            // 0x007d456c: lui $at, 0x7d
    func_007d44e0();  // 7d44e0                                 // 0x007d4570: jal 0x7d44e0
    g_007d7f75 = v0;  // Global at 0x007d7f75                   // 0x007d4574: sb $v0, 0x7f75($at)
label_0x7d4578:
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4578: lw $a0, -0x6580($gp)
    at = 0x7d << 16;                                            // 0x007d457c: lui $at, 0x7d
    func_001cbe70();  // 1cbe70                                 // 0x007d4580: jal 0x1cbe70
    g_007d7fb4 = 0;  // Global at 0x007d7fb4                    // 0x007d4584: sw $zero, 0x7fb4($at)
    at = 0x7d << 16;                                            // 0x007d4588: lui $at, 0x7d
    v1 = 0x40;                                                  // 0x007d458c: addiu $v1, $zero, 0x40
    g_007d7f80 = v0;  // Global at 0x007d7f80                   // 0x007d4590: sw $v0, 0x7f80($at)
    at = 0x7d << 16;                                            // 0x007d4594: lui $at, 0x7d
    a0 = g_007d7f80;  // Global at 0x007d7f80                   // 0x007d4598: lw $a0, 0x7f80($at)
    if (a0 == v1) goto label_0x7d46b8;                          // 0x007d459c: beq $a0, $v1, 0x7d46b8
    v1 = 4;                                                     // 0x007d45a0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x7d463c;                          // 0x007d45a4: beq $a0, $v1, 0x7d463c
    /* nop */                                                   // 0x007d45a8: nop 
    v1 = 0x20;                                                  // 0x007d45ac: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x7d46ec;                          // 0x007d45b0: beq $a0, $v1, 0x7d46ec
    v1 = 1;                                                     // 0x007d45b4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d4624;                          // 0x007d45b8: beq $a0, $v1, 0x7d4624
    /* nop */                                                   // 0x007d45bc: nop 
    goto label_0x7d46f0;                                        // 0x007d45c0: b 0x7d46f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d45c4: ld $ra, 0x10($sp)
label_0x7d45c8:
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x007d45c8: lbu $v1, 3($v0)
    at = 0x7d << 16;                                            // 0x007d45cc: lui $at, 0x7d
    g_007d7fb4 = v1;  // Global at 0x007d7fb4                   // 0x007d45d0: sw $v1, 0x7fb4($at)
    v1 = *(uint16_t*)(v0);                                      // 0x007d45d4: lhu $v1, 0($v0)
    if (v1 <= 0) goto label_0x7d4624;                           // 0x007d45d8: blez $v1, 0x7d4624
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x007d45dc: slti $at, $v1, 0xa
    if (at == 0) goto label_0x7d4624;                           // 0x007d45e0: beqz $at, 0x7d4624
    a2 = v1 + -1;                                               // 0x007d45e4: addiu $a2, $v1, -1
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d45e8: lw $a0, -0x6580($gp)
    a1 = a2 << 2;                                               // 0x007d45ec: sll $a1, $a2, 2
    v1 = 0x86 << 16;                                            // 0x007d45f0: lui $v1, 0x86
    a1 = a1 + a2;                                               // 0x007d45f4: addu $a1, $a1, $a2
    v1 = 0x00866ad0;  // v1 + 0x6ad0                            // 0x007d45f8: addiu $v1, $v1, 0x6ad0
    a2 = *(uint8_t*)((v0) + 0xb);                               // 0x007d45fc: lbu $a2, 0xb($v0)
    v0 = a1 << 3;                                               // 0x007d4600: sll $v0, $a1, 3
    func_001cbf60();  // 1cbf60                                 // 0x007d4604: jal 0x1cbf60
    a1 = v1 + v0;                                               // 0x007d4608: addu $a1, $v1, $v0
    if (v0 != 0) goto label_0x7d4624;                           // 0x007d460c: bnez $v0, 0x7d4624
    /* nop */                                                   // 0x007d4610: nop 
    func_001cbf70();  // 1cbf70                                 // 0x007d4614: jal 0x1cbf70
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4618: lw $a0, -0x6580($gp)
    goto label_0x7d46ec;                                        // 0x007d461c: b 0x7d46ec
    /* nop */                                                   // 0x007d4620: nop 
label_0x7d4624:
    func_001cbf30();  // 1cbf30                                 // 0x007d4624: jal 0x1cbf30
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4628: lw $a0, -0x6580($gp)
    if (v0 != 0) goto label_0x7d45c8;                           // 0x007d462c: bnez $v0, 0x7d45c8
    /* nop */                                                   // 0x007d4630: nop 
    goto label_0x7d46ec;                                        // 0x007d4634: b 0x7d46ec
    /* nop */                                                   // 0x007d4638: nop 
label_0x7d463c:
    func_001cc100();  // 1cc100                                 // 0x007d463c: jal 0x1cc100
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4640: lw $a0, -0x6580($gp)
    at = 0x49 << 16;                                            // 0x007d4644: lui $at, 0x49
    s0 = v0;                                                    // 0x007d4648: move $s0, $v0
    v1 = g_004912a0;  // Global at 0x004912a0                   // 0x007d464c: lb $v1, 0x12a0($at)
    v0 = 7;                                                     // 0x007d4650: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x7d46b8;                          // 0x007d4654: beq $v1, $v0, 0x7d46b8
    v1 = s0 << 4;                                               // 0x007d4658: sll $v1, $s0, 4
    v0 = 0x48 << 16;                                            // 0x007d465c: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x007d4660: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007d4664: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007d4668: sll $v1, $v1, 8
    func_0063da40();  // 63da40                                 // 0x007d466c: jal 0x63da40
    a0 = v0 + v1;                                               // 0x007d4670: addu $a0, $v0, $v1
    func_007d3640();  // 7d3640                                 // 0x007d4674: jal 0x7d3640
    a0 = s0;                                                    // 0x007d4678: move $a0, $s0
    v1 = 0x7d << 16;                                            // 0x007d467c: lui $v1, 0x7d
    v1 = 0x007d7fa8;  // v1 + 0x7fa8                            // 0x007d4680: addiu $v1, $v1, 0x7fa8
    a0 = v1 + s0;                                               // 0x007d4684: addu $a0, $v1, $s0
    v1 = *(uint8_t*)(a0);                                       // 0x007d4688: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x7d46ec;                           // 0x007d468c: beqz $v1, 0x7d46ec
    /* nop */                                                   // 0x007d4690: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x007d4694: sb $zero, 0($a0)
    at = 0x49 << 16;                                            // 0x007d4698: lui $at, 0x49
    v1 = g_00491302;  // Global at 0x00491302                   // 0x007d469c: lbu $v1, 0x1302($at)
    if (v1 == 0) goto label_0x7d46ec;                           // 0x007d46a0: beqz $v1, 0x7d46ec
    /* nop */                                                   // 0x007d46a4: nop 
    v1 = v1 + -1;                                               // 0x007d46a8: addiu $v1, $v1, -1
    at = 0x49 << 16;                                            // 0x007d46ac: lui $at, 0x49
    goto label_0x7d46ec;                                        // 0x007d46b0: b 0x7d46ec
    g_00491302 = v1;  // Global at 0x00491302                   // 0x007d46b4: sb $v1, 0x1302($at)
label_0x7d46b8:
    func_007d4af0();  // 7d4af0                                 // 0x007d46b8: jal 0x7d4af0
    /* nop */                                                   // 0x007d46bc: nop 
    at = 0x7d << 16;                                            // 0x007d46c0: lui $at, 0x7d
    v1 = -1;                                                    // 0x007d46c4: addiu $v1, $zero, -1
    g_007d7f74 = 0;  // Global at 0x007d7f74                    // 0x007d46c8: sb $zero, 0x7f74($at)
    at = 0x49 << 16;                                            // 0x007d46cc: lui $at, 0x49
    g_0049136d = v1;  // Global at 0x0049136d                   // 0x007d46d0: sb $v1, 0x136d($at)
    v1 = 1;                                                     // 0x007d46d4: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d46d8: lui $at, 0x49
    g_00491347 = v1;  // Global at 0x00491347                   // 0x007d46dc: sb $v1, 0x1347($at)
    at = 0x49 << 16;                                            // 0x007d46e0: lui $at, 0x49
    g_0024b548 = v1;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x007d46e4: sb $v1, -0x5ba8($gp)
    g_00491346 = v1;  // Global at 0x00491346                   // 0x007d46e8: sb $v1, 0x1346($at)
label_0x7d46ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d46ec: ld $ra, 0x10($sp)
label_0x7d46f0:
    s0 = *(vec128_t*)(sp);                                      // 0x007d46f0: lq $s0, 0($sp)
    return;                                                     // 0x007d46f4: jr $ra
    sp = sp + 0x20;                                             // 0x007d46f8: addiu $sp, $sp, 0x20
}