void func_007df560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df560: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007df564: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df56c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df570: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7df5d0;                          // 0x007df574: beq $v1, $v0, 0x7df5d0
    s0 = a0;                                                    // 0x007df578: move $s0, $a0
    if (v1 == 0) goto label_0x7df58c;                           // 0x007df57c: beqz $v1, 0x7df58c
    /* nop */                                                   // 0x007df580: nop 
    goto label_0x7df5e8;                                        // 0x007df584: b 0x7df5e8
    /* nop */                                                   // 0x007df588: nop 
label_0x7df58c:
    v0 = v1 + 1;                                                // 0x007df58c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007df590: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df594: sb $v0, 0x101a($s0)
    a1 = 0x5a;                                                  // 0x007df598: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df59c: sb $zero, 0x101b($s0)
    a0 = 0xb4;                                                  // 0x007df5a0: addiu $a0, $zero, 0xb4
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007df5a4: lbu $a2, 0x37ac($at)
    v1 = 0x384;                                                 // 0x007df5a8: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007df5ac: addiu $v0, $zero, 0x708
    if (a2 == 0) a1 = a0;                                       // 0x007df5b0: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007df5b4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007df5b8: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007df5bc: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007df5c0: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007df5c4: sh $v1, 0x105c($s0)
    goto label_0x7df5f0;                                        // 0x007df5c8: b 0x7df5f0
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df5cc: sh $zero, 0x1060($s0)
label_0x7df5d0:
    func_007e2120();  // 7e2120                                 // 0x007df5d0: jal 0x7e2120
    a1 = 0x15;                                                  // 0x007df5d4: addiu $a1, $zero, 0x15
    if (v0 == 0) goto label_0x7df5f0;                           // 0x007df5d8: beqz $v0, 0x7df5f0
    /* nop */                                                   // 0x007df5dc: nop 
    goto label_0x7df64c;                                        // 0x007df5e0: b 0x7df64c
    v0 = 1;                                                     // 0x007df5e4: addiu $v0, $zero, 1
label_0x7df5e8:
    goto label_0x7df650;                                        // 0x007df5e8: b 0x7df650
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df5ec: ld $ra, 0x10($sp)
label_0x7df5f0:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df5f0: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df64c;                           // 0x007df5f4: blez $v0, 0x7df64c
    v0 = 0;                                                     // 0x007df5f8: move $v0, $zero
    a0 = s0;                                                    // 0x007df5fc: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df600: jal 0x7e3080
    a1 = 0;                                                     // 0x007df604: move $a1, $zero
    if (v0 == 0) goto label_0x7df648;                           // 0x007df608: beqz $v0, 0x7df648
    a0 = s0;                                                    // 0x007df60c: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df610: jal 0x7e2110
    a1 = 2;                                                     // 0x007df614: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df628;                           // 0x007df618: beqz $v0, 0x7df628
    /* nop */                                                   // 0x007df61c: nop 
    goto label_0x7df64c;                                        // 0x007df620: b 0x7df64c
    v0 = 0;                                                     // 0x007df624: move $v0, $zero
label_0x7df628:
    v0 = 0xef0 << 16;                                           // 0x007df628: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007df62c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df630: jal 0x7e1bf0
    a1 = 0x0ef0d004;  // v0 | 0xd004                            // 0x007df634: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7df648;                           // 0x007df638: beqz $v0, 0x7df648
    /* nop */                                                   // 0x007df63c: nop 
    goto label_0x7df64c;                                        // 0x007df640: b 0x7df64c
    v0 = 1;                                                     // 0x007df644: addiu $v0, $zero, 1
label_0x7df648:
    v0 = 0;                                                     // 0x007df648: move $v0, $zero
label_0x7df64c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df64c: ld $ra, 0x10($sp)
label_0x7df650:
    s0 = *(vec128_t*)(sp);                                      // 0x007df650: lq $s0, 0($sp)
    return;                                                     // 0x007df654: jr $ra
    sp = sp + 0x20;                                             // 0x007df658: addiu $sp, $sp, 0x20
}