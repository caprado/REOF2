void func_00655440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00655440: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00655444: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00655448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065544c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00655450: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6554e8;                          // 0x00655454: beq $a1, $v1, 0x6554e8
    s0 = a0;                                                    // 0x00655458: move $s0, $a0
    if (a1 == 0) goto label_0x65546c;                           // 0x0065545c: beqz $a1, 0x65546c
    /* nop */                                                   // 0x00655460: nop 
    goto label_0x6555cc;                                        // 0x00655464: b 0x6555cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655468: ld $ra, 0x10($sp)
label_0x65546c:
    v0 = a1 + 1;                                                // 0x0065546c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655470: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x00655474: addiu $a1, $zero, 2
    func_00659ea0();  // 659ea0                                 // 0x00655478: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065547c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00655480: jal 0x55efb0
    a0 = s0;                                                    // 0x00655484: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x00655488: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x6555c8;                           // 0x0065548c: blez $v1, 0x6555c8
    /* nop */                                                   // 0x00655490: nop 
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x00655494: lbu $v1, 0xbfc($s0)
    v0 = 1;                                                     // 0x00655498: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6554c4;                          // 0x0065549c: bne $v1, $v0, 0x6554c4
    a0 = s0;                                                    // 0x006554a0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006554a4: lbu $v1, 0xbfd($s0)
    v0 = 5;                                                     // 0x006554a8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6554d4;                          // 0x006554ac: beq $v1, $v0, 0x6554d4
    a0 = s0;                                                    // 0x006554b0: move $a0, $s0
    v0 = 6;                                                     // 0x006554b4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6554d8;                          // 0x006554b8: beq $v1, $v0, 0x6554d8
    a1 = 1;                                                     // 0x006554bc: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006554c0: move $a0, $s0
label_0x6554c4:
    func_006154c0();  // 6154c0                                 // 0x006554c4: jal 0x6154c0
    a1 = 0;                                                     // 0x006554c8: move $a1, $zero
    goto label_0x6555c8;                                        // 0x006554cc: b 0x6555c8
    /* nop */                                                   // 0x006554d0: nop 
label_0x6554d4:
    a1 = 1;                                                     // 0x006554d4: addiu $a1, $zero, 1
label_0x6554d8:
    func_006154c0();  // 6154c0                                 // 0x006554d8: jal 0x6154c0
    /* nop */                                                   // 0x006554dc: nop 
    goto label_0x6555c8;                                        // 0x006554e0: b 0x6555c8
    /* nop */                                                   // 0x006554e4: nop 
label_0x6554e8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006554e8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006554ec: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006554f0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006554f4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006554f8: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x655524;                            // 0x006554fc: bltz $v0, 0x655524
    a0 = s0;                                                    // 0x00655500: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x00655504: lwc1 $f0, 0xbc($s0)
    v0 = 0x4348 << 16;                                          // 0x00655508: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065550c: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0xbec);  // Load float            // 0x00655510: lwc1 $f2, 0xbec($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00655514: mul.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00655518: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x655534;                         // 0x0065551c: bc1f 0x655534
    /* nop */                                                   // 0x00655520: nop 
label_0x655524:
    func_00658c20();  // 658c20                                 // 0x00655524: jal 0x658c20
    /* nop */                                                   // 0x00655528: nop 
    goto label_0x6555a4;                                        // 0x0065552c: b 0x6555a4
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00655530: lbu $a1, 0xbb9($s0)
label_0x655534:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x00655534: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x655588;                           // 0x00655538: blez $v0, 0x655588
    a0 = s0 + 0x38;                                             // 0x0065553c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00655540: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x00655544: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x00655548: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0065554c: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00655550: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00655554: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00655558: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0065555c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x00655560: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00655564: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655568: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0065556c: move $a0, $s0
    a1 = 1;                                                     // 0x00655570: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x00655574: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x00655578: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0065557c: sh $v0, 0x92($s0)
    goto label_0x6555a0;                                        // 0x00655580: b 0x6555a0
    /* nop */                                                   // 0x00655584: nop 
label_0x655588:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x00655588: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x0065558c: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00655590: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655594: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00655598: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0065559c: sh $v0, 0x92($s0)
label_0x6555a0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006555a0: lbu $a1, 0xbb9($s0)
label_0x6555a4:
    v0 = 0x73 << 16;                                            // 0x006555a4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006555a8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006555ac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006555b0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006555b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006555b8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006555bc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006555c0: jal 0x55eb00
    a0 = s0;                                                    // 0x006555c4: move $a0, $s0
label_0x6555c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006555c8: ld $ra, 0x10($sp)
label_0x6555cc:
    s0 = *(vec128_t*)(sp);                                      // 0x006555cc: lq $s0, 0($sp)
    return;                                                     // 0x006555d0: jr $ra
    sp = sp + 0x20;                                             // 0x006555d4: addiu $sp, $sp, 0x20
}