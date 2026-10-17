void func_006f6320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f6320: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f6324: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f6328: sd $s1, 0x20($sp)
    s6 = a0;                                                    // 0x006f632c: move $s6, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006f6330: sd $fp, 0x90($sp)
    s1 = t1;                                                    // 0x006f6334: move $s1, $t1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f6338: sd $s7, 0x80($sp)
    fp = 0;                                                     // 0x006f633c: move $fp, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f6340: sd $s5, 0x60($sp)
    s7 = a1;                                                    // 0x006f6344: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f6348: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006f634c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f6350: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006f6354: move $s4, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f6358: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006f635c: move $s3, $t0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f6360: sd $ra, 0xa0($sp)
    s2 = a3;                                                    // 0x006f6364: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f6368: sd $s0, 0x10($sp)
    func_006e5fc0();  // 6e5fc0                                 // 0x006f636c: jal 0x6e5fc0
    a0 = s1;                                                    // 0x006f6370: move $a0, $s1
    if (s3 == v0) goto label_0x6f6398;                          // 0x006f6374: beq $s3, $v0, 0x6f6398
    a0 = 4;                                                     // 0x006f6378: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f637c: addiu $a1, $zero, 0x7f
    a2 = 0x75;                                                  // 0x006f6380: addiu $a2, $zero, 0x75
    a3 = 0;                                                     // 0x006f6384: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f6388: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f638c: move $t0, $zero
    goto label_0x6f6488;                                        // 0x006f6390: b 0x6f6488
    v0 = 0;                                                     // 0x006f6394: move $v0, $zero
label_0x6f6398:
    func_006e0128();  // 6e0128                                 // 0x006f6398: jal 0x6e0128
    a0 = s3;                                                    // 0x006f639c: move $a0, $s3
    s0 = v0;                                                    // 0x006f63a0: move $s0, $v0
    if (s0 != 0) goto label_0x6f63bc;                           // 0x006f63a4: bnez $s0, 0x6f63bc
    a1 = s2;                                                    // 0x006f63a8: move $a1, $s2
    a0 = 4;                                                     // 0x006f63ac: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f63b0: addiu $a1, $zero, 0x7f
    goto label_0x6f6444;                                        // 0x006f63b4: b 0x6f6444
    a2 = 0x21;                                                  // 0x006f63b8: addiu $a2, $zero, 0x21
label_0x6f63bc:
    a3 = s1;                                                    // 0x006f63bc: move $a3, $s1
    a0 = s3;                                                    // 0x006f63c0: move $a0, $s3
    a2 = s0;                                                    // 0x006f63c4: move $a2, $s0
    func_006e63e8();  // 6e63e8                                 // 0x006f63c8: jal 0x6e63e8
    t0 = 1;                                                     // 0x006f63cc: addiu $t0, $zero, 1
    if (v0 <= 0) goto label_0x6f645c;                           // 0x006f63d0: blez $v0, 0x6f645c
    a2 = v0;                                                    // 0x006f63d4: move $a2, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006f63d8: sw $s0, 0($sp)
    a0 = 0;                                                     // 0x006f63dc: move $a0, $zero
    func_00700ee0();  // 700ee0                                 // 0x006f63e0: jal 0x700ee0
    a1 = sp;                                                    // 0x006f63e4: move $a1, $sp
    s4 = v0;                                                    // 0x006f63e8: move $s4, $v0
    if (s4 == 0) goto label_0x6f6470;                           // 0x006f63ec: beqz $s4, 0x6f6470
    a2 = s3;                                                    // 0x006f63f0: move $a2, $s3
    v0 = *(int32_t*)(s4);                                       // 0x006f63f4: lw $v0, 0($s4)
    func_006d7ac0();  // 6d7ac0                                 // 0x006f63f8: jal 0x6d7ac0
    a0 = *(int32_t*)(v0);                                       // 0x006f63fc: lw $a0, 0($v0)
    if (v0 == s6) goto label_0x6f6414;                          // 0x006f6400: beq $v0, $s6, 0x6f6414
    a0 = 4;                                                     // 0x006f6404: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f6408: addiu $a1, $zero, 0x7f
    goto label_0x6f6444;                                        // 0x006f640c: b 0x6f6444
    a2 = 0x76;                                                  // 0x006f6410: addiu $a2, $zero, 0x76
label_0x6f6414:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x006f6414: lw $v1, 4($s4)
    v0 = *(int32_t*)(v1);                                       // 0x006f6418: lw $v0, 0($v1)
    if (v0 != s5) goto label_0x6f6440;                          // 0x006f641c: bne $v0, $s5, 0x6f6440
    a1 = 0x7f;                                                  // 0x006f6420: addiu $a1, $zero, 0x7f
    a1 = *(int32_t*)((v1) + 8);                                 // 0x006f6424: lw $a1, 8($v1)
    a0 = s7;                                                    // 0x006f6428: move $a0, $s7
    func_00107a20();  // 107a20                                 // 0x006f642c: jal 0x107a20
    a2 = s5;                                                    // 0x006f6430: move $a2, $s5
    if (v0 == 0) goto label_0x6f6458;                           // 0x006f6434: beqz $v0, 0x6f6458
    a0 = 4;                                                     // 0x006f6438: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f643c: addiu $a1, $zero, 0x7f
label_0x6f6440:
    a2 = 0x67;                                                  // 0x006f6440: addiu $a2, $zero, 0x67
label_0x6f6444:
    a3 = 0;                                                     // 0x006f6444: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f6448: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f644c: move $t0, $zero
    goto label_0x6f645c;                                        // 0x006f6450: b 0x6f645c
    /* nop */                                                   // 0x006f6454: nop 
label_0x6f6458:
    fp = 1;                                                     // 0x006f6458: addiu $fp, $zero, 1
label_0x6f645c:
    if (s4 == 0) goto label_0x6f6470;                           // 0x006f645c: beqz $s4, 0x6f6470
    a2 = s3;                                                    // 0x006f6460: move $a2, $s3
    func_00701118();  // 701118                                 // 0x006f6464: jal 0x701118
    a0 = s4;                                                    // 0x006f6468: move $a0, $s4
    a2 = s3;                                                    // 0x006f646c: move $a2, $s3
label_0x6f6470:
    a0 = s0;                                                    // 0x006f6470: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006f6474: jal 0x107c70
    a1 = 0;                                                     // 0x006f6478: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006f647c: jal 0x6e0178
    a0 = s0;                                                    // 0x006f6480: move $a0, $s0
    v0 = fp;                                                    // 0x006f6484: move $v0, $fp
label_0x6f6488:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f6488: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006f648c: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f6490: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f6494: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f6498: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f649c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f64a0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f64a4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f64a8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f64ac: ld $s0, 0x10($sp)
    return;                                                     // 0x006f64b0: jr $ra
    sp = sp + 0xb0;                                             // 0x006f64b4: addiu $sp, $sp, 0xb0
}