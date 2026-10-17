void func_005af620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005af620: addiu $sp, $sp, -0x30
    v0 = -1;                                                    // 0x005af624: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005af628: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af62c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005af630: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005af634: move $s1, $a0
    *(uint8_t*)((a0) + 0x43d) = v0;                             // 0x005af638: sb $v0, 0x43d($a0)
    v0 = *(int8_t*)((a0) + 0x901);                              // 0x005af63c: lb $v0, 0x901($a0)
    func_00549240();  // 549240                                 // 0x005af640: jal 0x549240
    *(uint8_t*)((a0) + 0x8ff) = v0;                             // 0x005af644: sb $v0, 0x8ff($a0)
    s0 = 0;                                                     // 0x005af648: move $s0, $zero
label_0x5af64c:
    func_00549280();  // 549280                                 // 0x005af64c: jal 0x549280
    /* nop */                                                   // 0x005af650: nop 
    if (v0 == 0) goto label_0x5af6b4;                           // 0x005af654: beqz $v0, 0x5af6b4
    v1 = s0 << 1;                                               // 0x005af658: sll $v1, $s0, 1
    a0 = 0x5f << 16;                                            // 0x005af65c: lui $a0, 0x5f
    a1 = v1 + s0;                                               // 0x005af660: addu $a1, $v1, $s0
    a0 = 0x005e8520;  // a0 + -0x7ae0                           // 0x005af664: addiu $a0, $a0, -0x7ae0
    v1 = 1;                                                     // 0x005af668: addiu $v1, $zero, 1
    a1 = a1 << 3;                                               // 0x005af66c: sll $a1, $a1, 3
    *(uint8_t*)(v0) = v1;                                       // 0x005af670: sb $v1, 0($v0)
    a0 = a0 + a1;                                               // 0x005af674: addu $a0, $a0, $a1
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005af678: sb $v1, 1($v0)
    v1 = *(int32_t*)(a0);                                       // 0x005af67c: lw $v1, 0($a0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005af680: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005af684: lw $v1, 4($a0)
    if (v1 == 0) goto label_0x5af694;                           // 0x005af688: beqz $v1, 0x5af694
    /* nop */                                                   // 0x005af68c: nop 
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005af690: sw $v1, 0x34($v0)
label_0x5af694:
    v1 = *(int32_t*)((a0) + 8);                                 // 0x005af694: lw $v1, 8($a0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005af698: sw $v1, 0x30($v0)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x005af69c: lw $v1, 0xc($a0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005af6a0: sw $v1, 0xc($v0)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x005af6a4: lw $v1, 0x10($a0)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005af6a8: sh $v1, 0x26($v0)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x005af6ac: lw $v1, 0x14($a0)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005af6b0: sh $v1, 0x28($v0)
label_0x5af6b4:
    s0 = s0 + 1;                                                // 0x005af6b4: addiu $s0, $s0, 1
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x005af6b8: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x5af64c;                           // 0x005af6bc: bnez $v0, 0x5af64c
    /* nop */                                                   // 0x005af6c0: nop 
    func_00549280();  // 549280                                 // 0x005af6c4: jal 0x549280
    /* nop */                                                   // 0x005af6c8: nop 
    if (v0 == 0) goto label_0x5af768;                           // 0x005af6cc: beqz $v0, 0x5af768
    s0 = v0;                                                    // 0x005af6d0: move $s0, $v0
    v0 = 1;                                                     // 0x005af6d4: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005af6d8: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005af6dc: sb $v0, 1($s0)
    v0 = *(int8_t*)((s1) + 0x976);                              // 0x005af6e0: lb $v0, 0x976($s1)
    if (v0 == 0) goto label_0x5af70c;                           // 0x005af6e4: beqz $v0, 0x5af70c
    v0 = 0x56;                                                  // 0x005af6e8: addiu $v0, $zero, 0x56
    v0 = 0x55;                                                  // 0x005af6ec: addiu $v0, $zero, 0x55
    a0 = 9;                                                     // 0x005af6f0: addiu $a0, $zero, 9
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005af6f4: sh $v0, 0x22($s0)
    a1 = 2;                                                     // 0x005af6f8: addiu $a1, $zero, 2
    func_0054e1d0();  // 54e1d0                                 // 0x005af6fc: jal 0x54e1d0
    a2 = s1 + 0x8ff;                                            // 0x005af700: addiu $a2, $s1, 0x8ff
    goto label_0x5af724;                                        // 0x005af704: b 0x5af724
    v0 = 1;                                                     // 0x005af708: addiu $v0, $zero, 1
label_0x5af70c:
    a0 = 0xa;                                                   // 0x005af70c: addiu $a0, $zero, 0xa
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005af710: sh $v0, 0x22($s0)
    a1 = 2;                                                     // 0x005af714: addiu $a1, $zero, 2
    func_0054e1d0();  // 54e1d0                                 // 0x005af718: jal 0x54e1d0
    a2 = s1 + 0x8ff;                                            // 0x005af71c: addiu $a2, $s1, 0x8ff
    v0 = 1;                                                     // 0x005af720: addiu $v0, $zero, 1
label_0x5af724:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x005af724: sw $v0, 0x30($s0)
    v0 = *(int8_t*)((s1) + 0x976);                              // 0x005af728: lb $v0, 0x976($s1)
    if (v0 == 0) goto label_0x5af750;                           // 0x005af72c: beqz $v0, 0x5af750
    a2 = s1 + 0x8ff;                                            // 0x005af730: addiu $a2, $s1, 0x8ff
    a2 = s1 + 0x8ff;                                            // 0x005af734: addiu $a2, $s1, 0x8ff
    a0 = 0xe;                                                   // 0x005af738: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x005af73c: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005af740: jal 0x54f460
    a3 = 4;                                                     // 0x005af744: addiu $a3, $zero, 4
    goto label_0x5af760;                                        // 0x005af748: b 0x5af760
    /* nop */                                                   // 0x005af74c: nop 
label_0x5af750:
    a0 = 0xd;                                                   // 0x005af750: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005af754: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005af758: jal 0x54f460
    a3 = 3;                                                     // 0x005af75c: addiu $a3, $zero, 3
label_0x5af760:
    func_00551b40();  // 551b40                                 // 0x005af760: jal 0x551b40
    /* nop */                                                   // 0x005af764: nop 
label_0x5af768:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005af768: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af76c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af770: lq $s0, 0($sp)
    return;                                                     // 0x005af774: jr $ra
    sp = sp + 0x30;                                             // 0x005af778: addiu $sp, $sp, 0x30
}