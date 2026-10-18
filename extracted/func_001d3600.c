/** @category graphics/texture @status complete @author caprado */
void func_001d3600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001d3600: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001d3604: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d3608: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x001d360c: move $s1, $a0
    func_001d34f0();  // 1d34f0                                 // 0x001d3610: jal 0x1d34f0
    *(vec128_t*)(sp) = s0;                                      // 0x001d3614: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x001d3618: move $s0, $v0
    if (s0 != 0) goto label_0x1d362c;                           // 0x001d361c: bnez $s0, 0x1d362c
    a0 = a1;                                                    // 0x001d3620: move $a0, $a1
    goto label_0x1d3690;                                        // 0x001d3624: b 0x1d3690
    v0 = 0;                                                     // 0x001d3628: move $v0, $zero
label_0x1d362c:
    func_0018dca0();  // 18dca0                                 // 0x001d362c: jal 0x18dca0
    a1 = 4;                                                     // 0x001d3630: addiu $a1, $zero, 4
    *(uint32_t*)(s0) = v0;                                      // 0x001d3634: sw $v0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x001d3638: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x1d3684;                           // 0x001d363c: beqz $v0, 0x1d3684
    a0 = s0;                                                    // 0x001d3640: move $a0, $s0
    a1 = v0 & 0xffff;                                           // 0x001d3644: andi $a1, $v0, 0xffff
    func_0019d630();  // 19d630                                 // 0x001d3648: jal 0x19d630
    a0 = sp + 0x30;                                             // 0x001d364c: addiu $a0, $sp, 0x30
    v1 = 1;                                                     // 0x001d3650: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x1d367c;                          // 0x001d3654: bne $v0, $v1, 0x1d367c
    /* nop */                                                   // 0x001d3658: nop 
    *(uint32_t*)((s0) + 4) = s1;                                // 0x001d365c: sw $s1, 4($s0)
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x001d3660: lw $v0, 0x34($sp)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x001d3664: sh $v0, 8($s0)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x001d3668: lw $v0, 0x38($sp)
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x001d366c: sh $v0, 0xa($s0)
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x001d3670: lw $v0, 0x44($sp)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x001d3674: sh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x001d3678: sh $v1, 0xe($s0)
label_0x1d367c:
    goto label_0x1d3690;                                        // 0x001d367c: b 0x1d3690
    v0 = s0;                                                    // 0x001d3680: move $v0, $s0
label_0x1d3684:
    func_001d3540();  // 1d3540                                 // 0x001d3684: jal 0x1d3540
    /* nop */                                                   // 0x001d3688: nop 
    v0 = 0;                                                     // 0x001d368c: move $v0, $zero
label_0x1d3690:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001d3690: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d3694: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d3698: lq $s0, 0($sp)
    return;                                                     // 0x001d369c: jr $ra
    sp = sp + 0x80;                                             // 0x001d36a0: addiu $sp, $sp, 0x80
}