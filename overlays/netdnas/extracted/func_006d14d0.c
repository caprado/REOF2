void func_006d14d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d14d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d14d4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d14d8: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006d14dc: move $s2, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d14e0: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006d14e4: move $s1, $a0
    if (s1 != 0) goto label_0x6d1500;                           // 0x006d14e8: bnez $s1, 0x6d1500
    *(uint64_t*)(sp) = s0;                                      // 0x006d14ec: sd $s0, 0($sp)
    a0 = 5;                                                     // 0x006d14f0: addiu $a0, $zero, 5
    a1 = 0x69;                                                  // 0x006d14f4: addiu $a1, $zero, 0x69
    goto label_0x6d1520;                                        // 0x006d14f8: b 0x6d1520
    a2 = 0xe;                                                   // 0x006d14fc: addiu $a2, $zero, 0xe
label_0x6d1500:
    func_006e0128();  // 6e0128                                 // 0x006d1500: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006d1504: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006d1508: move $s0, $v0
    if (s0 != 0) goto label_0x6d1534;                           // 0x006d150c: bnez $s0, 0x6d1534
    a0 = s0;                                                    // 0x006d1510: move $a0, $s0
    a0 = 5;                                                     // 0x006d1514: addiu $a0, $zero, 5
    a1 = 0x69;                                                  // 0x006d1518: addiu $a1, $zero, 0x69
    a2 = 0x21;                                                  // 0x006d151c: addiu $a2, $zero, 0x21
label_0x6d1520:
    a3 = 0;                                                     // 0x006d1520: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1524: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1528: move $t0, $zero
    goto label_0x6d15d0;                                        // 0x006d152c: b 0x6d15d0
    v0 = 0;                                                     // 0x006d1530: move $v0, $zero
label_0x6d1534:
    a1 = 0;                                                     // 0x006d1534: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d1538: jal 0x107c70
    a2 = 0x18;                                                  // 0x006d153c: addiu $a2, $zero, 0x18
    func_006dd410();  // 6dd410                                 // 0x006d1540: jal 0x6dd410
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006d1544: sw $s1, 8($s0)
    if (v0 == 0) goto label_0x6d1594;                           // 0x006d1548: beqz $v0, 0x6d1594
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d154c: sw $v0, 0xc($s0)
    func_006df440();  // 6df440                                 // 0x006d1550: jal 0x6df440
    /* nop */                                                   // 0x006d1554: nop 
    if (v0 == 0) goto label_0x6d1594;                           // 0x006d1558: beqz $v0, 0x6d1594
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d155c: sw $v0, 4($s0)
    v0 = 1;                                                     // 0x006d1560: addiu $v0, $zero, 1
    s2 = s0;                                                    // 0x006d1564: move $s2, $s0
    func_006e0778();  // 6e0778                                 // 0x006d1568: jal 0x6e0778
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006d156c: sw $v0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1570: lw $a0, 4($s0)
    t0 = v0;                                                    // 0x006d1574: move $t0, $v0
    a1 = 1;                                                     // 0x006d1578: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006d157c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006d1580: move $a3, $zero
    t1 = 0;                                                     // 0x006d1584: move $t1, $zero
    t2 = 0;                                                     // 0x006d1588: move $t2, $zero
    func_006df540();  // 6df540                                 // 0x006d158c: jal 0x6df540
    s0 = 0;                                                     // 0x006d1590: move $s0, $zero
label_0x6d1594:
    if (s0 == 0) goto label_0x6d15d0;                           // 0x006d1594: beqz $s0, 0x6d15d0
    v0 = s2;                                                    // 0x006d1598: move $v0, $s2
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d159c: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d15b4; }  // 0x006d15a0: beqzl $a0, 0x6d15b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d15a4: lw $a0, 4($s0)
    func_006dd458();  // 6dd458                                 // 0x006d15a8: jal 0x6dd458
    /* nop */                                                   // 0x006d15ac: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d15b0: lw $a0, 4($s0)
label_0x6d15b4:
    if (a0 == 0) goto label_0x6d15c4;                           // 0x006d15b4: beqz $a0, 0x6d15c4
    /* nop */                                                   // 0x006d15b8: nop 
    func_006df490();  // 6df490                                 // 0x006d15bc: jal 0x6df490
    /* nop */                                                   // 0x006d15c0: nop 
label_0x6d15c4:
    func_006e0178();  // 6e0178                                 // 0x006d15c4: jal 0x6e0178
    a0 = s0;                                                    // 0x006d15c8: move $a0, $s0
    v0 = s2;                                                    // 0x006d15cc: move $v0, $s2
label_0x6d15d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d15d0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d15d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d15d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d15dc: ld $s0, 0($sp)
    return;                                                     // 0x006d15e0: jr $ra
    sp = sp + 0x40;                                             // 0x006d15e4: addiu $sp, $sp, 0x40
}