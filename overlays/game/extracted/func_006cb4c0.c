void func_006cb4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cb4c0: addiu $sp, $sp, -0x30
    v1 = 0xb0;                                                  // 0x006cb4c4: addiu $v1, $zero, 0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cb4c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cb4cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb4d0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006cb4d4: lw $s0, 0x24($a0)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x006cb4d8: lbu $a1, 0x54b($s0)
    if (a1 != v1) goto label_0x6cb534;                          // 0x006cb4dc: bne $a1, $v1, 0x6cb534
    s1 = a0;                                                    // 0x006cb4e0: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006cb4e4: lbu $v1, 0xa($s1)
    v0 = 3;                                                     // 0x006cb4e8: addiu $v0, $zero, 3
    v1 = v1 + 2;                                                // 0x006cb4ec: addiu $v1, $v1, 2
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006cb4f0: sb $v1, 0xa($s1)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006cb4f4: sh $v0, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 0xc57);                             // 0x006cb4f8: lbu $v0, 0xc57($s1)
    if (v0 == 0) goto label_0x6cb514;                           // 0x006cb4fc: beqz $v0, 0x6cb514
    a1 = 7;                                                     // 0x006cb500: addiu $a1, $zero, 7
    func_006cbd70();  // 6cbd70                                 // 0x006cb504: jal 0x6cbd70
    a1 = 4;                                                     // 0x006cb508: addiu $a1, $zero, 4
    goto label_0x6cb520;                                        // 0x006cb50c: b 0x6cb520
    a0 = s1;                                                    // 0x006cb510: move $a0, $s1
label_0x6cb514:
    func_006cbd70();  // 6cbd70                                 // 0x006cb514: jal 0x6cbd70
    /* nop */                                                   // 0x006cb518: nop 
    a0 = s1;                                                    // 0x006cb51c: move $a0, $s1
label_0x6cb520:
    func_0055efb0();  // 55efb0                                 // 0x006cb520: jal 0x55efb0
    /* nop */                                                   // 0x006cb524: nop 
    v1 = 0x62;                                                  // 0x006cb528: addiu $v1, $zero, 0x62
    goto label_0x6cb568;                                        // 0x006cb52c: b 0x6cb568
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x006cb530: sb $v1, 0xb36($s0)
label_0x6cb534:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x006cb534: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x006cb538: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x006cb53c: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cb540: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cb544: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cb568;                            // 0x006cb548: bgtz $v1, 0x6cb568
    a1 = 3;                                                     // 0x006cb54c: addiu $a1, $zero, 3
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb550: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb554: move $a2, $zero
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006cb558: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x006cb55c: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x006cb560: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x006cb564: sw $v1, 0xcb0($s1)
label_0x6cb568:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb568: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006cb56c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb570: lq $s0, 0($sp)
    return;                                                     // 0x006cb574: jr $ra
    sp = sp + 0x30;                                             // 0x006cb578: addiu $sp, $sp, 0x30
}