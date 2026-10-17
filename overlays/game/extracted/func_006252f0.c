void func_006252f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006252f0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006252f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006252f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006252fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00625300: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00625304: move $s0, $a1
    a1 = *(uint8_t*)((a1) + 2);                                 // 0x00625308: lbu $a1, 2($a1)
    if (a1 == v1) goto label_0x625398;                          // 0x0062530c: beq $a1, $v1, 0x625398
    s1 = a0;                                                    // 0x00625310: move $s1, $a0
    if (a1 == 0) goto label_0x625324;                           // 0x00625314: beqz $a1, 0x625324
    /* nop */                                                   // 0x00625318: nop 
    goto label_0x625410;                                        // 0x0062531c: b 0x625410
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00625320: ld $ra, 0x20($sp)
label_0x625324:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00625324: sb $v1, 8($s1)
    v0 = 0xa1;                                                  // 0x00625328: addiu $v0, $zero, 0xa1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062532c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00625330: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00625334: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00625338: sb $zero, 0xb($s1)
    v1 = 2;                                                     // 0x0062533c: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00625340: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xc74) = v1;                             // 0x00625344: sb $v1, 0xc74($s1)
    a0 = s0;                                                    // 0x00625348: move $a0, $s0
    func_0063a8a0();  // 63a8a0                                 // 0x0062534c: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = v0;                             // 0x00625350: sb $v0, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00625354: sh $v0, 0xc76($s1)
    a0 = s1;                                                    // 0x00625358: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0062535c: jal 0x65d140
    a1 = 8;                                                     // 0x00625360: addiu $a1, $zero, 8
    v1 = 2;                                                     // 0x00625364: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00625368: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc74) = v1;                             // 0x0062536c: sb $v1, 0xc74($s0)
    a0 = s0;                                                    // 0x00625370: move $a0, $s0
    *(uint8_t*)((s0) + 0xc75) = v0;                             // 0x00625374: sb $v0, 0xc75($s0)
    *(uint8_t*)((s0) + 0xc78) = 0;                              // 0x00625378: sb $zero, 0xc78($s0)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x0062537c: lbu $v0, 3($s1)
    *(uint16_t*)((s0) + 0xc76) = v0;                            // 0x00625380: sh $v0, 0xc76($s0)
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x00625384: sb $zero, 0xc74($s1)
    func_0063a8a0();  // 63a8a0                                 // 0x00625388: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = 0;                              // 0x0062538c: sb $zero, 0xc75($s1)
    goto label_0x62540c;                                        // 0x00625390: b 0x62540c
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00625394: sh $v0, 0xc76($s1)
label_0x625398:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00625398: sb $v1, 8($s1)
    v0 = 0xa1;                                                  // 0x0062539c: addiu $v0, $zero, 0xa1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006253a0: sb $v0, 9($s1)
    v0 = 2;                                                     // 0x006253a4: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006253a8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006253ac: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006253b0: sb $zero, 0xb($s1)
    v1 = 2;                                                     // 0x006253b4: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x006253b8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xc74) = v1;                             // 0x006253bc: sb $v1, 0xc74($s1)
    a0 = s0;                                                    // 0x006253c0: move $a0, $s0
    func_0063a8a0();  // 63a8a0                                 // 0x006253c4: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = v0;                             // 0x006253c8: sb $v0, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x006253cc: sh $v0, 0xc76($s1)
    a0 = s1;                                                    // 0x006253d0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006253d4: jal 0x65d140
    a1 = 8;                                                     // 0x006253d8: addiu $a1, $zero, 8
    v1 = 2;                                                     // 0x006253dc: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x006253e0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc74) = v1;                             // 0x006253e4: sb $v1, 0xc74($s0)
    a0 = s0;                                                    // 0x006253e8: move $a0, $s0
    *(uint8_t*)((s0) + 0xc75) = v0;                             // 0x006253ec: sb $v0, 0xc75($s0)
    *(uint8_t*)((s0) + 0xc78) = 0;                              // 0x006253f0: sb $zero, 0xc78($s0)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006253f4: lbu $v0, 3($s1)
    *(uint16_t*)((s0) + 0xc76) = v0;                            // 0x006253f8: sh $v0, 0xc76($s0)
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x006253fc: sb $zero, 0xc74($s1)
    func_0063a8a0();  // 63a8a0                                 // 0x00625400: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = 0;                              // 0x00625404: sb $zero, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00625408: sh $v0, 0xc76($s1)
label_0x62540c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062540c: ld $ra, 0x20($sp)
label_0x625410:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00625410: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00625414: lq $s0, 0($sp)
    return;                                                     // 0x00625418: jr $ra
    sp = sp + 0x30;                                             // 0x0062541c: addiu $sp, $sp, 0x30
}