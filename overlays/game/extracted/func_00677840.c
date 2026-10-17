void func_00677840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00677840: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x00677844: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00677848: sd $ra, 0x20($sp)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0067784c: addiu $v0, $v0, 0x5194
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00677850: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00677854: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00677858: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x0067785c: lbu $a1, 0xbb9($a0)
    FPU_F1 = *(float*)((a0) + 0xc5c);  // Load float            // 0x00677860: lwc1 $f1, 0xc5c($a0)
    v1 = a1 << 1;                                               // 0x00677864: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00677868: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0067786c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00677870: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00677874: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00677878: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x0067787c: mul.s $f12, $f1, $f0
    s0 = (int64_t)v0 << 0x38;                                   // 0x00677880: dsll32 $s0, $v0, 0x18
    a1 = s1 + 0xc60;                                            // 0x00677884: addiu $a1, $s1, 0xc60
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x00677888: lw $v0, 0x24($s1)
    a0 = s1;                                                    // 0x0067788c: move $a0, $s1
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x00677890: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x00677894: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00677898: lwc1 $f0, 0x40($v0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x0067789c: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x006778a0: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x006778a4: swc1 $f0, 0xc68($s1)
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x006778a8: lh $a2, 0xbf6($s1)
    func_00614d70();  // 614d70                                 // 0x006778ac: jal 0x614d70
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006778b0: dsra32 $s0, $s0, 0x18
    v1 = *(int32_t*)((s1) + 0xca8);                             // 0x006778b4: lw $v1, 0xca8($s1)
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x006778b8: lh $a0, 0xbf4($s1)
    v1 = (unsigned)v1 >> 1;                                     // 0x006778bc: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x006778c0: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006778c4: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x006778c8: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006778cc: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x67790c;                           // 0x006778d0: bnez $v1, 0x67790c
    at = (a1 < a0) ? 1 : 0;                                     // 0x006778d4: slt $at, $a1, $a0
    if (at != 0) goto label_0x67790c;                           // 0x006778d8: bnez $at, 0x67790c
    /* nop */                                                   // 0x006778dc: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006778e0: lwc1 $f1, 0xbec($s1)
    v1 = 0x42c8 << 16;                                          // 0x006778e4: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006778e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006778ec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006778f0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x67790c;                         // 0x006778f4: bc1f 0x67790c
    a0 = s1;                                                    // 0x006778f8: move $a0, $s1
    func_00685230();  // 685230                                 // 0x006778fc: jal 0x685230
    /* nop */                                                   // 0x00677900: nop 
    goto label_0x677964;                                        // 0x00677904: b 0x677964
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00677908: ld $ra, 0x20($sp)
label_0x67790c:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x0067790c: lw $v1, 0xcb0($s1)
    v1 = v1 & 0x800;                                            // 0x00677910: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x67792c;                           // 0x00677914: bnez $v1, 0x67792c
    a0 = (int64_t)s0 << 0x38;                                   // 0x00677918: dsll32 $a0, $s0, 0x18
    func_00685230();  // 685230                                 // 0x0067791c: jal 0x685230
    a0 = s1;                                                    // 0x00677920: move $a0, $s1
    goto label_0x677960;                                        // 0x00677924: b 0x677960
    /* nop */                                                   // 0x00677928: nop 
label_0x67792c:
    v1 = 1;                                                     // 0x0067792c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00677930: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x677960;                          // 0x00677934: bne $a0, $v1, 0x677960
    /* nop */                                                   // 0x00677938: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0067793c: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00677940: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00677944: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00677948: sb $v0, 0xa($s1)
    a1 = *(int16_t*)((s1) + 0xd7a);                             // 0x0067794c: lh $a1, 0xd7a($s1)
    func_00686670();  // 686670                                 // 0x00677950: jal 0x686670
    a2 = 0;                                                     // 0x00677954: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00677958: jal 0x55efb0
    a0 = s1;                                                    // 0x0067795c: move $a0, $s1
label_0x677960:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00677960: ld $ra, 0x20($sp)
label_0x677964:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00677964: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677968: lq $s0, 0($sp)
    return;                                                     // 0x0067796c: jr $ra
    sp = sp + 0x30;                                             // 0x00677970: addiu $sp, $sp, 0x30
}