void func_0019e630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0019e630: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0019e634: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0019e638: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0019e63c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0019e640: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0019e644: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0019e648: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0019e64c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0019e650: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019e654: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x0019e658: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0019e65c: sq $s1, 0x10($sp)
    s1 = 0x21 << 16;                                            // 0x0019e660: lui $s1, 0x21
    *(vec128_t*)(sp) = s0;                                      // 0x0019e664: sq $s0, 0($sp)
    s1 = 0x00216f00;  // s1 + 0x6f00                            // 0x0019e668: addiu $s1, $s1, 0x6f00
label_0x19e66c:
    v0 = s3 << 0xb;                                             // 0x0019e66c: sll $v0, $s3, 0xb
    s2 = 0;                                                     // 0x0019e670: move $s2, $zero
    s0 = s6 + v0;                                               // 0x0019e674: addu $s0, $s6, $v0
label_0x19e678:
    a1 = *(int32_t*)(s1);                                       // 0x0019e678: lw $a1, 0($s1)
    v1 = 0x21 << 16;                                            // 0x0019e67c: lui $v1, 0x21
    v0 = s2 << 4;                                               // 0x0019e680: sll $v0, $s2, 4
    v1 = 0x00216e00;  // v1 + 0x6e00                            // 0x0019e684: addiu $v1, $v1, 0x6e00
    a0 = s0 + v0;                                               // 0x0019e688: addu $a0, $s0, $v0
    a2 = s4;                                                    // 0x0019e68c: move $a2, $s4
    v0 = 0x21 << 16;                                            // 0x0019e690: lui $v0, 0x21
    v0 = 0x00216d80;  // v0 + 0x6d80                            // 0x0019e694: addiu $v0, $v0, 0x6d80
    a1 = a1 << 2;                                               // 0x0019e698: sll $a1, $a1, 2
    s1 = s1 + 4;                                                // 0x0019e69c: addiu $s1, $s1, 4
    v1 = v1 + a1;                                               // 0x0019e6a0: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x0019e6a4: addu $v0, $v0, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0019e6a8: lw $v1, 0($v1)
    v0 = *(int32_t*)(v0);                                       // 0x0019e6ac: lw $v0, 0($v0)
    v1 = v1 << 0xb;                                             // 0x0019e6b0: sll $v1, $v1, 0xb
    v1 = lo = (uint64_t)s4 * v1; hi = high32;                   // 0x0019e6b4: mult $v1, $s4, $v1
    v0 = v0 << 5;                                               // 0x0019e6b8: sll $v0, $v0, 5
    v1 = s5 + v1;                                               // 0x0019e6bc: addu $v1, $s5, $v1
    func_0019e710();  // 19e710                                 // 0x0019e6c0: jal 0x19e710
    a1 = v1 + v0;                                               // 0x0019e6c4: addu $a1, $v1, $v0
    s2 = s2 + 1;                                                // 0x0019e6c8: addiu $s2, $s2, 1
    v1 = (s2 < 8) ? 1 : 0;                                      // 0x0019e6cc: slti $v1, $s2, 8
    if (v1 != 0) goto label_0x19e678;                           // 0x0019e6d0: bnez $v1, 0x19e678
    /* nop */                                                   // 0x0019e6d4: nop 
    s3 = s3 + 1;                                                // 0x0019e6d8: addiu $s3, $s3, 1
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x0019e6dc: slti $v1, $s3, 4
    if (v1 != 0) goto label_0x19e66c;                           // 0x0019e6e0: bnez $v1, 0x19e66c
    /* nop */                                                   // 0x0019e6e4: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0019e6e8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0019e6ec: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0019e6f0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0019e6f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0019e6f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019e6fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019e700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019e704: lq $s0, 0($sp)
    return;                                                     // 0x0019e708: jr $ra
    sp = sp + 0x80;                                             // 0x0019e70c: addiu $sp, $sp, 0x80
}