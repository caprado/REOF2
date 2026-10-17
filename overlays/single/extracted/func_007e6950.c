void func_007e6950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e6950: addiu $sp, $sp, -0x40
    v0 = 0x200 << 16;                                           // 0x007e6954: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e6958: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e695c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e6960: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e6964: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e6968: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e696c: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e6970: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6984;                           // 0x007e6974: beqz $v0, 0x7e6984
    s0 = a1;                                                    // 0x007e6978: move $s0, $a1
    goto label_0x7e69d0;                                        // 0x007e697c: b 0x7e69d0
    v0 = 0;                                                     // 0x007e6980: move $v0, $zero
label_0x7e6984:
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x007e6984: lbu $a0, 0xc8c($s1)
    if (a0 == 0) goto label_0x7e69a0;                           // 0x007e6988: beqz $a0, 0x7e69a0
    v0 = 0;                                                     // 0x007e698c: move $v0, $zero
    v0 = s0 & 0xff;                                             // 0x007e6990: andi $v0, $s0, 0xff
    if (v0 != 0) goto label_0x7e69a8;                           // 0x007e6994: bnez $v0, 0x7e69a8
    a2 = 0xff;                                                  // 0x007e6998: addiu $a2, $zero, 0xff
    v0 = 0;                                                     // 0x007e699c: move $v0, $zero
label_0x7e69a0:
    goto label_0x7e69d4;                                        // 0x007e69a0: b 0x7e69d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e69a4: ld $ra, 0x30($sp)
label_0x7e69a8:
    func_005881c0();  // 5881c0                                 // 0x007e69a8: jal 0x5881c0
    /* nop */                                                   // 0x007e69ac: nop 
    s2 = (int64_t)v0 << 0x38;                                   // 0x007e69b0: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007e69b4: dsra32 $s2, $s2, 0x18
    v0 = 3;                                                     // 0x007e69b8: addiu $v0, $zero, 3
    if (s2 != v0) goto label_0x7e69cc;                          // 0x007e69bc: bne $s2, $v0, 0x7e69cc
    a0 = s1;                                                    // 0x007e69c0: move $a0, $s1
    func_005c5d70();  // 5c5d70                                 // 0x007e69c4: jal 0x5c5d70
    a1 = s0;                                                    // 0x007e69c8: move $a1, $s0
label_0x7e69cc:
    v0 = ((unsigned)0 < (unsigned)s2) ? 1 : 0;                  // 0x007e69cc: sltu $v0, $zero, $s2
label_0x7e69d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e69d0: ld $ra, 0x30($sp)
label_0x7e69d4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e69d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e69d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e69dc: lq $s0, 0($sp)
    return;                                                     // 0x007e69e0: jr $ra
    sp = sp + 0x40;                                             // 0x007e69e4: addiu $sp, $sp, 0x40
}