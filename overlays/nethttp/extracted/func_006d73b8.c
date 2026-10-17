void func_006d73b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d73b8: addiu $sp, $sp, -0x50
    t0 = a1;                                                    // 0x006d73bc: move $t0, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d73c0: sd $ra, 0x40($sp)
    t4 = a0;                                                    // 0x006d73c4: move $t4, $a0
    t3 = 4;                                                     // 0x006d73c8: addiu $t3, $zero, 4
    t2 = sp + 0xc;                                              // 0x006d73cc: addiu $t2, $sp, 0xc
    t1 = sp + 4;                                                // 0x006d73d0: addiu $t1, $sp, 4
    a3 = t0 + 1;                                                // 0x006d73d4: addiu $a3, $t0, 1
label_0x6d73d8:
    v1 = *(uint8_t*)(a3);                                       // 0x006d73d8: lbu $v1, 0($a3)
    t3 = t3 + -1;                                               // 0x006d73dc: addiu $t3, $t3, -1
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006d73e0: lbu $a0, 1($a3)
    a2 = *(uint8_t*)(t0);                                       // 0x006d73e4: lbu $a2, 0($t0)
    v1 = v1 << 8;                                               // 0x006d73e8: sll $v1, $v1, 8
    v0 = *(uint8_t*)((a3) + 2);                                 // 0x006d73ec: lbu $v0, 2($a3)
    a0 = a0 << 0x10;                                            // 0x006d73f0: sll $a0, $a0, 0x10
    a2 = a2 | v1;                                               // 0x006d73f4: or $a2, $a2, $v1
    a1 = *(uint8_t*)((t0) + 0xd);                               // 0x006d73f8: lbu $a1, 0xd($t0)
    a2 = a2 | a0;                                               // 0x006d73fc: or $a2, $a2, $a0
    v0 = v0 << 0x18;                                            // 0x006d7400: sll $v0, $v0, 0x18
    a2 = a2 | v0;                                               // 0x006d7404: or $a2, $a2, $v0
    a1 = a1 << 8;                                               // 0x006d7408: sll $a1, $a1, 8
    *(uint32_t*)((t2) + -0xc) = a2;                             // 0x006d740c: sw $a2, -0xc($t2)
    t0 = t0 + 0x10;                                             // 0x006d7410: addiu $t0, $t0, 0x10
    a2 = *(uint8_t*)((a3) + 3);                                 // 0x006d7414: lbu $a2, 3($a3)
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006d7418: lbu $v0, 4($a3)
    v1 = *(uint8_t*)((a3) + 5);                                 // 0x006d741c: lbu $v1, 5($a3)
    a0 = *(uint8_t*)((a3) + 6);                                 // 0x006d7420: lbu $a0, 6($a3)
    v0 = v0 << 8;                                               // 0x006d7424: sll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006d7428: or $a2, $a2, $v0
    v1 = v1 << 0x10;                                            // 0x006d742c: sll $v1, $v1, 0x10
    a2 = a2 | v1;                                               // 0x006d7430: or $a2, $a2, $v1
    a0 = a0 << 0x18;                                            // 0x006d7434: sll $a0, $a0, 0x18
    a2 = a2 | a0;                                               // 0x006d7438: or $a2, $a2, $a0
    *(uint32_t*)(t1) = a2;                                      // 0x006d743c: sw $a2, 0($t1)
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x006d7440: lbu $a2, 7($a3)
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x006d7444: lbu $v0, 8($a3)
    v1 = *(uint8_t*)((a3) + 9);                                 // 0x006d7448: lbu $v1, 9($a3)
    a0 = *(uint8_t*)((a3) + 0xa);                               // 0x006d744c: lbu $a0, 0xa($a3)
    v0 = v0 << 8;                                               // 0x006d7450: sll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006d7454: or $a2, $a2, $v0
    v1 = v1 << 0x10;                                            // 0x006d7458: sll $v1, $v1, 0x10
    a2 = a2 | v1;                                               // 0x006d745c: or $a2, $a2, $v1
    a0 = a0 << 0x18;                                            // 0x006d7460: sll $a0, $a0, 0x18
    a2 = a2 | a0;                                               // 0x006d7464: or $a2, $a2, $a0
    *(uint32_t*)((t1) + 4) = a2;                                // 0x006d7468: sw $a2, 4($t1)
    a2 = *(uint8_t*)((a3) + 0xb);                               // 0x006d746c: lbu $a2, 0xb($a3)
    t1 = t1 + 0x10;                                             // 0x006d7470: addiu $t1, $t1, 0x10
    v0 = *(uint8_t*)((a3) + 0xd);                               // 0x006d7474: lbu $v0, 0xd($a3)
    v1 = *(uint8_t*)((a3) + 0xe);                               // 0x006d7478: lbu $v1, 0xe($a3)
    a2 = a2 | a1;                                               // 0x006d747c: or $a2, $a2, $a1
    v0 = v0 << 0x10;                                            // 0x006d7480: sll $v0, $v0, 0x10
    a3 = a3 + 0x10;                                             // 0x006d7484: addiu $a3, $a3, 0x10
    a2 = a2 | v0;                                               // 0x006d7488: or $a2, $a2, $v0
    v1 = v1 << 0x18;                                            // 0x006d748c: sll $v1, $v1, 0x18
    a2 = a2 | v1;                                               // 0x006d7490: or $a2, $a2, $v1
    *(uint32_t*)(t2) = a2;                                      // 0x006d7494: sw $a2, 0($t2)
    if (t3 != 0) goto label_0x6d73d8;                           // 0x006d7498: bnez $t3, 0x6d73d8
    t2 = t2 + 0x10;                                             // 0x006d749c: addiu $t2, $t2, 0x10
    a0 = t4;                                                    // 0x006d74a0: move $a0, $t4
    func_006d6e88();  // 6d6e88                                 // 0x006d74a4: jal 0x6d6e88
    a1 = sp;                                                    // 0x006d74a8: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d74ac: ld $ra, 0x40($sp)
    return;                                                     // 0x006d74b0: jr $ra
    sp = sp + 0x50;                                             // 0x006d74b4: addiu $sp, $sp, 0x50
}