void func_006b62f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b62f8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b62fc: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b6300: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006b6304: move $s2, $a0
    s0 = a1;                                                    // 0x006b6308: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b630c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b6310: sd $s1, 0x10($sp)
    s4 = a3;                                                    // 0x006b6314: move $s4, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b6318: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006b631c: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b6320: sd $s3, 0x30($sp)
    a0 = s0;                                                    // 0x006b6324: move $a0, $s0
    func_0010a990();  // 10a990                                 // 0x006b6328: jal 0x10a990
    a1 = 0x3a;                                                  // 0x006b632c: addiu $a1, $zero, 0x3a
    if (v0 != 0) goto label_0x6b6360;                           // 0x006b6330: bnez $v0, 0x6b6360
    v0 = -0x3ec;                                                // 0x006b6334: addiu $v0, $zero, -0x3ec
    a2 = 0x71 << 16;                                            // 0x006b6338: lui $a2, 0x71
    a1 = s0;                                                    // 0x006b633c: move $a1, $s0
    a2 = 0x00709730;  // a2 + -0x68d0                           // 0x006b6340: addiu $a2, $a2, -0x68d0
    a3 = s1;                                                    // 0x006b6344: move $a3, $s1
    a0 = 0;                                                     // 0x006b6348: move $a0, $zero
    func_006b3ac0();  // 6b3ac0                                 // 0x006b634c: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b6350: move $t0, $zero
    s0 = v0;                                                    // 0x006b6354: move $s0, $v0
    if (s0 != 0) goto label_0x6b636c;                           // 0x006b6358: bnez $s0, 0x6b636c
    v0 = -0x3ea;                                                // 0x006b635c: addiu $v0, $zero, -0x3ea
label_0x6b6360:
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b6360: sw $v0, 0x20($s2)
    goto label_0x6b6464;                                        // 0x006b6364: b 0x6b6464
    v0 = -1;                                                    // 0x006b6368: addiu $v0, $zero, -1
label_0x6b636c:
    func_0010ae00();  // 10ae00                                 // 0x006b636c: jal 0x10ae00
    a0 = s0;                                                    // 0x006b6370: move $a0, $s0
    s3 = v0;                                                    // 0x006b6374: move $s3, $v0
    v0 = 3;                                                     // 0x006b6378: addiu $v0, $zero, 3
    a0 = s3 + 2;                                                // 0x006b637c: addiu $a0, $s3, 2
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006b6380: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6b638c; }    // 0x006b6384: beqzl $v0, 0x6b638c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6388: break 0, 7
label_0x6b638c:
    a0 = lo;                                                    // 0x006b638c: mflo $a0
    a0 = a0 << 2;                                               // 0x006b6390: sll $a0, $a0, 2
    func_006b97c0();  // 6b97c0                                 // 0x006b6394: jal 0x6b97c0
    a0 = a0 + 7;                                                // 0x006b6398: addiu $a0, $a0, 7
    s1 = v0;                                                    // 0x006b639c: move $s1, $v0
    if (s1 != 0) { v0 = 0x71 << 16; goto label_0x6b63c0; }      // 0x006b63a0: bnezl $s1, 0x6b63c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b63a4: lui $v0, 0x71
    v0 = -0x3ea;                                                // 0x006b63a8: addiu $v0, $zero, -0x3ea
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b63ac: sw $v0, 0x20($s2)
    func_006b97f8();  // 6b97f8                                 // 0x006b63b0: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b63b4: move $a0, $s0
    goto label_0x6b6464;                                        // 0x006b63b8: b 0x6b6464
    v0 = -1;                                                    // 0x006b63bc: addiu $v0, $zero, -1
label_0x6b63c0:
    a2 = s3;                                                    // 0x006b63c0: move $a2, $s3
    a0 = s0;                                                    // 0x006b63c4: move $a0, $s0
    t1 = 0x00709738;  // v0 + -0x68c8                           // 0x006b63c8: addiu $t1, $v0, -0x68c8
    /* lwl $v1, 3($t1) */                                       // 0x006b63cc: lwl $v1, 3($t1)
    /* lwr $v1, 0($t1) */                                       // 0x006b63d0: lwr $v1, 0($t1)
    a3 = g_0070973c;  // Global at 0x0070973c                   // 0x006b63d4: lb $a3, 4($t1)
    t0 = g_0070973d;  // Global at 0x0070973d                   // 0x006b63d8: lb $t0, 5($t1)
    /* swl $v1, 3($s1) */                                       // 0x006b63dc: swl $v1, 3($s1)
    /* swr $v1, 0($s1) */                                       // 0x006b63e0: swr $v1, 0($s1)
    *(uint8_t*)((s1) + 4) = a3;                                 // 0x006b63e4: sb $a3, 4($s1)
    *(uint8_t*)((s1) + 5) = t0;                                 // 0x006b63e8: sb $t0, 5($s1)
    func_006af080();  // 6af080                                 // 0x006b63ec: jal 0x6af080
    a1 = s1 + 6;                                                // 0x006b63f0: addiu $a1, $s1, 6
    v0 = v0 + s1;                                               // 0x006b63f4: addu $v0, $v0, $s1
    a0 = s0;                                                    // 0x006b63f8: move $a0, $s0
    func_006b97f8();  // 6b97f8                                 // 0x006b63fc: jal 0x6b97f8
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x006b6400: sb $zero, 6($v0)
    if (s4 == 0) goto label_0x6b6424;                           // 0x006b6404: beqz $s4, 0x6b6424
    a1 = 0x71 << 16;                                            // 0x006b6408: lui $a1, 0x71
    a0 = 0;                                                     // 0x006b640c: move $a0, $zero
    a1 = 0x00709740;  // a1 + -0x68c0                           // 0x006b6410: addiu $a1, $a1, -0x68c0
    func_006b29f8();  // 6b29f8                                 // 0x006b6414: jal 0x6b29f8
    a2 = s1;                                                    // 0x006b6418: move $a2, $s1
    goto label_0x6b643c;                                        // 0x006b641c: b 0x6b643c
    s0 = v0;                                                    // 0x006b6420: move $s0, $v0
label_0x6b6424:
    a1 = 0x71 << 16;                                            // 0x006b6424: lui $a1, 0x71
    a0 = 0;                                                     // 0x006b6428: move $a0, $zero
    a1 = 0x00709758;  // a1 + -0x68a8                           // 0x006b642c: addiu $a1, $a1, -0x68a8
    func_006b29f8();  // 6b29f8                                 // 0x006b6430: jal 0x6b29f8
    a2 = s1;                                                    // 0x006b6434: move $a2, $s1
    s0 = v0;                                                    // 0x006b6438: move $s0, $v0
label_0x6b643c:
    func_006b97f8();  // 6b97f8                                 // 0x006b643c: jal 0x6b97f8
    a0 = s1;                                                    // 0x006b6440: move $a0, $s1
    if (s0 != 0) { a0 = *(int32_t*)((s2) + 0xbc); goto label_0x6b6454; }  // 0x006b6444: bnezl $s0, 0x6b6454
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6448: lw $a0, 0xbc($s2)
    goto label_0x6b6464;                                        // 0x006b644c: b 0x6b6464
    v0 = -1;                                                    // 0x006b6450: addiu $v0, $zero, -1
label_0x6b6454:
    func_006b2bb0();  // 6b2bb0                                 // 0x006b6454: jal 0x6b2bb0
    a1 = s0;                                                    // 0x006b6458: move $a1, $s0
    *(uint32_t*)((s2) + 0xbc) = v0;                             // 0x006b645c: sw $v0, 0xbc($s2)
    v0 = 0;                                                     // 0x006b6460: move $v0, $zero
label_0x6b6464:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b6464: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b6468: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b646c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b6470: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b6474: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6478: ld $s0, 0($sp)
    return;                                                     // 0x006b647c: jr $ra
    sp = sp + 0x60;                                             // 0x006b6480: addiu $sp, $sp, 0x60
}