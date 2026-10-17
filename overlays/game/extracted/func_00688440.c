void func_00688440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00688440: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00688444: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x00688448: lbu $v1, 5($a0)
    if (v1 != 0) goto label_0x688568;                           // 0x0068844c: bnez $v1, 0x688568
    a3 = *(int32_t*)((a0) + 0x24);                              // 0x00688450: lw $a3, 0x24($a0)
    v1 = *(uint8_t*)((a0) + 0xbb3);                             // 0x00688454: lbu $v1, 0xbb3($a0)
    v1 = v1 & 1;                                                // 0x00688458: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x68846c;                           // 0x0068845c: beqz $v1, 0x68846c
    /* nop */                                                   // 0x00688460: nop 
    goto label_0x68856c;                                        // 0x00688464: b 0x68856c
    ra = *(int64_t*)(sp);                                       // 0x00688468: ld $ra, 0($sp)
label_0x68846c:
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x0068846c: lbu $a2, 4($a0)
    v1 = 6;                                                     // 0x00688470: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x688568;                          // 0x00688474: beq $a2, $v1, 0x688568
    /* nop */                                                   // 0x00688478: nop 
    v1 = 9;                                                     // 0x0068847c: addiu $v1, $zero, 9
    if (a2 != v1) goto label_0x688490;                          // 0x00688480: bne $a2, $v1, 0x688490
    /* nop */                                                   // 0x00688484: nop 
    goto label_0x688568;                                        // 0x00688488: b 0x688568
    /* nop */                                                   // 0x0068848c: nop 
label_0x688490:
    if (a1 == 0) goto label_0x688500;                           // 0x00688490: beqz $a1, 0x688500
    v0 = 0;                                                     // 0x00688494: move $v0, $zero
    if (a3 == 0) goto label_0x6884e8;                           // 0x00688498: beqz $a3, 0x6884e8
    /* nop */                                                   // 0x0068849c: nop 
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x006884a0: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x800;                                            // 0x006884a4: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6884e8;                           // 0x006884a8: beqz $v0, 0x6884e8
    /* nop */                                                   // 0x006884ac: nop 
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x006884b0: lwc1 $f1, 0xbec($a0)
    v0 = 0x44fa << 16;                                          // 0x006884b4: lui $v0, 0x44fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006884b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006884bc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006884c0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6884e8;                         // 0x006884c4: bc1f 0x6884e8
    /* nop */                                                   // 0x006884c8: nop 
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x006884cc: lh $v0, 0xbf4($a0)
    at = (v0 < 0x6000) ? 1 : 0;                                 // 0x006884d0: slti $at, $v0, 0x6000
    if (at == 0) goto label_0x6884e8;                           // 0x006884d4: beqz $at, 0x6884e8
    /* nop */                                                   // 0x006884d8: nop 
    at = (v0 < -0x5fff) ? 1 : 0;                                // 0x006884dc: slti $at, $v0, -0x5fff
    if (at == 0) goto label_0x6884f4;                           // 0x006884e0: beqz $at, 0x6884f4
    /* nop */                                                   // 0x006884e4: nop 
label_0x6884e8:
    *(uint8_t*)((a0) + 0xd04) = 0;                              // 0x006884e8: sb $zero, 0xd04($a0)
    goto label_0x688500;                                        // 0x006884ec: b 0x688500
    v0 = 0;                                                     // 0x006884f0: move $v0, $zero
label_0x6884f4:
    goto label_0x688500;                                        // 0x006884f4: b 0x688500
    v0 = 1;                                                     // 0x006884f8: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x006884fc: move $v0, $zero
label_0x688500:
    if (v0 == 0) goto label_0x68851c;                           // 0x00688500: beqz $v0, 0x68851c
    /* nop */                                                   // 0x00688504: nop 
    *(uint16_t*)((a0) + 0xcfe) = 0;                             // 0x00688508: sh $zero, 0xcfe($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x0068850c: lh $v0, 0xbf4($a0)
    *(uint16_t*)((a0) + 0xd00) = v0;                            // 0x00688510: sh $v0, 0xd00($a0)
    goto label_0x68852c;                                        // 0x00688514: b 0x68852c
    *(uint16_t*)((a0) + 0xd02) = 0;                             // 0x00688518: sh $zero, 0xd02($a0)
label_0x68851c:
    *(uint16_t*)((a0) + 0xcfe) = 0;                             // 0x0068851c: sh $zero, 0xcfe($a0)
    *(uint16_t*)((a0) + 0xd00) = 0;                             // 0x00688520: sh $zero, 0xd00($a0)
    *(uint16_t*)((a0) + 0xd02) = 0;                             // 0x00688524: sh $zero, 0xd02($a0)
    *(uint8_t*)((a0) + 0xd04) = 0;                              // 0x00688528: sb $zero, 0xd04($a0)
label_0x68852c:
    v0 = *(uint8_t*)((a0) + 0xd04);                             // 0x0068852c: lbu $v0, 0xd04($a0)
    if (v0 != 0) goto label_0x688548;                           // 0x00688530: bnez $v0, 0x688548
    /* nop */                                                   // 0x00688534: nop 
    v1 = 8;                                                     // 0x00688538: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x0068853c: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0xcf0) = v1;                            // 0x00688540: sh $v1, 0xcf0($a0)
    *(uint8_t*)((a0) + 0xd04) = v0;                             // 0x00688544: sb $v0, 0xd04($a0)
label_0x688548:
    v0 = *(int16_t*)((a0) + 0xcfe);                             // 0x00688548: lh $v0, 0xcfe($a0)
    a1 = sp + 0x18;                                             // 0x0068854c: addiu $a1, $sp, 0x18
    *(uint16_t*)((sp) + 0x18) = v0;                             // 0x00688550: sh $v0, 0x18($sp)
    v0 = *(int16_t*)((a0) + 0xd00);                             // 0x00688554: lh $v0, 0xd00($a0)
    *(uint16_t*)((sp) + 0x1a) = v0;                             // 0x00688558: sh $v0, 0x1a($sp)
    v0 = *(int16_t*)((a0) + 0xd02);                             // 0x0068855c: lh $v0, 0xd02($a0)
    func_00688580();  // 688580                                 // 0x00688560: jal 0x688580
    *(uint16_t*)((sp) + 0x1c) = v0;                             // 0x00688564: sh $v0, 0x1c($sp)
label_0x688568:
    ra = *(int64_t*)(sp);                                       // 0x00688568: ld $ra, 0($sp)
label_0x68856c:
    return;                                                     // 0x0068856c: jr $ra
    sp = sp + 0x20;                                             // 0x00688570: addiu $sp, $sp, 0x20
}