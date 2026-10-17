void func_006b0340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b0340: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b0344: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b0348: sd $s1, 0x20($sp)
    s0 = a0;                                                    // 0x006b034c: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b0350: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006b0354: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006b0358: sd $s3, 0x40($sp)
    a0 = a2;                                                    // 0x006b035c: move $a0, $a2
    if (a3 == 0) goto label_0x6b040c;                           // 0x006b0360: beqz $a3, 0x6b040c
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b0364: sd $s2, 0x30($sp)
    v0 = 0x71 << 16;                                            // 0x006b0368: lui $v0, 0x71
    func_006b97c0();  // 6b97c0                                 // 0x006b036c: jal 0x6b97c0
    s3 = 0x007091d0;  // v0 + -0x6e30                           // 0x006b0370: addiu $s3, $v0, -0x6e30
    a1 = 0x71 << 16;                                            // 0x006b0374: lui $a1, 0x71
    s2 = v0;                                                    // 0x006b0378: move $s2, $v0
    a1 = 0x00709190;  // a1 + -0x6e70                           // 0x006b037c: addiu $a1, $a1, -0x6e70
    func_006b3bf8();  // 6b3bf8                                 // 0x006b0380: jal 0x6b3bf8
    a0 = s1;                                                    // 0x006b0384: move $a0, $s1
    if (v0 != 0) goto label_0x6b039c;                           // 0x006b0388: bnez $v0, 0x6b039c
    v0 = 1;                                                     // 0x006b038c: addiu $v0, $zero, 1
    v1 = 0x71 << 16;                                            // 0x006b0390: lui $v1, 0x71
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006b0394: sw $v0, 0xf0($s0)
    s3 = 0x007091e8;  // v1 + -0x6e18                           // 0x006b0398: addiu $s3, $v1, -0x6e18
label_0x6b039c:
    if (s2 == 0) goto label_0x6b03d8;                           // 0x006b039c: beqz $s2, 0x6b03d8
    a0 = s1;                                                    // 0x006b03a0: move $a0, $s1
    a1 = s3;                                                    // 0x006b03a4: move $a1, $s3
    a2 = sp;                                                    // 0x006b03a8: move $a2, $sp
    a3 = sp | 4;                                                // 0x006b03ac: ori $a3, $sp, 4
    t0 = sp | 8;                                                // 0x006b03b0: ori $t0, $sp, 8
    func_0010a570();  // 10a570                                 // 0x006b03b4: jal 0x10a570
    t1 = s2;                                                    // 0x006b03b8: move $t1, $s2
    v1 = 4;                                                     // 0x006b03bc: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x6b03ec;                          // 0x006b03c0: beq $v0, $v1, 0x6b03ec
    v1 = *(int32_t*)(sp);                                       // 0x006b03c4: lw $v1, 0($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b03c8: jal 0x6b97f8
    a0 = s2;                                                    // 0x006b03cc: move $a0, $s2
    goto label_0x6b03e0;                                        // 0x006b03d0: b 0x6b03e0
    v0 = -0x3ec;                                                // 0x006b03d4: addiu $v0, $zero, -0x3ec
label_0x6b03d8:
    v0 = -0x3ea;                                                // 0x006b03d8: addiu $v0, $zero, -0x3ea
    /* nop */                                                   // 0x006b03dc: nop 
label_0x6b03e0:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b03e0: sw $v0, 0x20($s0)
    goto label_0x6b04c0;                                        // 0x006b03e4: b 0x6b04c0
    v0 = -2;                                                    // 0x006b03e8: addiu $v0, $zero, -2
label_0x6b03ec:
    v0 = 0;                                                     // 0x006b03ec: move $v0, $zero
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b03f0: lw $a0, 4($sp)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006b03f4: lw $a1, 8($sp)
    *(uint32_t*)((s0) + 0xec) = s2;                             // 0x006b03f8: sw $s2, 0xec($s0)
    *(uint32_t*)((s0) + 0xe0) = v1;                             // 0x006b03fc: sw $v1, 0xe0($s0)
    *(uint32_t*)((s0) + 0xe4) = a0;                             // 0x006b0400: sw $a0, 0xe4($s0)
    goto label_0x6b04c0;                                        // 0x006b0404: b 0x6b04c0
    *(uint32_t*)((s0) + 0xe8) = a1;                             // 0x006b0408: sw $a1, 0xe8($s0)
label_0x6b040c:
    a0 = s1;                                                    // 0x006b040c: move $a0, $s1
    func_0010a990();  // 10a990                                 // 0x006b0410: jal 0x10a990
    a1 = 0x3a;                                                  // 0x006b0414: addiu $a1, $zero, 0x3a
    s2 = v0;                                                    // 0x006b0418: move $s2, $v0
    if (s2 != 0) { *(uint8_t*)(s2) = 0; goto label_0x6b0430; }  // 0x006b041c: bnezl $s2, 0x6b0430
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0420: sb $zero, 0($s2)
    goto label_0x6b04a8;                                        // 0x006b0424: b 0x6b04a8
    v0 = -0x3ec;                                                // 0x006b0428: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006b042c: nop 
label_0x6b0430:
    v1 = s2;                                                    // 0x006b0430: move $v1, $s2
    a2 = 0x20;                                                  // 0x006b0434: addiu $a2, $zero, 0x20
    goto label_0x6b0444;                                        // 0x006b0438: b 0x6b0444
    a1 = 9;                                                     // 0x006b043c: addiu $a1, $zero, 9
label_0x6b0440:
    v1 = v1 + -1;                                               // 0x006b0440: addiu $v1, $v1, -1
label_0x6b0444:
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006b0444: sltu $v0, $s1, $v1
    if (v0 == 0) goto label_0x6b0470;                           // 0x006b0448: beqz $v0, 0x6b0470
    /* nop */                                                   // 0x006b044c: nop 
    v0 = *(int8_t*)(v1);                                        // 0x006b0450: lb $v0, 0($v1)
    if (v0 == a2) goto label_0x6b0464;                          // 0x006b0454: beq $v0, $a2, 0x6b0464
    a0 = 0;                                                     // 0x006b0458: move $a0, $zero
    if (v0 != a1) goto label_0x6b0468;                          // 0x006b045c: bne $v0, $a1, 0x6b0468
    /* nop */                                                   // 0x006b0460: nop 
label_0x6b0464:
    a0 = 1;                                                     // 0x006b0464: addiu $a0, $zero, 1
label_0x6b0468:
    if (a0 != 0) { *(uint8_t*)(v1) = 0; goto label_0x6b0440; }  // 0x006b0468: bnezl $a0, 0x6b0440
    /* (delay slot executed only when the branch above is taken) */  // 0x006b046c: sb $zero, 0($v1)
label_0x6b0470:
    func_006af360();  // 6af360                                 // 0x006b0470: jal 0x6af360
    a0 = s1;                                                    // 0x006b0474: move $a0, $s1
    if (v0 == 0) goto label_0x6b04a8;                           // 0x006b0478: beqz $v0, 0x6b04a8
    v0 = -0x3ec;                                                // 0x006b047c: addiu $v0, $zero, -0x3ec
    func_006af408();  // 6af408                                 // 0x006b0480: jal 0x6af408
    a0 = s2 + 1;                                                // 0x006b0484: addiu $a0, $s2, 1
    a0 = *(int32_t*)((s0) + 0xf4);                              // 0x006b0488: lw $a0, 0xf4($s0)
    a1 = s1;                                                    // 0x006b048c: move $a1, $s1
    func_006b29f8();  // 6b29f8                                 // 0x006b0490: jal 0x6b29f8
    a2 = v0;                                                    // 0x006b0494: move $a2, $v0
    v1 = v0;                                                    // 0x006b0498: move $v1, $v0
    if (v1 != 0) { v0 = *(int32_t*)((s0) + 0xf4); goto label_0x6b04b4; }  // 0x006b049c: bnezl $v1, 0x6b04b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04a0: lw $v0, 0xf4($s0)
    v0 = -0x3ea;                                                // 0x006b04a4: addiu $v0, $zero, -0x3ea
label_0x6b04a8:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b04a8: sw $v0, 0x20($s0)
    goto label_0x6b04c0;                                        // 0x006b04ac: b 0x6b04c0
    v0 = -1;                                                    // 0x006b04b0: addiu $v0, $zero, -1
label_0x6b04b4:
    if (v0 == 0) { *(uint32_t*)((s0) + 0xf4) = v1; goto label_0x6b04bc; }  // 0x006b04b4: beqzl $v0, 0x6b04bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04b8: sw $v1, 0xf4($s0)
label_0x6b04bc:
    v0 = 0;                                                     // 0x006b04bc: move $v0, $zero
label_0x6b04c0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b04c0: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006b04c4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b04c8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b04cc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b04d0: ld $s0, 0x10($sp)
    return;                                                     // 0x006b04d4: jr $ra
    sp = sp + 0x60;                                             // 0x006b04d8: addiu $sp, $sp, 0x60
}