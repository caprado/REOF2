/** @category game/ui @status complete @author caprado */
void func_0054f650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054f650: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0054f654: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054f658: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f65c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 2);                                  // 0x0054f660: lb $a1, 2($a0)
    if (a1 == v1) goto label_0x54f728;                          // 0x0054f664: beq $a1, $v1, 0x54f728
    s0 = a0;                                                    // 0x0054f668: move $s0, $a0
    v1 = 1;                                                     // 0x0054f66c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54f6a8;                          // 0x0054f670: beq $a1, $v1, 0x54f6a8
    /* nop */                                                   // 0x0054f674: nop 
    if (a1 == 0) goto label_0x54f688;                           // 0x0054f678: beqz $a1, 0x54f688
    /* nop */                                                   // 0x0054f67c: nop 
    goto label_0x54f73c;                                        // 0x0054f680: b 0x54f73c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f684: ld $ra, 0x10($sp)
label_0x54f688:
    v0 = 0xa0;                                                  // 0x0054f688: addiu $v0, $zero, 0xa0
    a0 = 8;                                                     // 0x0054f68c: addiu $a0, $zero, 8
    func_001bb9e0();  // 1bb9e0                                 // 0x0054f690: jal 0x1bb9e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f694: sh $v0, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054f698: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054f69c: addiu $v1, $v1, 1
    goto label_0x54f738;                                        // 0x0054f6a0: b 0x54f738
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054f6a4: sb $v1, 2($s0)
label_0x54f6a8:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f6a8: lh $v0, 8($s0)
    at = (v0 < 0x16) ? 1 : 0;                                   // 0x0054f6ac: slti $at, $v0, 0x16
    if (at != 0) goto label_0x54f6d4;                           // 0x0054f6b0: bnez $at, 0x54f6d4
    /* nop */                                                   // 0x0054f6b4: nop 
    func_0054f250();  // 54f250                                 // 0x0054f6b8: jal 0x54f250
    /* nop */                                                   // 0x0054f6bc: nop 
    if (v0 == 0) goto label_0x54f6d4;                           // 0x0054f6c0: beqz $v0, 0x54f6d4
    /* nop */                                                   // 0x0054f6c4: nop 
    v0 = 0x14;                                                  // 0x0054f6c8: addiu $v0, $zero, 0x14
    goto label_0x54f6fc;                                        // 0x0054f6cc: b 0x54f6fc
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f6d0: sh $v0, 8($s0)
label_0x54f6d4:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f6d4: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x0054f6d8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f6dc: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0054f6e0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0054f6e4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x54f6fc;                            // 0x0054f6e8: bgtz $v0, 0x54f6fc
    /* nop */                                                   // 0x0054f6ec: nop 
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054f6f0: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054f6f4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054f6f8: sb $v0, 2($s0)
label_0x54f6fc:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054f6fc: lh $v1, 8($s0)
    v0 = 0x14;                                                  // 0x0054f700: addiu $v0, $zero, 0x14
    if (v1 != v0) goto label_0x54f718;                          // 0x0054f704: bne $v1, $v0, 0x54f718
    a0 = s0;                                                    // 0x0054f708: move $a0, $s0
    func_001bb9e0();  // 1bb9e0                                 // 0x0054f70c: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054f710: addiu $a0, $zero, 7
    a0 = s0;                                                    // 0x0054f714: move $a0, $s0
label_0x54f718:
    func_00550180();  // 550180                                 // 0x0054f718: jal 0x550180
    a1 = 0;                                                     // 0x0054f71c: move $a1, $zero
    goto label_0x54f738;                                        // 0x0054f720: b 0x54f738
    /* nop */                                                   // 0x0054f724: nop 
label_0x54f728:
    func_001bbab0();  // 1bbab0                                 // 0x0054f728: jal 0x1bbab0
    /* nop */                                                   // 0x0054f72c: nop 
    func_0054f230();  // 54f230                                 // 0x0054f730: jal 0x54f230
    a0 = s0;                                                    // 0x0054f734: move $a0, $s0
label_0x54f738:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f738: ld $ra, 0x10($sp)
label_0x54f73c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054f73c: lq $s0, 0($sp)
    return;                                                     // 0x0054f740: jr $ra
    sp = sp + 0x20;                                             // 0x0054f744: addiu $sp, $sp, 0x20
}