void func_005bd6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bd6c0: addiu $sp, $sp, -0x50
    v1 = a1 & 0x40;                                             // 0x005bd6c4: andi $v1, $a1, 0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bd6c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd6cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd6d0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bd6d4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bd6d8: sq $s0, 0($sp)
    if (v1 != 0) goto label_0x5bd7b8;                           // 0x005bd6dc: bnez $v1, 0x5bd7b8
    s1 = a1;                                                    // 0x005bd6e0: move $s1, $a1
    if (s2 == 0) goto label_0x5bd7b8;                           // 0x005bd6e4: beqz $s2, 0x5bd7b8
    a0 = 0x23;                                                  // 0x005bd6e8: addiu $a0, $zero, 0x23
    func_00626f40();  // 626f40                                 // 0x005bd6ec: jal 0x626f40
    /* nop */                                                   // 0x005bd6f0: nop 
    if (v0 == 0) goto label_0x5bd7b8;                           // 0x005bd6f4: beqz $v0, 0x5bd7b8
    s0 = v0;                                                    // 0x005bd6f8: move $s0, $v0
    v0 = s1 & 0x80;                                             // 0x005bd6fc: andi $v0, $s1, 0x80
    if (v0 == 0) goto label_0x5bd728;                           // 0x005bd700: beqz $v0, 0x5bd728
    v1 = 1;                                                     // 0x005bd704: addiu $v1, $zero, 1
    v0 = 0x81;                                                  // 0x005bd708: addiu $v0, $zero, 0x81
    if (s1 != v0) goto label_0x5bd71c;                          // 0x005bd70c: bne $s1, $v0, 0x5bd71c
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x005bd710: sb $zero, 5($s0)
    goto label_0x5bd720;                                        // 0x005bd714: b 0x5bd720
    v0 = 5;                                                     // 0x005bd718: addiu $v0, $zero, 5
label_0x5bd71c:
    v0 = 8;                                                     // 0x005bd71c: addiu $v0, $zero, 8
label_0x5bd720:
    goto label_0x5bd744;                                        // 0x005bd720: b 0x5bd744
    s1 = v0 & 0xff;                                             // 0x005bd724: andi $s1, $v0, 0xff
label_0x5bd728:
    v0 = 0x41;                                                  // 0x005bd728: addiu $v0, $zero, 0x41
    if (s1 != v0) goto label_0x5bd73c;                          // 0x005bd72c: bne $s1, $v0, 0x5bd73c
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x005bd730: sb $v1, 5($s0)
    goto label_0x5bd740;                                        // 0x005bd734: b 0x5bd740
    v0 = 5;                                                     // 0x005bd738: addiu $v0, $zero, 5
label_0x5bd73c:
    v0 = 8;                                                     // 0x005bd73c: addiu $v0, $zero, 8
label_0x5bd740:
    s1 = v0 & 0xff;                                             // 0x005bd740: andi $s1, $v0, 0xff
label_0x5bd744:
    v1 = 0x10;                                                  // 0x005bd744: addiu $v1, $zero, 0x10
    v0 = 0x5c << 16;                                            // 0x005bd748: lui $v0, 0x5c
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x005bd74c: sb $v1, 3($s0)
    a0 = 0x34 << 16;                                            // 0x005bd750: lui $a0, 0x34
    v0 = 0x005bd7d0;  // v0 + -0x2830                           // 0x005bd754: addiu $v0, $v0, -0x2830
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005bd758: sb $zero, 1($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x005bd75c: sw $v0, 0x14($s0)
    a0 = 0x003463b0;  // a0 + 0x63b0                            // 0x005bd760: addiu $a0, $a0, 0x63b0
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x005bd764: sw $a0, 0x18($s0)
    v0 = 1 << 16;                                               // 0x005bd768: lui $v0, 1
    v1 = s0 + 0x50;                                             // 0x005bd76c: addiu $v1, $s0, 0x50
    *(uint8_t*)((s0) + 4) = s1;                                 // 0x005bd770: sb $s1, 4($s0)
    v0 = 0x0001a593;  // v0 | 0xa593                            // 0x005bd774: ori $v0, $v0, 0xa593
    *(uint32_t*)((s0) + 0x1f0) = v1;                            // 0x005bd778: sw $v1, 0x1f0($s0)
    *(uint32_t*)((s0) + 0x200) = v0;                            // 0x005bd77c: sw $v0, 0x200($s0)
    a0 = s0;                                                    // 0x005bd780: move $a0, $s0
    a1 = 0x23;                                                  // 0x005bd784: addiu $a1, $zero, 0x23
    a2 = 0;                                                     // 0x005bd788: move $a2, $zero
    func_006279e0();  // 6279e0                                 // 0x005bd78c: jal 0x6279e0
    *(uint32_t*)((s0) + 0x24) = s2;                             // 0x005bd790: sw $s2, 0x24($s0)
    a2 = *(uint16_t*)((s0) + 0x206);                            // 0x005bd794: lhu $a2, 0x206($s0)
    a0 = s0;                                                    // 0x005bd798: move $a0, $s0
    func_00564530();  // 564530                                 // 0x005bd79c: jal 0x564530
    a1 = sp + 0x48;                                             // 0x005bd7a0: addiu $a1, $sp, 0x48
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x005bd7a4: lw $a1, 0x48($sp)
    a0 = s0;                                                    // 0x005bd7a8: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0x4c);                              // 0x005bd7ac: lw $a2, 0x4c($sp)
    func_00627020();  // 627020                                 // 0x005bd7b0: jal 0x627020
    a3 = -1;                                                    // 0x005bd7b4: addiu $a3, $zero, -1
label_0x5bd7b8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bd7b8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd7bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd7c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd7c4: lq $s0, 0($sp)
    return;                                                     // 0x005bd7c8: jr $ra
    sp = sp + 0x50;                                             // 0x005bd7cc: addiu $sp, $sp, 0x50
}