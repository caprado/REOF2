void func_00569530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569530: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00569534: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569538: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056953c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569540: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5695e4;                          // 0x00569544: beq $v1, $v0, 0x5695e4
    s0 = a0;                                                    // 0x00569548: move $s0, $a0
    v0 = 3;                                                     // 0x0056954c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5695d4;                          // 0x00569550: beq $v1, $v0, 0x5695d4
    a0 = s0;                                                    // 0x00569554: move $a0, $s0
    v0 = 2;                                                     // 0x00569558: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5695d4;                          // 0x0056955c: beq $v1, $v0, 0x5695d4
    /* nop */                                                   // 0x00569560: nop 
    if (v1 == 0) goto label_0x569574;                           // 0x00569564: beqz $v1, 0x569574
    /* nop */                                                   // 0x00569568: nop 
    goto label_0x569638;                                        // 0x0056956c: b 0x569638
    v0 = 0;                                                     // 0x00569570: move $v0, $zero
label_0x569574:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569574: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00569578: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x0056957c: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00569580: lui $v1, 0x73
    v1 = 0x00729058;  // v1 + -0x6fa8                           // 0x00569584: addiu $v1, $v1, -0x6fa8
    v0 = 1;                                                     // 0x00569588: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x0056958c: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00569590: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00569594: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00569598: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0056959c: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005695a0: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005695a4: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x5695c0;                          // 0x005695a8: bne $v1, $v0, 0x5695c0
    /* nop */                                                   // 0x005695ac: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005695b0: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x005695b4: ori $v0, $v0, 0x200
    goto label_0x569634;                                        // 0x005695b8: b 0x569634
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005695bc: sw $v0, 0xbbc($s0)
label_0x5695c0:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005695c0: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x005695c4: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x005695c8: and $v0, $v1, $v0
    goto label_0x569634;                                        // 0x005695cc: b 0x569634
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005695d0: sw $v0, 0xbbc($s0)
label_0x5695d4:
    func_00636960();  // 636960                                 // 0x005695d4: jal 0x636960
    /* nop */                                                   // 0x005695d8: nop 
    goto label_0x569634;                                        // 0x005695dc: b 0x569634
    /* nop */                                                   // 0x005695e0: nop 
label_0x5695e4:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005695e4: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x005695e8: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x569634;                           // 0x005695ec: bnez $v0, 0x569634
    /* nop */                                                   // 0x005695f0: nop 
    func_00636960();  // 636960                                 // 0x005695f4: jal 0x636960
    /* nop */                                                   // 0x005695f8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005695fc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00569600: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x569634;                            // 0x00569604: bgtz $v0, 0x569634
    /* nop */                                                   // 0x00569608: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0056960c: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00569610: slti $at, $v0, 2
    if (at != 0) goto label_0x569634;                           // 0x00569614: bnez $at, 0x569634
    v0 = 5;                                                     // 0x00569618: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x0056961c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569620: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00569624: jal 0x65d140
    a1 = 1;                                                     // 0x00569628: addiu $a1, $zero, 1
    goto label_0x569638;                                        // 0x0056962c: b 0x569638
    v0 = 1;                                                     // 0x00569630: addiu $v0, $zero, 1
label_0x569634:
    v0 = 0;                                                     // 0x00569634: move $v0, $zero
label_0x569638:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569638: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056963c: lq $s0, 0($sp)
    return;                                                     // 0x00569640: jr $ra
    sp = sp + 0x20;                                             // 0x00569644: addiu $sp, $sp, 0x20
}