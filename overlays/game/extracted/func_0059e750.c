void func_0059e750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059e750: addiu $sp, $sp, -0x40
    a3 = 1;                                                     // 0x0059e754: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059e758: sd $ra, 0x20($sp)
    v0 = 0xc100 << 16;                                          // 0x0059e75c: lui $v0, 0xc100
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059e760: sq $s0, 0x10($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059e764: mtc1 $v0, $f2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0059e768: swc1 $f21, 4($sp)
    at = 0x31 << 16;                                            // 0x0059e76c: lui $at, 0x31
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0059e770: swc1 $f20, 0($sp)
    v0 = 0x4040 << 16;                                          // 0x0059e774: lui $v0, 0x4040
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059e778: lbu $t0, 0x37ac($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059e77c: mtc1 $v0, $f0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059e780: lhu $v1, 0x546($a0)
    a2 = 2;                                                     // 0x0059e784: addiu $a2, $zero, 2
    a1 = a3;                                                    // 0x0059e788: move $a1, $a3
    v0 = 0xff;                                                  // 0x0059e78c: addiu $v0, $zero, 0xff
    s0 = a0;                                                    // 0x0059e790: move $s0, $a0
    if (t0 == 0) a3 = a2;                                       // 0x0059e794: movz $a3, $a2, $t0
    if (t0 == 0) a1 = a2;                                       // 0x0059e798: movz $a1, $a2, $t0
    FPU_F3 = a3;  // move to FPU (bit copy)                     // 0x0059e79c: mtc1 $a3, $f3
    v1 = v1 | 0x17;                                             // 0x0059e7a0: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059e7a4: sh $v1, 0x546($a0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0059e7a8: mtc1 $a1, $f1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0059e7ac: cvt.s.w $f3, $f3
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059e7b0: sb $v0, 0x32($a0)
    FPU_F21 = FPU_F2 / FPU_F3;                                  // 0x0059e7b4: div.s $f21, $f2, $f3
    /* nop */                                                   // 0x0059e7b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059e7bc: cvt.s.w $f1, $f1
    FPU_F20 = FPU_F0 / FPU_F1;                                  // 0x0059e7c0: div.s $f20, $f0, $f1
    /* nop */                                                   // 0x0059e7c4: nop 
    /* nop */                                                   // 0x0059e7c8: nop 
    func_0063b190();  // 63b190                                 // 0x0059e7cc: jal 0x63b190
    /* nop */                                                   // 0x0059e7d0: nop 
    if (v0 == 0) goto label_0x59e7e0;                           // 0x0059e7d4: beqz $v0, 0x59e7e0
    /* nop */                                                   // 0x0059e7d8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059e7dc: sb $zero, 0xa($s0)
label_0x59e7e0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e7e0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0059e7e4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59e9dc;                          // 0x0059e7e8: beq $a0, $v1, 0x59e9dc
    v1 = 6;                                                     // 0x0059e7ec: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x59e9dc;                          // 0x0059e7f0: beq $a0, $v1, 0x59e9dc
    /* nop */                                                   // 0x0059e7f4: nop 
    v1 = 5;                                                     // 0x0059e7f8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x59e9b0;                          // 0x0059e7fc: beq $a0, $v1, 0x59e9b0
    v1 = 4;                                                     // 0x0059e800: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59e978;                          // 0x0059e804: beq $a0, $v1, 0x59e978
    /* nop */                                                   // 0x0059e808: nop 
    v1 = 3;                                                     // 0x0059e80c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59e900;                          // 0x0059e810: beq $a0, $v1, 0x59e900
    v1 = 2;                                                     // 0x0059e814: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59e8ac;                          // 0x0059e818: beq $a0, $v1, 0x59e8ac
    /* nop */                                                   // 0x0059e81c: nop 
    v1 = 1;                                                     // 0x0059e820: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59e870;                          // 0x0059e824: beq $a0, $v1, 0x59e870
    /* nop */                                                   // 0x0059e828: nop 
    if (a0 == 0) goto label_0x59e83c;                           // 0x0059e82c: beqz $a0, 0x59e83c
    /* nop */                                                   // 0x0059e830: nop 
    goto label_0x59e9f8;                                        // 0x0059e834: b 0x59e9f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059e838: ld $ra, 0x20($sp)
label_0x59e83c:
    v0 = 0x1a;                                                  // 0x0059e83c: addiu $v0, $zero, 0x1a
    a0 = s0;                                                    // 0x0059e840: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059e844: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059e848: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0059e84c: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0059e850: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0059e854: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e858: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0059e85c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059e860: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059e864: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059e868: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059e86c: sw $zero, 0x4ec($s0)
label_0x59e870:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e870: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0059e874: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0059e878: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0059e87c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059e880: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0059e884: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059e888: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e88c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e890: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0059e894: jal 0x5a4ff0
    a1 = 0x002497c0;  // gp-0x7930                              // 0x0059e898: addiu $a1, $gp, -0x7930
    func_0055ef80();  // 55ef80                                 // 0x0059e89c: jal 0x55ef80
    a0 = s0;                                                    // 0x0059e8a0: move $a0, $s0
    goto label_0x59e9f4;                                        // 0x0059e8a4: b 0x59e9f4
    *(float*)((s0) + 0xc4) = FPU_F21;  // Store float           // 0x0059e8a8: swc1 $f21, 0xc4($s0)
label_0x59e8ac:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059e8ac: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059e8b0: jal 0x55eb00
    a0 = s0;                                                    // 0x0059e8b4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0059e8b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0059e8bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x59e8d4;                           // 0x0059e8c0: blez $v1, 0x59e8d4
    /* nop */                                                   // 0x0059e8c4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e8c8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059e8cc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e8d0: sb $v1, 0xa($s0)
label_0x59e8d4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0059e8d4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4200 << 16;                                          // 0x0059e8d8: lui $v1, 0x4200
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059e8dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0059e8e0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059e8e4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x59e9f4;                          // 0x0059e8e8: bc1t 0x59e9f4
    /* nop */                                                   // 0x0059e8ec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e8f0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059e8f4: addiu $v1, $v1, 1
    goto label_0x59e9f4;                                        // 0x0059e8f8: b 0x59e9f4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e8fc: sb $v1, 0xa($s0)
label_0x59e900:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059e900: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059e904: jal 0x55eb00
    a0 = s0;                                                    // 0x0059e908: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x0059e90c: addiu $a0, $s0, 0x38
    a1 = sp + 0x3f;                                             // 0x0059e910: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x0059e914: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0059e918: addiu $a2, $zero, 0xff
    FPU_F3 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0059e91c: lwc1 $f3, -0x7fac($gp)
    v1 = 0x4220 << 16;                                          // 0x0059e920: lui $v1, 0x4220
    FPU_F2 = *(float*)((s0) + 0xc4);  // Load float             // 0x0059e924: lwc1 $f2, 0xc4($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e928: mtc1 $v1, $f1
    /* nop */                                                   // 0x0059e92c: nop 
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0059e930: sub.s $f0, $f0, $f3
    FPU_F2 = FPU_F2 - FPU_F20;                                  // 0x0059e934: sub.s $f2, $f2, $f20
    FPU_F3 = FPU_F1 + FPU_F0;                                   // 0x0059e938: add.s $f3, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F2;  // Store float            // 0x0059e93c: swc1 $f2, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0059e940: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0059e944: add.s $f0, $f0, $f2
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0059e948: swc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F0;                                            // 0x0059e94c: mov.s $f1, $f0
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x0059e950: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0059e954: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0059e958: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x59e9f4;                         // 0x0059e95c: bc1f 0x59e9f4
    /* nop */                                                   // 0x0059e960: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e964: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059e968: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e96c: sb $v1, 0xa($s0)
    goto label_0x59e9f4;                                        // 0x0059e970: b 0x59e9f4
    *(float*)((s0) + 0x3c) = FPU_F3;  // Store float            // 0x0059e974: swc1 $f3, 0x3c($s0)
label_0x59e978:
    v0 = 0x4000 << 16;                                          // 0x0059e978: lui $v0, 0x4000
    v1 = a0 + 1;                                                // 0x0059e97c: addiu $v1, $a0, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059e980: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e984: sb $v1, 0xa($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0059e988: mtc1 $zero, $f13
    a0 = s0;                                                    // 0x0059e98c: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x0059e990: jal 0x5a4bf0
    a1 = 0x1042;                                                // 0x0059e994: addiu $a1, $zero, 0x1042
    func_005b0620();  // 5b0620                                 // 0x0059e998: jal 0x5b0620
    a0 = s0;                                                    // 0x0059e99c: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059e9a0: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059e9a4: andi $v1, $v1, 0xfffd
    goto label_0x59e9f4;                                        // 0x0059e9a8: b 0x59e9f4
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059e9ac: sh $v1, 0x546($s0)
label_0x59e9b0:
    v0 = 0x3f80 << 16;                                          // 0x0059e9b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059e9b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059e9b8: jal 0x55eb00
    a0 = s0;                                                    // 0x0059e9bc: move $a0, $s0
    if (v0 == 0) goto label_0x59e9cc;                           // 0x0059e9c0: beqz $v0, 0x59e9cc
    v1 = 0xff;                                                  // 0x0059e9c4: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e9c8: sb $v1, 0xa($s0)
label_0x59e9cc:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059e9cc: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059e9d0: andi $v1, $v1, 0xfffd
    goto label_0x59e9f4;                                        // 0x0059e9d4: b 0x59e9f4
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059e9d8: sh $v1, 0x546($s0)
label_0x59e9dc:
    a0 = s0;                                                    // 0x0059e9dc: move $a0, $s0
    func_0063c500();  // 63c500                                 // 0x0059e9e0: jal 0x63c500
    a1 = 0;                                                     // 0x0059e9e4: move $a1, $zero
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0059e9e8: lhu $v1, 0x546($s0)
    v1 = v1 & 0xfffd;                                           // 0x0059e9ec: andi $v1, $v1, 0xfffd
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0059e9f0: sh $v1, 0x546($s0)
label_0x59e9f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059e9f4: ld $ra, 0x20($sp)
label_0x59e9f8:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0059e9f8: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0059e9fc: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0059ea00: lwc1 $f20, 0($sp)
    return;                                                     // 0x0059ea04: jr $ra
    sp = sp + 0x40;                                             // 0x0059ea08: addiu $sp, $sp, 0x40
}