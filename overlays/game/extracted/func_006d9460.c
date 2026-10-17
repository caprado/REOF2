void func_006d9460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d9460: addiu $sp, $sp, -0x40
    v0 = 0x48 << 16;                                            // 0x006d9464: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d9468: sd $ra, 0x30($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d946c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d9470: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d9474: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9478: sq $s0, 0($sp)
    s1 = *(int32_t*)(a0);                                       // 0x006d947c: lw $s1, 0($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006d9480: lw $s0, 4($a0)
    v1 = s1 << 4;                                               // 0x006d9484: sll $v1, $s1, 4
    v1 = v1 + s1;                                               // 0x006d9488: addu $v1, $v1, $s1
    v1 = v1 << 8;                                               // 0x006d948c: sll $v1, $v1, 8
    s2 = v0 + v1;                                               // 0x006d9490: addu $s2, $v0, $v1
    v0 = *(int8_t*)(s2);                                        // 0x006d9494: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6d94ac;                           // 0x006d9498: beqz $v0, 0x6d94ac
    a0 = *(int16_t*)((a0) + 8);                                 // 0x006d949c: lh $a0, 8($a0)
    v0 = *(uint8_t*)((s2) + 0xbb4);                             // 0x006d94a0: lbu $v0, 0xbb4($s2)
    if (v0 != 0) goto label_0x6d94b4;                           // 0x006d94a4: bnez $v0, 0x6d94b4
    v0 = 1;                                                     // 0x006d94a8: addiu $v0, $zero, 1
label_0x6d94ac:
    goto label_0x6d956c;                                        // 0x006d94ac: b 0x6d956c
    v0 = 0;                                                     // 0x006d94b0: move $v0, $zero
label_0x6d94b4:
    at = 0x31 << 16;                                            // 0x006d94b4: lui $at, 0x31
    *(uint8_t*)((s2) + 0xad4) = v0;                             // 0x006d94b8: sb $v0, 0xad4($s2)
    *(uint8_t*)((s2) + 0xad5) = s0;                             // 0x006d94bc: sb $s0, 0xad5($s2)
    *(uint16_t*)((s2) + 0x92) = a0;                             // 0x006d94c0: sh $a0, 0x92($s2)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006d94c4: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x006d94c8: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x6d94fc;                          // 0x006d94cc: beq $v1, $v0, 0x6d94fc
    /* nop */                                                   // 0x006d94d0: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006d94d4: sb $zero, 1($s2)
    v0 = 0xffff << 16;                                          // 0x006d94d8: lui $v0, 0xffff
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x006d94dc: lw $a0, 0xbbc($s2)
    v1 = 0xffff3fff;  // v0 | 0x3fff                            // 0x006d94e0: ori $v1, $v0, 0x3fff
    v0 = -1;                                                    // 0x006d94e4: addiu $v0, $zero, -1
    v1 = a0 & v1;                                               // 0x006d94e8: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbbc) = v1;                            // 0x006d94ec: sw $v1, 0xbbc($s2)
    *(uint32_t*)((s2) + 0xcf4) = 0;                             // 0x006d94f0: sw $zero, 0xcf4($s2)
    *(uint32_t*)((s2) + 0xcf8) = 0;                             // 0x006d94f4: sw $zero, 0xcf8($s2)
    *(uint32_t*)((s2) + 0xcf0) = v0;                            // 0x006d94f8: sw $v0, 0xcf0($s2)
label_0x6d94fc:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x006d94fc: sb $zero, 0x54b($s2)
    v0 = 1;                                                     // 0x006d9500: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006d9504: sb $v0, 8($s2)
    a0 = s2;                                                    // 0x006d9508: move $a0, $s2
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006d950c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x006d9510: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x006d9514: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006d9518: sb $zero, 0xb($s2)
    if (s1 == 0) goto label_0x6d9554;                           // 0x006d951c: beqz $s1, 0x6d9554
    a0 = s2;                                                    // 0x006d9520: move $a0, $s2
    at = 0x31 << 16;                                            // 0x006d9524: lui $at, 0x31
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006d9528: lhu $v0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006d952c: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x6d9550;                          // 0x006d9530: beq $v1, $v0, 0x6d9550
    v0 = 0x25;                                                  // 0x006d9534: addiu $v0, $zero, 0x25
    if (s0 == v0) goto label_0x6d9548;                          // 0x006d9538: beq $s0, $v0, 0x6d9548
    a0 = s2;                                                    // 0x006d953c: move $a0, $s2
    goto label_0x6d9550;                                        // 0x006d9540: b 0x6d9550
    /* nop */                                                   // 0x006d9544: nop 
label_0x6d9548:
    func_0061ff40();  // 61ff40                                 // 0x006d9548: jal 0x61ff40
    /* nop */                                                   // 0x006d954c: nop 
label_0x6d9550:
    a0 = s2;                                                    // 0x006d9550: move $a0, $s2
label_0x6d9554:
    func_007ea9e0();  // 7ea9e0                                 // 0x006d9554: jal 0x7ea9e0
    a1 = 0;                                                     // 0x006d9558: move $a1, $zero
    a0 = s2;                                                    // 0x006d955c: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x006d9560: jal 0x7da650
    a1 = 0;                                                     // 0x006d9564: move $a1, $zero
    v0 = 0;                                                     // 0x006d9568: move $v0, $zero
label_0x6d956c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d956c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d9570: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d9574: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d9578: lq $s0, 0($sp)
    return;                                                     // 0x006d957c: jr $ra
    sp = sp + 0x40;                                             // 0x006d9580: addiu $sp, $sp, 0x40
}