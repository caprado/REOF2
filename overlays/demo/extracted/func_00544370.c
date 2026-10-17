void func_00544370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00544374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544378: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 2);                                  // 0x0054437c: lb $v1, 2($a0)
    if (v1 == 0) goto label_0x5443e4;                           // 0x00544380: beqz $v1, 0x5443e4
    s0 = a0;                                                    // 0x00544384: move $s0, $a0
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544388: lw $a0, -0x607c($gp)
    v1 = 0x4400 << 16;                                          // 0x0054438c: lui $v1, 0x4400
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544390: mtc1 $v1, $f0
    *(uint32_t*)((a0) + 0x22b0) = s0;                           // 0x00544394: sw $s0, 0x22b0($a0)
    FPU_F2 = *(float*)((gp) + -0x6058);  // Load float          // 0x00544398: lwc1 $f2, -0x6058($gp)
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x0054439c: lwc1 $f1, -0x7f58($gp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005443a0: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005443a4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5443b8;                          // 0x005443a8: bc1t 0x5443b8
    *(float*)((gp) + -0x6058) = FPU_F1;  // Store float         // 0x005443ac: swc1 $f1, -0x6058($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005443b0: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6058) = FPU_F0;  // Store float         // 0x005443b4: swc1 $f0, -0x6058($gp)
label_0x5443b8:
    FPU_F2 = *(float*)((gp) + -0x6054);  // Load float          // 0x005443b8: lwc1 $f2, -0x6054($gp)
    v1 = 0x4400 << 16;                                          // 0x005443bc: lui $v1, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x005443c0: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005443c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005443c8: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005443cc: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005443d0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5443e4;                          // 0x005443d4: bc1t 0x5443e4
    *(float*)((gp) + -0x6054) = FPU_F1;  // Store float         // 0x005443d8: swc1 $f1, -0x6054($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005443dc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6054) = FPU_F0;  // Store float         // 0x005443e0: swc1 $f0, -0x6054($gp)
label_0x5443e4:
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005443e4: lb $a0, 2($s0)
    v1 = 4;                                                     // 0x005443e8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x544558;                          // 0x005443ec: beq $a0, $v1, 0x544558
    /* nop */                                                   // 0x005443f0: nop 
    v1 = 3;                                                     // 0x005443f4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x544584;                          // 0x005443f8: beq $a0, $v1, 0x544584
    /* nop */                                                   // 0x005443fc: nop 
    v1 = 2;                                                     // 0x00544400: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54449c;                          // 0x00544404: beq $a0, $v1, 0x54449c
    /* nop */                                                   // 0x00544408: nop 
    v1 = 1;                                                     // 0x0054440c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54445c;                          // 0x00544410: beq $a0, $v1, 0x54445c
    /* nop */                                                   // 0x00544414: nop 
    if (a0 == 0) goto label_0x544428;                           // 0x00544418: beqz $a0, 0x544428
    /* nop */                                                   // 0x0054441c: nop 
    goto label_0x544588;                                        // 0x00544420: b 0x544588
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544424: ld $ra, 0x10($sp)
label_0x544428:
    func_001dac90();  // 1dac90                                 // 0x00544428: jal 0x1dac90
    /* nop */                                                   // 0x0054442c: nop 
    func_001b9a40();  // 1b9a40                                 // 0x00544430: jal 0x1b9a40
    /* nop */                                                   // 0x00544434: nop 
    func_005448b0();  // 5448b0                                 // 0x00544438: jal 0x5448b0
    a0 = s0 + 0x228;                                            // 0x0054443c: addiu $a0, $s0, 0x228
    a0 = 0x54 << 16;                                            // 0x00544440: lui $a0, 0x54
    func_001af280();  // 1af280                                 // 0x00544444: jal 0x1af280
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00544448: addiu $a0, $a0, 0x42b0
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054444c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00544450: addiu $v1, $v1, 1
    goto label_0x544584;                                        // 0x00544454: b 0x544584
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544458: sb $v1, 2($s0)
label_0x54445c:
    a0 = *(uint16_t*)((s0) + 0x58);                             // 0x0054445c: lhu $a0, 0x58($s0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544460: lw $v1, -0x607c($gp)
    *(uint16_t*)((v1) + 0x34) = a0;                             // 0x00544464: sh $a0, 0x34($v1)
    a0 = *(uint16_t*)((s0) + 0x56);                             // 0x00544468: lhu $a0, 0x56($s0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054446c: lw $v1, -0x607c($gp)
    *(uint16_t*)((v1) + 0x36) = a0;                             // 0x00544470: sh $a0, 0x36($v1)
    a0 = *(uint16_t*)((s0) + 0x5a);                             // 0x00544474: lhu $a0, 0x5a($s0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544478: lw $v1, -0x607c($gp)
    *(uint16_t*)((v1) + 0x38) = a0;                             // 0x0054447c: sh $a0, 0x38($v1)
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x00544480: lw $v1, 0x68($s0)
    if (v1 != 0) goto label_0x544584;                           // 0x00544484: bnez $v1, 0x544584
    /* nop */                                                   // 0x00544488: nop 
    func_00544690();  // 544690                                 // 0x0054448c: jal 0x544690
    a0 = s0;                                                    // 0x00544490: move $a0, $s0
    goto label_0x544584;                                        // 0x00544494: b 0x544584
    /* nop */                                                   // 0x00544498: nop 
label_0x54449c:
    v1 = *(uint16_t*)((s0) + 0x58);                             // 0x0054449c: lhu $v1, 0x58($s0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005444a0: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0x34) = v1;                             // 0x005444a4: sh $v1, 0x34($v0)
    v1 = *(uint16_t*)((s0) + 0x56);                             // 0x005444a8: lhu $v1, 0x56($s0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005444ac: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0x36) = v1;                             // 0x005444b0: sh $v1, 0x36($v0)
    v1 = *(uint16_t*)((s0) + 0x5a);                             // 0x005444b4: lhu $v1, 0x5a($s0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005444b8: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0x38) = v1;                             // 0x005444bc: sh $v1, 0x38($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005444c0: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)(v0);                                       // 0x005444c4: lw $v0, 0($v0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005444c8: sltiu $at, $v0, 7
    if (at == 0) goto label_0x544548;                           // 0x005444cc: beqz $at, 0x544548
    /* nop */                                                   // 0x005444d0: nop 
    v1 = 0x57 << 16;                                            // 0x005444d4: lui $v1, 0x57
    v0 = v0 << 2;                                               // 0x005444d8: sll $v0, $v0, 2
    v1 = 0x0056bc00;  // v1 + -0x4400                           // 0x005444dc: addiu $v1, $v1, -0x4400
    v0 = v0 + v1;                                               // 0x005444e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005444e4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005444e8: jr $v0
    /* nop */                                                   // 0x005444ec: nop 
label_0x5444f0:
    func_00549bb0();  // 549bb0                                 // 0x005444f0: jal 0x549bb0
    a0 = s0;                                                    // 0x005444f4: move $a0, $s0
    goto label_0x544548;                                        // 0x005444f8: b 0x544548
    /* nop */                                                   // 0x005444fc: nop 
label_0x544500:
    func_005450a0();  // 5450a0                                 // 0x00544500: jal 0x5450a0
    a0 = s0;                                                    // 0x00544504: move $a0, $s0
    goto label_0x544548;                                        // 0x00544508: b 0x544548
    /* nop */                                                   // 0x0054450c: nop 
label_0x544510:
    func_00545b20();  // 545b20                                 // 0x00544510: jal 0x545b20
    a0 = s0;                                                    // 0x00544514: move $a0, $s0
    goto label_0x544548;                                        // 0x00544518: b 0x544548
    /* nop */                                                   // 0x0054451c: nop 
label_0x544520:
    func_00546180();  // 546180                                 // 0x00544520: jal 0x546180
    a0 = s0;                                                    // 0x00544524: move $a0, $s0
    goto label_0x544548;                                        // 0x00544528: b 0x544548
    /* nop */                                                   // 0x0054452c: nop 
label_0x544530:
    func_005461a0();  // 5461a0                                 // 0x00544530: jal 0x5461a0
    a0 = s0;                                                    // 0x00544534: move $a0, $s0
    goto label_0x544548;                                        // 0x00544538: b 0x544548
    /* nop */                                                   // 0x0054453c: nop 
label_0x544540:
    func_005461c0();  // 5461c0                                 // 0x00544540: jal 0x5461c0
    a0 = s0;                                                    // 0x00544544: move $a0, $s0
label_0x544548:
    func_00546290();  // 546290                                 // 0x00544548: jal 0x546290
    /* nop */                                                   // 0x0054454c: nop 
    goto label_0x544584;                                        // 0x00544550: b 0x544584
    /* nop */                                                   // 0x00544554: nop 
label_0x544558:
    func_001b45a0();  // 1b45a0                                 // 0x00544558: jal 0x1b45a0
    a0 = 6;                                                     // 0x0054455c: addiu $a0, $zero, 6
    func_001dac60();  // 1dac60                                 // 0x00544560: jal 0x1dac60
    /* nop */                                                   // 0x00544564: nop 
    a0 = 0x54 << 16;                                            // 0x00544568: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x0054456c: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00544570: addiu $a0, $a0, 0x42b0
    func_00546420();  // 546420                                 // 0x00544574: jal 0x546420
    /* nop */                                                   // 0x00544578: nop 
    func_005433d0();  // 5433d0                                 // 0x0054457c: jal 0x5433d0
    a0 = s0;                                                    // 0x00544580: move $a0, $s0
label_0x544584:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544584: ld $ra, 0x10($sp)
label_0x544588:
    s0 = *(vec128_t*)(sp);                                      // 0x00544588: lq $s0, 0($sp)
    return;                                                     // 0x0054458c: jr $ra
    sp = sp + 0x20;                                             // 0x00544590: addiu $sp, $sp, 0x20
}