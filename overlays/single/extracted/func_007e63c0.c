void func_007e63c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007e63c0: addiu $sp, $sp, -0x90
    v1 = 0x2710;                                                // 0x007e63c4: addiu $v1, $zero, 0x2710
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e63c8: sd $ra, 0x70($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e63cc: mtc1 $v1, $f0
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e63d0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e63d4: sq $s5, 0x50($sp)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e63d8: cvt.s.w $f1, $f0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e63dc: sq $s4, 0x40($sp)
    s6 = a1;                                                    // 0x007e63e0: move $s6, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e63e4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007e63e8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e63ec: sq $s2, 0x20($sp)
    s5 = 0xff;                                                  // 0x007e63f0: daddiu $s5, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e63f4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e63f8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x108a);                            // 0x007e63fc: lbu $v0, 0x108a($a0)
    a0 = 0xff;                                                  // 0x007e6400: addiu $a0, $zero, 0xff
    if (v0 == a0) goto label_0x7e643c;                          // 0x007e6404: beq $v0, $a0, 0x7e643c
    s1 = 0;                                                     // 0x007e6408: move $s1, $zero
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x007e640c: lbu $a1, 3($s4)
    v1 = 0x38 << 16;                                            // 0x007e6410: lui $v1, 0x38
    v1 = 0x00386c10;  // v1 + 0x6c10                            // 0x007e6414: addiu $v1, $v1, 0x6c10
    v0 = v0 << 3;                                               // 0x007e6418: sll $v0, $v0, 3
    a0 = a1 << 2;                                               // 0x007e641c: sll $a0, $a1, 2
    a1 = a0 + a1;                                               // 0x007e6420: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x007e6424: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x007e6428: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x007e642c: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x007e6430: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x007e6434: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x007e6438: lwc1 $f1, 0($v0)
label_0x7e643c:
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e643c: lbu $v1, 0xbb0($s4)
    v0 = 0x7f << 16;                                            // 0x007e6440: lui $v0, 0x7f
    v0 = 0x007eff30;  // v0 + -0xd0                             // 0x007e6444: addiu $v0, $v0, -0xd0
    v1 = v1 << 1;                                               // 0x007e6448: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x007e644c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e6450: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e6454: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e6458: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e645c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e6460: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e6474;                         // 0x007e6464: bc1f 0x7e6474
    a0 = s4;                                                    // 0x007e6468: move $a0, $s4
    goto label_0x7e658c;                                        // 0x007e646c: b 0x7e658c
    v0 = 0;                                                     // 0x007e6470: move $v0, $zero
label_0x7e6474:
    a1 = sp + 0x88;                                             // 0x007e6474: addiu $a1, $sp, 0x88
    func_007e8870();  // 7e8870                                 // 0x007e6478: jal 0x7e8870
    a2 = 8;                                                     // 0x007e647c: addiu $a2, $zero, 8
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e6480: lbu $v1, 0xbb0($s4)
    if (v1 == 0) goto label_0x7e6498;                           // 0x007e6484: beqz $v1, 0x7e6498
    s2 = v0;                                                    // 0x007e6488: move $s2, $v0
    v0 = 1;                                                     // 0x007e648c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e64bc;                          // 0x007e6490: bne $v1, $v0, 0x7e64bc
    s3 = 0;                                                     // 0x007e6494: move $s3, $zero
label_0x7e6498:
    v1 = *(uint8_t*)((s4) + 0xc98);                             // 0x007e6498: lbu $v1, 0xc98($s4)
    if (v1 == 0) goto label_0x7e64b8;                           // 0x007e649c: beqz $v1, 0x7e64b8
    /* nop */                                                   // 0x007e64a0: nop 
    v0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e64a4: lbu $v0, 0xc8c($s4)
    if (v1 == v0) goto label_0x7e64b8;                          // 0x007e64a8: beq $v1, $v0, 0x7e64b8
    v0 = s2 + sp;                                               // 0x007e64ac: addu $v0, $s2, $sp
    *(uint8_t*)((v0) + 0x88) = v1;                              // 0x007e64b0: sb $v1, 0x88($v0)
    s2 = s2 + 1;                                                // 0x007e64b4: addiu $s2, $s2, 1
label_0x7e64b8:
    s3 = 0;                                                     // 0x007e64b8: move $s3, $zero
label_0x7e64bc:
    goto label_0x7e6570;                                        // 0x007e64bc: b 0x7e6570
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x007e64c0: slt $v0, $s3, $s2
label_0x7e64c4:
    s0 = v0 + 0x88;                                             // 0x007e64c4: addiu $s0, $v0, 0x88
    a1 = *(uint8_t*)(s0);                                       // 0x007e64c8: lbu $a1, 0($s0)
    if (a1 == 0) goto label_0x7e6568;                           // 0x007e64cc: beqz $a1, 0x7e6568
    /* nop */                                                   // 0x007e64d0: nop 
    v0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e64d4: lbu $v0, 0xc8c($s4)
    if (a1 == v0) goto label_0x7e6568;                          // 0x007e64d8: beq $a1, $v0, 0x7e6568
    a0 = s4;                                                    // 0x007e64dc: move $a0, $s4
    func_007e7f40();  // 7e7f40                                 // 0x007e64e0: jal 0x7e7f40
    /* nop */                                                   // 0x007e64e4: nop 
    a1 = v0 & 0xff;                                             // 0x007e64e8: andi $a1, $v0, 0xff
    if (a1 == 0) goto label_0x7e6568;                           // 0x007e64ec: beqz $a1, 0x7e6568
    /* nop */                                                   // 0x007e64f0: nop 
    v1 = *(uint8_t*)((s4) + 0x108a);                            // 0x007e64f4: lbu $v1, 0x108a($s4)
    v0 = 0xff;                                                  // 0x007e64f8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e6544;                          // 0x007e64fc: beq $v1, $v0, 0x7e6544
    a0 = s4;                                                    // 0x007e6500: move $a0, $s4
    a3 = *(uint8_t*)(s0);                                       // 0x007e6504: lbu $a3, 0($s0)
    a0 = 0x39 << 16;                                            // 0x007e6508: lui $a0, 0x39
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e650c: lbu $v1, 0xbb0($s4)
    v0 = 0x0024ab50;  // gp-0x65a0                              // 0x007e6510: addiu $v0, $gp, -0x65a0
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x007e6514: addiu $a0, $a0, 0x7b40
    a2 = a3 << 4;                                               // 0x007e6518: sll $a2, $a3, 4
    v0 = v0 + v1;                                               // 0x007e651c: addu $v0, $v0, $v1
    a2 = a2 - a3;                                               // 0x007e6520: subu $a2, $a2, $a3
    v1 = a2 << 2;                                               // 0x007e6524: sll $v1, $a2, 2
    v0 = *(int8_t*)(v0);                                        // 0x007e6528: lb $v0, 0($v0)
    v1 = a0 + v1;                                               // 0x007e652c: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 0x24);                              // 0x007e6530: lh $v1, 0x24($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e6534: slt $at, $v0, $v1
    if (at != 0) goto label_0x7e6568;                           // 0x007e6538: bnez $at, 0x7e6568
    /* nop */                                                   // 0x007e653c: nop 
    a0 = s4;                                                    // 0x007e6540: move $a0, $s4
label_0x7e6544:
    func_007e7be0();  // 7e7be0                                 // 0x007e6544: jal 0x7e7be0
    /* nop */                                                   // 0x007e6548: nop 
    v1 = v0 & 0xff;                                             // 0x007e654c: andi $v1, $v0, 0xff
    v0 = s5 & 0xff;                                             // 0x007e6550: andi $v0, $s5, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e6554: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e6568;                           // 0x007e6558: beqz $at, 0x7e6568
    /* nop */                                                   // 0x007e655c: nop 
    s1 = *(uint8_t*)(s0);                                       // 0x007e6560: lbu $s1, 0($s0)
    s5 = v1;                                                    // 0x007e6564: move $s5, $v1
label_0x7e6568:
    s3 = s3 + 1;                                                // 0x007e6568: addiu $s3, $s3, 1
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x007e656c: slt $v0, $s3, $s2
label_0x7e6570:
    if (v0 != 0) goto label_0x7e64c4;                           // 0x007e6570: bnez $v0, 0x7e64c4
    v0 = s3 + sp;                                               // 0x007e6574: addu $v0, $s3, $sp
    v0 = s1 & 0xff;                                             // 0x007e6578: andi $v0, $s1, 0xff
    if (v0 <= 0) goto label_0x7e658c;                           // 0x007e657c: blez $v0, 0x7e658c
    v0 = 0;                                                     // 0x007e6580: move $v0, $zero
    *(uint8_t*)(s6) = s1;                                       // 0x007e6584: sb $s1, 0($s6)
    v0 = 1;                                                     // 0x007e6588: addiu $v0, $zero, 1
label_0x7e658c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e658c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e6590: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e6594: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e6598: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e659c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e65a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e65a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e65a8: lq $s0, 0($sp)
    return;                                                     // 0x007e65ac: jr $ra
    sp = sp + 0x90;                                             // 0x007e65b0: addiu $sp, $sp, 0x90
}