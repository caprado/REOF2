void func_005ea690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea690: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ea694: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea698: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea69c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ea6a0: sb $zero, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ea6a4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ea704;                          // 0x005ea6a8: beq $a1, $v1, 0x5ea704
    s0 = a0;                                                    // 0x005ea6ac: move $s0, $a0
    if (a1 == 0) goto label_0x5ea6c0;                           // 0x005ea6b0: beqz $a1, 0x5ea6c0
    /* nop */                                                   // 0x005ea6b4: nop 
    goto label_0x5ea71c;                                        // 0x005ea6b8: b 0x5ea71c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea6bc: ld $ra, 0x10($sp)
label_0x5ea6c0:
    v0 = a1 + 1;                                                // 0x005ea6c0: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x005ea6c4: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ea6c8: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ea6cc: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005ea6d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005ea6d4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005ea6d8: andi $v0, $v0, 0xffff
    a1 = 0;                                                     // 0x005ea6dc: move $a1, $zero
    v1 = v0 & 1;                                                // 0x005ea6e0: andi $v1, $v0, 1
    a0 = s0;                                                    // 0x005ea6e4: move $a0, $s0
    v0 = 0x18;                                                  // 0x005ea6e8: addiu $v0, $zero, 0x18
    func_005f0c30();  // 5f0c30                                 // 0x005ea6ec: jal 0x5f0c30
    if (v1 == 0) a1 = v0;                                       // 0x005ea6f0: movz $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x005ea6f4: jal 0x55efb0
    a0 = s0;                                                    // 0x005ea6f8: move $a0, $s0
    goto label_0x5ea718;                                        // 0x005ea6fc: b 0x5ea718
    /* nop */                                                   // 0x005ea700: nop 
label_0x5ea704:
    func_005ea730();  // 5ea730                                 // 0x005ea704: jal 0x5ea730
    /* nop */                                                   // 0x005ea708: nop 
    a0 = s0;                                                    // 0x005ea70c: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005ea710: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005ea714: addiu $a1, $s0, 0xc56
label_0x5ea718:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea718: ld $ra, 0x10($sp)
label_0x5ea71c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ea71c: lq $s0, 0($sp)
    return;                                                     // 0x005ea720: jr $ra
    sp = sp + 0x20;                                             // 0x005ea724: addiu $sp, $sp, 0x20
}