void func_006af690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af690: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af694: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af698: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006af69c: lbu $v1, 8($a0)
    s0 = a0;                                                    // 0x006af6a0: move $s0, $a0
    a0 = 1;                                                     // 0x006af6a4: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x6af6dc;                          // 0x006af6a8: bne $v1, $a0, 0x6af6dc
    /* nop */                                                   // 0x006af6ac: nop 
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006af6b0: lbu $a1, 9($s0)
    v1 = 2;                                                     // 0x006af6b4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6af6c8;                          // 0x006af6b8: beq $a1, $v1, 0x6af6c8
    /* nop */                                                   // 0x006af6bc: nop 
    goto label_0x6af6e0;                                        // 0x006af6c0: b 0x6af6e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af6c4: ld $ra, 0x10($sp)
label_0x6af6c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006af6c8: jal 0x1ae5c0
    /* nop */                                                   // 0x006af6cc: nop 
    v1 = v0 & 0xffff;                                           // 0x006af6d0: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x006af6d4: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006af6d8: sb $v1, 0xb($s0)
label_0x6af6dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af6dc: ld $ra, 0x10($sp)
label_0x6af6e0:
    s0 = *(vec128_t*)(sp);                                      // 0x006af6e0: lq $s0, 0($sp)
    return;                                                     // 0x006af6e4: jr $ra
    sp = sp + 0x20;                                             // 0x006af6e8: addiu $sp, $sp, 0x20
}