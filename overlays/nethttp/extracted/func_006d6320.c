void func_006d6320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d6320: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6324: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6328: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d632c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d6330: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006d6334: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d6338: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d633c: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d6340: sd $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x006d6344: lw $a3, 0x14($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006d6348: lw $v0, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d634c: lw $a0, 0xc($s1)
    a2 = a3 + 1;                                                // 0x006d6350: addiu $a2, $a3, 1
    v1 = *(int64_t*)((s1) + 0x38);                              // 0x006d6354: ld $v1, 0x38($s1)
    v0 = a3 + v0;                                               // 0x006d6358: addu $v0, $a3, $v0
    a1 = *(int32_t*)(s1);                                       // 0x006d635c: lw $a1, 0($s1)
    v0 = v0 << 2;                                               // 0x006d6360: sll $v0, $v0, 2
    a0 = a0 + 1;                                                // 0x006d6364: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x006d6368: daddiu $v1, $v1, 1
    s4 = a1 + v0;                                               // 0x006d636c: addu $s4, $a1, $v0
    *(uint32_t*)((s1) + 0xc) = a0;                              // 0x006d6370: sw $a0, 0xc($s1)
    *(uint64_t*)((s1) + 0x38) = v1;                             // 0x006d6374: sd $v1, 0x38($s1)
    v0 = a3 << 2;                                               // 0x006d6378: sll $v0, $a3, 2
    *(uint32_t*)((s1) + 0x14) = a2;                             // 0x006d637c: sw $a2, 0x14($s1)
    s2 = a1 + v0;                                               // 0x006d6380: addu $s2, $a1, $v0
    *(uint32_t*)(s4) = 0;                                       // 0x006d6384: sw $zero, 0($s4)
    s0 = *(int32_t*)(s2);                                       // 0x006d6388: lw $s0, 0($s2)
    if (s0 == 0) goto label_0x6d63d4;                           // 0x006d638c: beqz $s0, 0x6d63d4
    s5 = *(uint32_t*)((s1) + 0x10);                             // 0x006d6390: lwu $s5, 0x10($s1)
    s3 = (int64_t)a3 << 0x20;                                   // 0x006d6394: dsll32 $s3, $a3, 0
    a0 = *(int64_t*)((s0) + 8);                                 // 0x006d6398: ld $a0, 8($s0)
    /* nop */                                                   // 0x006d639c: nop 
label_0x6d63a0:
    func_00110a68();  // 110a68                                 // 0x006d63a0: jal 0x110a68
    a1 = s5;                                                    // 0x006d63a4: move $a1, $s5
    v1 = (uint64_t)s3 >> 0x20;                                  // 0x006d63a8: dsrl32 $v1, $s3, 0
    if (v0 == v1) { s2 = s0 + 4; goto label_0x6d63c8; }         // 0x006d63ac: beql $v0, $v1, 0x6d63c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d63b0: addiu $s2, $s0, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006d63b4: lw $v0, 4($s0)
    *(uint32_t*)(s2) = v0;                                      // 0x006d63b8: sw $v0, 0($s2)
    v1 = *(int32_t*)(s4);                                       // 0x006d63bc: lw $v1, 0($s4)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006d63c0: sw $v1, 4($s0)
    *(uint32_t*)(s4) = s0;                                      // 0x006d63c4: sw $s0, 0($s4)
label_0x6d63c8:
    s0 = *(int32_t*)(s2);                                       // 0x006d63c8: lw $s0, 0($s2)
    if (s0 != 0) { a0 = *(int64_t*)((s0) + 8); goto label_0x6d63a0; }  // 0x006d63cc: bnezl $s0, 0x6d63a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d63d0: ld $a0, 8($s0)
label_0x6d63d4:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006d63d4: lw $v0, 0x14($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006d63d8: lw $v1, 0x18($s1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d63dc: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d6478;                           // 0x006d63e0: bnez $v0, 0x6d6478
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d63e4: ld $ra, 0x60($sp)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006d63e8: lw $a1, 0x10($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006d63ec: lw $a0, 0($s1)
    s0 = a1 << 1;                                               // 0x006d63f0: sll $s0, $a1, 1
    a2 = a1 << 2;                                               // 0x006d63f4: sll $a2, $a1, 2
    func_006def80();  // 6def80                                 // 0x006d63f8: jal 0x6def80
    a1 = a1 << 3;                                               // 0x006d63fc: sll $a1, $a1, 3
    a1 = v0;                                                    // 0x006d6400: move $a1, $v0
    if (a1 != 0) { v1 = *(int32_t*)((s1) + 0x10); goto label_0x6d6420; }  // 0x006d6404: bnezl $a1, 0x6d6420
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6408: lw $v1, 0x10($s1)
    v0 = *(int32_t*)((s1) + 0xa0);                              // 0x006d640c: lw $v0, 0xa0($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006d6410: sw $zero, 0x14($s1)
    v0 = v0 + 1;                                                // 0x006d6414: addiu $v0, $v0, 1
    goto label_0x6d6474;                                        // 0x006d6418: b 0x6d6474
    *(uint32_t*)((s1) + 0xa0) = v0;                             // 0x006d641c: sw $v0, 0xa0($s1)
label_0x6d6420:
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006d6420: sltu $v0, $v1, $s0
    if (v0 == 0) goto label_0x6d6458;                           // 0x006d6424: beqz $v0, 0x6d6458
    a0 = v1;                                                    // 0x006d6428: move $a0, $v1
    v0 = v1 << 2;                                               // 0x006d642c: sll $v0, $v1, 2
    v1 = v0 + a1;                                               // 0x006d6430: addu $v1, $v0, $a1
    /* nop */                                                   // 0x006d6434: nop 
label_0x6d6438:
    *(uint32_t*)(v1) = 0;                                       // 0x006d6438: sw $zero, 0($v1)
    a0 = a0 + 1;                                                // 0x006d643c: addiu $a0, $a0, 1
    v1 = v1 + 4;                                                // 0x006d6440: addiu $v1, $v1, 4
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006d6444: sltu $v0, $a0, $s0
    /* nop */                                                   // 0x006d6448: nop 
    if (v0 != 0) goto label_0x6d6438;                           // 0x006d644c: bnez $v0, 0x6d6438
    /* nop */                                                   // 0x006d6450: nop 
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006d6454: lw $v1, 0x10($s1)
label_0x6d6458:
    v0 = *(int64_t*)((s1) + 0x40);                              // 0x006d6458: ld $v0, 0x40($s1)
    *(uint32_t*)(s1) = a1;                                      // 0x006d645c: sw $a1, 0($s1)
    v0 = v0 + 1;                                                // 0x006d6460: daddiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006d6464: sw $v1, 0x18($s1)
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x006d6468: sw $s0, 0x10($s1)
    *(uint64_t*)((s1) + 0x40) = v0;                             // 0x006d646c: sd $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006d6470: sw $zero, 0x14($s1)
label_0x6d6474:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d6474: ld $ra, 0x60($sp)
label_0x6d6478:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d6478: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d647c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6480: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6484: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6488: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d648c: ld $s0, 0($sp)
    return;                                                     // 0x006d6490: jr $ra
    sp = sp + 0x70;                                             // 0x006d6494: addiu $sp, $sp, 0x70
}