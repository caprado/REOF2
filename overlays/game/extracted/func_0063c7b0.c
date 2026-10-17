void func_0063c7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063c7b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063c7b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063c7b8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0063c7bc: lw $v1, 0xbbc($a0)
    v1 = v1 & 0x1000;                                           // 0x0063c7c0: andi $v1, $v1, 0x1000
    if (v1 == 0) goto label_0x63c868;                           // 0x0063c7c4: beqz $v1, 0x63c868
    s0 = a0;                                                    // 0x0063c7c8: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x0063c7cc: lbu $a1, 8($s0)
    v1 = 4;                                                     // 0x0063c7d0: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x63c868;                          // 0x0063c7d4: beq $a1, $v1, 0x63c868
    /* nop */                                                   // 0x0063c7d8: nop 
    *(uint32_t*)((s0) + 0xbc4) = 0;                             // 0x0063c7dc: sw $zero, 0xbc4($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063c7e0: lw $v1, 0xbb8($s0)
    v1 = v1 & 8;                                                // 0x0063c7e4: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x63c868;                           // 0x0063c7e8: beqz $v1, 0x63c868
    /* nop */                                                   // 0x0063c7ec: nop 
    v1 = *(uint16_t*)((s0) + 0xc72);                            // 0x0063c7f0: lhu $v1, 0xc72($s0)
    if (v1 == 0) goto label_0x63c854;                           // 0x0063c7f4: beqz $v1, 0x63c854
    at = 0x31 << 16;                                            // 0x0063c7f8: lui $at, 0x31
    v1 = v1 + -1;                                               // 0x0063c7fc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc72) = v1;                            // 0x0063c800: sh $v1, 0xc72($s0)
    v1 = v1 & 0xffff;                                           // 0x0063c804: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x63c868;                           // 0x0063c808: bnez $v1, 0x63c868
    /* nop */                                                   // 0x0063c80c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063c810: lw $v1, 0xbb8($s0)
    v0 = 1 << 16;                                               // 0x0063c814: lui $v0, 1
    a1 = 0;                                                     // 0x0063c818: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063c81c: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063c820: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063c824: sw $v0, 0xbb8($s0)
    v1 = 0xa0;                                                  // 0x0063c828: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0063c82c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0063c830: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0063c834: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063c838: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063c83c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063c840: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063c844: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063c848: sb $zero, 0xb($s0)
    goto label_0x63c86c;                                        // 0x0063c84c: b 0x63c86c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063c850: ld $ra, 0x10($sp)
label_0x63c854:
    a0 = 0x2a30;                                                // 0x0063c854: addiu $a0, $zero, 0x2a30
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0063c858: lbu $a1, 0x37ac($at)
    v1 = 0x5460;                                                // 0x0063c85c: addiu $v1, $zero, 0x5460
    if (a1 == 0) a0 = v1;                                       // 0x0063c860: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0xc72) = a0;                            // 0x0063c864: sh $a0, 0xc72($s0)
label_0x63c868:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063c868: ld $ra, 0x10($sp)
label_0x63c86c:
    s0 = *(vec128_t*)(sp);                                      // 0x0063c86c: lq $s0, 0($sp)
    return;                                                     // 0x0063c870: jr $ra
    sp = sp + 0x20;                                             // 0x0063c874: addiu $sp, $sp, 0x20
}