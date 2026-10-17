void func_00625420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00625420: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00625424: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00625428: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062542c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00625430: sq $s0, 0($sp)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00625434: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x625448;                           // 0x00625438: beqz $v0, 0x625448
    s1 = a0;                                                    // 0x0062543c: move $s1, $a0
    goto label_0x625604;                                        // 0x00625440: b 0x625604
    v0 = 0;                                                     // 0x00625444: move $v0, $zero
label_0x625448:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00625448: lbu $v0, 2($s1)
    if (v0 == 0) goto label_0x62545c;                           // 0x0062544c: beqz $v0, 0x62545c
    /* nop */                                                   // 0x00625450: nop 
    goto label_0x625604;                                        // 0x00625454: b 0x625604
    v0 = 0;                                                     // 0x00625458: move $v0, $zero
label_0x62545c:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0062545c: lbu $v1, 0x54b($s1)
    v0 = 0x16;                                                  // 0x00625460: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x625474;                          // 0x00625464: bne $v1, $v0, 0x625474
    /* nop */                                                   // 0x00625468: nop 
    goto label_0x625604;                                        // 0x0062546c: b 0x625604
    v0 = 0;                                                     // 0x00625470: move $v0, $zero
label_0x625474:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00625474: lw $a0, 0xbb8($s1)
    v0 = a0 & 0x1e8;                                            // 0x00625478: andi $v0, $a0, 0x1e8
    if (v0 == 0) goto label_0x625490;                           // 0x0062547c: beqz $v0, 0x625490
    v0 = 5;                                                     // 0x00625480: addiu $v0, $zero, 5
    goto label_0x625604;                                        // 0x00625484: b 0x625604
    v0 = 0;                                                     // 0x00625488: move $v0, $zero
    v0 = 5;                                                     // 0x0062548c: addiu $v0, $zero, 5
label_0x625490:
    if (v1 == v0) goto label_0x6254cc;                          // 0x00625490: beq $v1, $v0, 0x6254cc
    /* nop */                                                   // 0x00625494: nop 
    v0 = 3;                                                     // 0x00625498: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6254cc;                          // 0x0062549c: beq $v1, $v0, 0x6254cc
    /* nop */                                                   // 0x006254a0: nop 
    v0 = 2;                                                     // 0x006254a4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6254cc;                          // 0x006254a8: beq $v1, $v0, 0x6254cc
    /* nop */                                                   // 0x006254ac: nop 
    v0 = 1;                                                     // 0x006254b0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6254cc;                          // 0x006254b4: beq $v1, $v0, 0x6254cc
    /* nop */                                                   // 0x006254b8: nop 
    if (v1 == 0) goto label_0x6254cc;                           // 0x006254bc: beqz $v1, 0x6254cc
    /* nop */                                                   // 0x006254c0: nop 
    goto label_0x625604;                                        // 0x006254c4: b 0x625604
    v0 = 0;                                                     // 0x006254c8: move $v0, $zero
label_0x6254cc:
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x006254cc: lw $v1, 0xbbc($s1)
    v0 = 3 << 16;                                               // 0x006254d0: lui $v0, 3
    v0 = v1 & v0;                                               // 0x006254d4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6254ec;                           // 0x006254d8: beqz $v0, 0x6254ec
    v0 = a0 & 0x400;                                            // 0x006254dc: andi $v0, $a0, 0x400
    goto label_0x625604;                                        // 0x006254e0: b 0x625604
    v0 = 0;                                                     // 0x006254e4: move $v0, $zero
    v0 = a0 & 0x400;                                            // 0x006254e8: andi $v0, $a0, 0x400
label_0x6254ec:
    if (v0 == 0) goto label_0x625500;                           // 0x006254ec: beqz $v0, 0x625500
    v0 = 0x42c8 << 16;                                          // 0x006254f0: lui $v0, 0x42c8
    goto label_0x625604;                                        // 0x006254f4: b 0x625604
    v0 = 0;                                                     // 0x006254f8: move $v0, $zero
    v0 = 0x42c8 << 16;                                          // 0x006254fc: lui $v0, 0x42c8
label_0x625500:
    a0 = s1;                                                    // 0x00625500: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00625504: mtc1 $v0, $f12
    func_0063a750();  // 63a750                                 // 0x00625508: jal 0x63a750
    a1 = 3;                                                     // 0x0062550c: addiu $a1, $zero, 3
    s0 = v0;                                                    // 0x00625510: move $s0, $v0
    if (s0 != 0) goto label_0x625524;                           // 0x00625514: bnez $s0, 0x625524
    /* nop */                                                   // 0x00625518: nop 
    goto label_0x625604;                                        // 0x0062551c: b 0x625604
    v0 = 0;                                                     // 0x00625520: move $v0, $zero
label_0x625524:
    v0 = *(uint8_t*)((s0) + 0xbe8);                             // 0x00625524: lbu $v0, 0xbe8($s0)
    if (v0 == 0) goto label_0x625538;                           // 0x00625528: beqz $v0, 0x625538
    /* nop */                                                   // 0x0062552c: nop 
    goto label_0x625604;                                        // 0x00625530: b 0x625604
    v0 = 0;                                                     // 0x00625534: move $v0, $zero
label_0x625538:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00625538: lbu $v1, 0x54b($s0)
    v0 = 3;                                                     // 0x0062553c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x625564;                          // 0x00625540: beq $v1, $v0, 0x625564
    /* nop */                                                   // 0x00625544: nop 
    v0 = 1;                                                     // 0x00625548: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x625564;                          // 0x0062554c: beq $v1, $v0, 0x625564
    /* nop */                                                   // 0x00625550: nop 
    if (v1 == 0) goto label_0x625564;                           // 0x00625554: beqz $v1, 0x625564
    /* nop */                                                   // 0x00625558: nop 
    goto label_0x625604;                                        // 0x0062555c: b 0x625604
    v0 = 0;                                                     // 0x00625560: move $v0, $zero
label_0x625564:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00625564: lbu $v1, 0xbb2($s0)
    v0 = 2;                                                     // 0x00625568: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x625588;                          // 0x0062556c: beq $v1, $v0, 0x625588
    a0 = s1;                                                    // 0x00625570: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00625574: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x00625578: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x625600;                           // 0x0062557c: beqz $v0, 0x625600
    /* nop */                                                   // 0x00625580: nop 
    a0 = s1;                                                    // 0x00625584: move $a0, $s1
label_0x625588:
    func_001afb80();  // 1afb80                                 // 0x00625588: jal 0x1afb80
    /* nop */                                                   // 0x0062558c: nop 
    v1 = 1;                                                     // 0x00625590: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6255f4;                          // 0x00625594: bne $v0, $v1, 0x6255f4
    /* nop */                                                   // 0x00625598: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0062559c: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x006255a0: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6255f8;                           // 0x006255a4: beqz $v0, 0x6255f8
    v0 = s0;                                                    // 0x006255a8: move $v0, $s0
    at = 0x39 << 16;                                            // 0x006255ac: lui $at, 0x39
    v0 = g_0038ae0a;  // Global at 0x0038ae0a                   // 0x006255b0: lhu $v0, -0x51f6($at)
    v0 = v0 + 1;                                                // 0x006255b4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x006255b8: lui $at, 0x39
    g_0038ae0a = v0;  // Global at 0x0038ae0a                   // 0x006255bc: sh $v0, -0x51f6($at)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006255c0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6255f4;                           // 0x006255c4: bnez $v0, 0x6255f4
    /* nop */                                                   // 0x006255c8: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006255cc: lbu $v1, 0xbb0($s0)
    a0 = 9;                                                     // 0x006255d0: addiu $a0, $zero, 9
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x006255d4: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x006255d8: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x006255dc: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x006255e0: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x006255e4: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x006255e8: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x006255ec: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x006255f0: andi $a1, $v0, 0xffff
label_0x6255f4:
    v0 = s0;                                                    // 0x006255f4: move $v0, $s0
label_0x6255f8:
    goto label_0x625608;                                        // 0x006255f8: b 0x625608
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006255fc: ld $ra, 0x20($sp)
label_0x625600:
    v0 = 0;                                                     // 0x00625600: move $v0, $zero
label_0x625604:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00625604: ld $ra, 0x20($sp)
label_0x625608:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00625608: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062560c: lq $s0, 0($sp)
    return;                                                     // 0x00625610: jr $ra
    sp = sp + 0x30;                                             // 0x00625614: addiu $sp, $sp, 0x30
}