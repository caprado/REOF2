void func_00634500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00634500: addiu $sp, $sp, -0x10
    v0 = 0x1a;                                                  // 0x00634504: addiu $v0, $zero, 0x1a
    *(uint64_t*)(sp) = ra;                                      // 0x00634508: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x0063450c: lbu $v1, 0x54b($a0)
    if (v1 == v0) goto label_0x6346e4;                          // 0x00634510: beq $v1, $v0, 0x6346e4
    a1 = 0x28;                                                  // 0x00634514: addiu $a1, $zero, 0x28
    if (v1 == a1) goto label_0x6346d8;                          // 0x00634518: beq $v1, $a1, 0x6346d8
    v0 = 0x30;                                                  // 0x0063451c: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x634624;                          // 0x00634520: beq $v1, $v0, 0x634624
    /* nop */                                                   // 0x00634524: nop 
    v0 = 0x27;                                                  // 0x00634528: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x634600;                          // 0x0063452c: beq $v1, $v0, 0x634600
    v0 = 0x41;                                                  // 0x00634530: addiu $v0, $zero, 0x41
    if (v1 == v0) goto label_0x6345b0;                          // 0x00634534: beq $v1, $v0, 0x6345b0
    /* nop */                                                   // 0x00634538: nop 
    v0 = 0x31;                                                  // 0x0063453c: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x63458c;                          // 0x00634540: beq $v1, $v0, 0x63458c
    v0 = 0xb;                                                   // 0x00634544: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x634558;                          // 0x00634548: beq $v1, $v0, 0x634558
    /* nop */                                                   // 0x0063454c: nop 
    goto label_0x63470c;                                        // 0x00634550: b 0x63470c
    v0 = 0;                                                     // 0x00634554: move $v0, $zero
label_0x634558:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00634558: lbu $v1, 9($a0)
    v0 = 0x47;                                                  // 0x0063455c: addiu $v0, $zero, 0x47
    if (v1 != v0) goto label_0x634708;                          // 0x00634560: bne $v1, $v0, 0x634708
    v1 = 2;                                                     // 0x00634564: addiu $v1, $zero, 2
    v0 = 3;                                                     // 0x00634568: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 0x140) = v1;                             // 0x0063456c: sb $v1, 0x140($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00634570: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00634574: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00634578: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0063457c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00634580: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x00634584: b 0x63470c
    v0 = 1;                                                     // 0x00634588: addiu $v0, $zero, 1
label_0x63458c:
    v1 = 3;                                                     // 0x0063458c: addiu $v1, $zero, 3
    v0 = 0x15;                                                  // 0x00634590: addiu $v0, $zero, 0x15
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00634594: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00634598: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0063459c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006345a0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006345a4: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x006345a8: b 0x63470c
    v0 = 1;                                                     // 0x006345ac: addiu $v0, $zero, 1
label_0x6345b0:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006345b0: lbu $v1, 8($a0)
    v0 = 2;                                                     // 0x006345b4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x634708;                          // 0x006345b8: bne $v1, $v0, 0x634708
    /* nop */                                                   // 0x006345bc: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006345c0: lbu $v1, 9($a0)
    v0 = 0x20;                                                  // 0x006345c4: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x634708;                          // 0x006345c8: bne $v1, $v0, 0x634708
    /* nop */                                                   // 0x006345cc: nop 
    a1 = *(uint8_t*)((a0) + 0x143);                             // 0x006345d0: lbu $a1, 0x143($a0)
    v1 = 3;                                                     // 0x006345d4: addiu $v1, $zero, 3
    v0 = 0x16;                                                  // 0x006345d8: addiu $v0, $zero, 0x16
    a1 = a1 & 0xf7;                                             // 0x006345dc: andi $a1, $a1, 0xf7
    *(uint8_t*)((a0) + 0x143) = a1;                             // 0x006345e0: sb $a1, 0x143($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006345e4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006345e8: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006345ec: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006345f0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006345f4: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x006345f8: b 0x63470c
    v0 = 1;                                                     // 0x006345fc: addiu $v0, $zero, 1
label_0x634600:
    v1 = 3;                                                     // 0x00634600: addiu $v1, $zero, 3
    v0 = 0x14;                                                  // 0x00634604: addiu $v0, $zero, 0x14
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00634608: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0063460c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00634610: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00634614: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00634618: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x0063461c: b 0x63470c
    v0 = 1;                                                     // 0x00634620: addiu $v0, $zero, 1
label_0x634624:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00634624: lbu $v1, 9($a0)
    v0 = 0xc5;                                                  // 0x00634628: addiu $v0, $zero, 0xc5
    if (v1 != v0) goto label_0x634658;                          // 0x0063462c: bne $v1, $v0, 0x634658
    v0 = 0xc8;                                                  // 0x00634630: addiu $v0, $zero, 0xc8
    v1 = 1;                                                     // 0x00634634: addiu $v1, $zero, 1
    v0 = 0xc7;                                                  // 0x00634638: addiu $v0, $zero, 0xc7
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0063463c: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00634640: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00634644: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00634648: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0063464c: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x00634650: b 0x63470c
    v0 = 1;                                                     // 0x00634654: addiu $v0, $zero, 1
label_0x634658:
    if (v1 != v0) goto label_0x634708;                          // 0x00634658: bne $v1, $v0, 0x634708
    at = 0x31 << 16;                                            // 0x0063465c: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00634660: lhu $v1, 0x37ba($at)
    if (v1 == a1) goto label_0x6346b4;                          // 0x00634664: beq $v1, $a1, 0x6346b4
    v0 = 0x1e;                                                  // 0x00634668: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x634690;                          // 0x0063466c: beq $v1, $v0, 0x634690
    /* nop */                                                   // 0x00634670: nop 
    v0 = 6;                                                     // 0x00634674: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x634690;                          // 0x00634678: beq $v1, $v0, 0x634690
    v0 = 1;                                                     // 0x0063467c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x634690;                          // 0x00634680: beq $v1, $v0, 0x634690
    /* nop */                                                   // 0x00634684: nop 
    goto label_0x6346b8;                                        // 0x00634688: b 0x6346b8
    v1 = 1;                                                     // 0x0063468c: addiu $v1, $zero, 1
label_0x634690:
    v1 = 1;                                                     // 0x00634690: addiu $v1, $zero, 1
    v0 = 0xca;                                                  // 0x00634694: addiu $v0, $zero, 0xca
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00634698: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0063469c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006346a0: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006346a4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006346a8: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x006346ac: b 0x63470c
    v0 = 1;                                                     // 0x006346b0: addiu $v0, $zero, 1
label_0x6346b4:
    v1 = 1;                                                     // 0x006346b4: addiu $v1, $zero, 1
label_0x6346b8:
    v0 = 0x84;                                                  // 0x006346b8: addiu $v0, $zero, 0x84
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006346bc: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006346c0: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006346c4: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006346c8: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006346cc: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x006346d0: b 0x63470c
    v0 = 1;                                                     // 0x006346d4: addiu $v0, $zero, 1
label_0x6346d8:
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x006346d8: sh $zero, 0x540($a0)
    goto label_0x63470c;                                        // 0x006346dc: b 0x63470c
    v0 = 1;                                                     // 0x006346e0: addiu $v0, $zero, 1
label_0x6346e4:
    v1 = 3;                                                     // 0x006346e4: addiu $v1, $zero, 3
    v0 = 0x12;                                                  // 0x006346e8: addiu $v0, $zero, 0x12
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006346ec: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006346f0: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006346f4: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006346f8: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006346fc: sb $zero, 0xb($a0)
    goto label_0x63470c;                                        // 0x00634700: b 0x63470c
    v0 = 1;                                                     // 0x00634704: addiu $v0, $zero, 1
label_0x634708:
    v0 = 0;                                                     // 0x00634708: move $v0, $zero
label_0x63470c:
    ra = *(int64_t*)(sp);                                       // 0x0063470c: ld $ra, 0($sp)
    return;                                                     // 0x00634710: jr $ra
    sp = sp + 0x10;                                             // 0x00634714: addiu $sp, $sp, 0x10
}