void func_005dd3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd3e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dd3e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd3e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd3ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd3f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dd4e4;                          // 0x005dd3f4: beq $a1, $v1, 0x5dd4e4
    s0 = a0;                                                    // 0x005dd3f8: move $s0, $a0
    if (a1 == 0) goto label_0x5dd40c;                           // 0x005dd3fc: beqz $a1, 0x5dd40c
    v1 = a1 + 1;                                                // 0x005dd400: addiu $v1, $a1, 1
    goto label_0x5dd550;                                        // 0x005dd404: b 0x5dd550
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd408: ld $ra, 0x10($sp)
label_0x5dd40c:
    v0 = 0x1a;                                                  // 0x005dd40c: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dd410: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005dd414: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5dd430;                          // 0x005dd418: bne $v1, $v0, 0x5dd430
    v0 = 0x1e;                                                  // 0x005dd41c: addiu $v0, $zero, 0x1e
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd420: lh $v0, 0x92($s0)
    v0 = v0 + -0x4000;                                          // 0x005dd424: addiu $v0, $v0, -0x4000
    goto label_0x5dd474;                                        // 0x005dd428: b 0x5dd474
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd42c: sh $v0, 0x92($s0)
label_0x5dd430:
    if (v1 != v0) goto label_0x5dd448;                          // 0x005dd430: bne $v1, $v0, 0x5dd448
    /* nop */                                                   // 0x005dd434: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd438: lh $v0, 0x92($s0)
    v0 = v0 + 0x16c1;                                           // 0x005dd43c: addiu $v0, $v0, 0x16c1
    goto label_0x5dd474;                                        // 0x005dd440: b 0x5dd474
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd444: sh $v0, 0x92($s0)
label_0x5dd448:
    v0 = 0x15;                                                  // 0x005dd448: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x5dd45c;                          // 0x005dd44c: beq $v1, $v0, 0x5dd45c
    v0 = 0x16;                                                  // 0x005dd450: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x5dd474;                          // 0x005dd454: bne $v1, $v0, 0x5dd474
    /* nop */                                                   // 0x005dd458: nop 
label_0x5dd45c:
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x005dd45c: lh $v0, 0x90($s0)
    v0 = -v0;                                                   // 0x005dd460: negu $v0, $v0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x005dd464: sh $v0, 0x90($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd468: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005dd46c: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd470: sh $v0, 0x92($s0)
label_0x5dd474:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd474: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005dd478: move $a0, $s0
    func_005decc0();  // 5decc0                                 // 0x005dd47c: jal 0x5decc0
    a1 = 0x21;                                                  // 0x005dd480: addiu $a1, $zero, 0x21
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd484: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005dd488: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005dd48c: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x005dd490: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005dd494: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x005dd498: sb $a1, 0($v1)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005dd49c: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x5dd4bc;                            // 0x005dd4a0: bgtz $v1, 0x5dd4bc
    /* nop */                                                   // 0x005dd4a4: nop 
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005dd4a8: lh $v0, 0x542($s0)
    a0 = s0;                                                    // 0x005dd4ac: move $a0, $s0
    a1 = 8;                                                     // 0x005dd4b0: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x005dd4b4: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005dd4b8: sh $v0, 0x540($s0)
label_0x5dd4bc:
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005dd4bc: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x005dd4c0: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd4c4: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005dd4c8: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005dd4cc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005dd4d0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005dd4d4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005dd4d8: addu $v1, $v1, $a0
    goto label_0x5dd54c;                                        // 0x005dd4dc: b 0x5dd54c
    *(uint8_t*)(v1) = 0;                                        // 0x005dd4e0: sb $zero, 0($v1)
label_0x5dd4e4:
    v0 = 0x3f80 << 16;                                          // 0x005dd4e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd4e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd4ec: jal 0x55eb00
    /* nop */                                                   // 0x005dd4f0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dd4f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dd4f8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dd54c;                           // 0x005dd4fc: blez $v1, 0x5dd54c
    /* nop */                                                   // 0x005dd500: nop 
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dd504: lh $v0, 0xbf4($s0)
    at = (v0 < 0x1556) ? 1 : 0;                                 // 0x005dd508: slti $at, $v0, 0x1556
    if (at == 0) goto label_0x5dd520;                           // 0x005dd50c: beqz $at, 0x5dd520
    a0 = s0;                                                    // 0x005dd510: move $a0, $s0
    at = (v0 < -0x1555) ? 1 : 0;                                // 0x005dd514: slti $at, $v0, -0x1555
    if (at == 0) goto label_0x5dd53c;                           // 0x005dd518: beqz $at, 0x5dd53c
    /* nop */                                                   // 0x005dd51c: nop 
label_0x5dd520:
    a1 = 1;                                                     // 0x005dd520: addiu $a1, $zero, 1
    func_005de620();  // 5de620                                 // 0x005dd524: jal 0x5de620
    a2 = 7;                                                     // 0x005dd528: addiu $a2, $zero, 7
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005dd52c: sb $zero, 0xa($s0)
    v1 = 6;                                                     // 0x005dd530: addiu $v1, $zero, 6
    goto label_0x5dd54c;                                        // 0x005dd534: b 0x5dd54c
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005dd538: sb $v1, 0xb($s0)
label_0x5dd53c:
    a0 = s0;                                                    // 0x005dd53c: move $a0, $s0
    a1 = 1;                                                     // 0x005dd540: addiu $a1, $zero, 1
    func_005de620();  // 5de620                                 // 0x005dd544: jal 0x5de620
    a2 = 6;                                                     // 0x005dd548: addiu $a2, $zero, 6
label_0x5dd54c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd54c: ld $ra, 0x10($sp)
label_0x5dd550:
    s0 = *(vec128_t*)(sp);                                      // 0x005dd550: lq $s0, 0($sp)
    return;                                                     // 0x005dd554: jr $ra
    sp = sp + 0x20;                                             // 0x005dd558: addiu $sp, $sp, 0x20
}