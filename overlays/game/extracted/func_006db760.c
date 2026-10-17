void func_006db760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db760: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006db764: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006db76c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006db770: lbu $a3, 0xa($a0)
    if (a3 == v1) goto label_0x6db900;                          // 0x006db774: beq $a3, $v1, 0x6db900
    s0 = a0;                                                    // 0x006db778: move $s0, $a0
    a2 = 2;                                                     // 0x006db77c: addiu $a2, $zero, 2
    if (a3 == a2) goto label_0x6db8dc;                          // 0x006db780: beq $a3, $a2, 0x6db8dc
    a1 = 1;                                                     // 0x006db784: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x6db888;                          // 0x006db788: beq $a3, $a1, 0x6db888
    /* nop */                                                   // 0x006db78c: nop 
    if (a3 == 0) goto label_0x6db81c;                           // 0x006db790: beqz $a3, 0x6db81c
    v1 = 0xff;                                                  // 0x006db794: addiu $v1, $zero, 0xff
    if (a3 == v1) goto label_0x6db7a8;                          // 0x006db798: beq $a3, $v1, 0x6db7a8
    /* nop */                                                   // 0x006db79c: nop 
    goto label_0x6db924;                                        // 0x006db7a0: b 0x6db924
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db7a4: ld $ra, 0x10($sp)
label_0x6db7a8:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db7a8: sb $a2, 0xa($s0)
    at = 0x75 << 16;                                            // 0x006db7ac: lui $at, 0x75
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006db7b0: lh $v1, -0x2284($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db7b4: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6db7ec;                          // 0x006db7b8: beq $v1, $v0, 0x6db7ec
    v0 = 0x40a0 << 16;                                          // 0x006db7bc: lui $v0, 0x40a0
    a3 = *(uint8_t*)((s0) + 9);                                 // 0x006db7c0: lbu $a3, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x006db7c4: lui $v0, 0x4120
    a1 = 0x19;                                                  // 0x006db7c8: addiu $a1, $zero, 0x19
    v1 = 0x1a;                                                  // 0x006db7cc: addiu $v1, $zero, 0x1a
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db7d0: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x006db7d4: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db7d8: mtc1 $zero, $f12
    func_006ddbe0();  // 6ddbe0                                 // 0x006db7dc: jal 0x6ddbe0
    if (a3 != 0) a1 = v1;                                       // 0x006db7e0: movn $a1, $v1, $a3
    goto label_0x6db814;                                        // 0x006db7e4: b 0x6db814
    v1 = 0x3c;                                                  // 0x006db7e8: addiu $v1, $zero, 0x3c
label_0x6db7ec:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006db7ec: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db7f0: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006db7f4: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db7f8: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db7fc: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db800: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006db804: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006db808: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006db80c: sb $v1, 0x115($s0)
    v1 = 0x3c;                                                  // 0x006db810: addiu $v1, $zero, 0x3c
label_0x6db814:
    goto label_0x6db920;                                        // 0x006db814: b 0x6db920
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006db818: sb $v1, 0xc54($s0)
label_0x6db81c:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db81c: sb $a2, 0xa($s0)
    at = 0x75 << 16;                                            // 0x006db820: lui $at, 0x75
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006db824: lh $v1, -0x2284($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db828: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6db860;                          // 0x006db82c: beq $v1, $v0, 0x6db860
    v0 = 0x40a0 << 16;                                          // 0x006db830: lui $v0, 0x40a0
    a3 = *(uint8_t*)((s0) + 9);                                 // 0x006db834: lbu $a3, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x006db838: lui $v0, 0x4120
    a1 = 0x19;                                                  // 0x006db83c: addiu $a1, $zero, 0x19
    v1 = 0x1a;                                                  // 0x006db840: addiu $v1, $zero, 0x1a
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db844: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x006db848: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db84c: mtc1 $zero, $f12
    func_006ddbe0();  // 6ddbe0                                 // 0x006db850: jal 0x6ddbe0
    if (a3 != 0) a1 = v1;                                       // 0x006db854: movn $a1, $v1, $a3
    goto label_0x6db920;                                        // 0x006db858: b 0x6db920
    /* nop */                                                   // 0x006db85c: nop 
label_0x6db860:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006db860: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db864: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006db868: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db86c: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db870: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db874: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006db878: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006db87c: ori $v1, $v1, 1
    goto label_0x6db920;                                        // 0x006db880: b 0x6db920
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006db884: sb $v1, 0x115($s0)
label_0x6db888:
    v0 = 0x3f80 << 16;                                          // 0x006db888: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db88c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db890: jal 0x55eb00
    /* nop */                                                   // 0x006db894: nop 
    if (v0 == 0) goto label_0x6db920;                           // 0x006db898: beqz $v0, 0x6db920
    /* nop */                                                   // 0x006db89c: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006db8a0: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006db8a4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db8a8: mtc1 $v0, $f13
    a1 = 0x19;                                                  // 0x006db8ac: addiu $a1, $zero, 0x19
    v1 = 0x1a;                                                  // 0x006db8b0: addiu $v1, $zero, 0x1a
    a0 = s0;                                                    // 0x006db8b4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db8b8: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x006db8bc: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006db8c0: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006db8c4: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006db8c8: lbu $v0, 9($s0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006db8cc: jal 0x6ddbe0
    if (v0 != 0) a1 = v1;                                       // 0x006db8d0: movn $a1, $v1, $v0
    goto label_0x6db920;                                        // 0x006db8d4: b 0x6db920
    /* nop */                                                   // 0x006db8d8: nop 
label_0x6db8dc:
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006db8dc: lw $v0, -0x5e58($gp)
    a2 = 0x1554;                                                // 0x006db8e0: addiu $a2, $zero, 0x1554
    func_00613cf0();  // 613cf0                                 // 0x006db8e4: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006db8e8: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x6db900;                           // 0x006db8ec: beqz $v0, 0x6db900
    v1 = 2;                                                     // 0x006db8f0: addiu $v1, $zero, 2
    v0 = -1;                                                    // 0x006db8f4: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006db8f8: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006db8fc: sh $v0, 0xc($s0)
label_0x6db900:
    v0 = 0x3f80 << 16;                                          // 0x006db900: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db904: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db908: jal 0x55eb00
    a0 = s0;                                                    // 0x006db90c: move $a0, $s0
    if (v0 == 0) goto label_0x6db920;                           // 0x006db910: beqz $v0, 0x6db920
    a0 = s0;                                                    // 0x006db914: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006db918: jal 0x6ddea0
    /* nop */                                                   // 0x006db91c: nop 
label_0x6db920:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db920: ld $ra, 0x10($sp)
label_0x6db924:
    s0 = *(vec128_t*)(sp);                                      // 0x006db924: lq $s0, 0($sp)
    return;                                                     // 0x006db928: jr $ra
    sp = sp + 0x20;                                             // 0x006db92c: addiu $sp, $sp, 0x20
}