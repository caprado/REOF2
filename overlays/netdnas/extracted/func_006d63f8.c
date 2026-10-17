void func_006d63f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d63f8: addiu $sp, $sp, -0x60
    v0 = 0x10;                                                  // 0x006d63fc: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6400: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6404: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6408: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d640c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6410: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d6414: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d6418: move $s1, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d641c: sd $ra, 0x50($sp)
    s0 = s1 + 4;                                                // 0x006d6420: addiu $s0, $s1, 4
    s4 = s1 + 0x54;                                             // 0x006d6424: addiu $s4, $s1, 0x54
    v1 = *(int32_t*)(s1);                                       // 0x006d6428: lw $v1, 0($s1)
    a0 = v0 - v1;                                               // 0x006d642c: subu $a0, $v0, $v1
    a1 = v1;                                                    // 0x006d6430: move $a1, $v1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6434: slti $v0, $a1, 0x10
    if (v0 == 0) goto label_0x6d645c;                           // 0x006d6438: beqz $v0, 0x6d645c
    s2 = s1 + 0x14;                                             // 0x006d643c: addiu $s2, $s1, 0x14
label_0x6d6440:
    v1 = s0 + a1;                                               // 0x006d6440: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d6444: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = a0;                                       // 0x006d6448: sb $a0, 0($v1)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d644c: slti $v0, $a1, 0x10
    /* nop */                                                   // 0x006d6450: nop 
    if (v0 != 0) goto label_0x6d6440;                           // 0x006d6454: bnez $v0, 0x6d6440
    /* nop */                                                   // 0x006d6458: nop 
label_0x6d645c:
    a0 = s1;                                                    // 0x006d645c: move $a0, $s1
    func_006d61d0();  // 6d61d0                                 // 0x006d6460: jal 0x6d61d0
    a1 = s0;                                                    // 0x006d6464: move $a1, $s0
    a2 = s2;                                                    // 0x006d6468: move $a2, $s2
    a1 = 0;                                                     // 0x006d646c: move $a1, $zero
label_0x6d6470:
    a0 = s0 + a1;                                               // 0x006d6470: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(a2);                                       // 0x006d6474: lbu $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x006d6478: addiu $a1, $a1, 1
    a2 = a2 + 4;                                                // 0x006d647c: addiu $a2, $a2, 4
    *(uint8_t*)(a0) = v1;                                       // 0x006d6480: sb $v1, 0($a0)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d6484: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6d6470;                           // 0x006d6488: bnez $v0, 0x6d6470
    /* nop */                                                   // 0x006d648c: nop 
    a0 = s1;                                                    // 0x006d6490: move $a0, $s1
    func_006d61d0();  // 6d61d0                                 // 0x006d6494: jal 0x6d61d0
    a1 = s0;                                                    // 0x006d6498: move $a1, $s0
    a2 = s4;                                                    // 0x006d649c: move $a2, $s4
    a1 = 0;                                                     // 0x006d64a0: move $a1, $zero
    /* nop */                                                   // 0x006d64a4: nop 
label_0x6d64a8:
    a0 = s3 + a1;                                               // 0x006d64a8: addu $a0, $s3, $a1
    v1 = *(uint8_t*)(a2);                                       // 0x006d64ac: lbu $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x006d64b0: addiu $a1, $a1, 1
    a2 = a2 + 4;                                                // 0x006d64b4: addiu $a2, $a2, 4
    *(uint8_t*)(a0) = v1;                                       // 0x006d64b8: sb $v1, 0($a0)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d64bc: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x6d64a8;                           // 0x006d64c0: bnez $v0, 0x6d64a8
    /* nop */                                                   // 0x006d64c4: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d64c8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d64cc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d64d0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d64d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d64d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d64dc: ld $s0, 0($sp)
    return;                                                     // 0x006d64e0: jr $ra
    sp = sp + 0x60;                                             // 0x006d64e4: addiu $sp, $sp, 0x60
}