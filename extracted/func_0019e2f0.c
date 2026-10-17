void func_0019e2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0019e2f0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0019e2f4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0019e2f8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0019e2fc: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0019e300: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0019e304: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0019e308: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0019e30c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0019e310: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019e314: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x0019e318: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0019e31c: sq $s1, 0x10($sp)
    s1 = 0x21 << 16;                                            // 0x0019e320: lui $s1, 0x21
    *(vec128_t*)(sp) = s0;                                      // 0x0019e324: sq $s0, 0($sp)
    s1 = 0x00216e80;  // s1 + 0x6e80                            // 0x0019e328: addiu $s1, $s1, 0x6e80
label_0x19e32c:
    v0 = s3 << 0xa;                                             // 0x0019e32c: sll $v0, $s3, 0xa
    s2 = 0;                                                     // 0x0019e330: move $s2, $zero
    s0 = s6 + v0;                                               // 0x0019e334: addu $s0, $s6, $v0
label_0x19e338:
    a1 = *(int32_t*)(s1);                                       // 0x0019e338: lw $a1, 0($s1)
    v1 = 0x21 << 16;                                            // 0x0019e33c: lui $v1, 0x21
    v0 = s2 << 4;                                               // 0x0019e340: sll $v0, $s2, 4
    v1 = 0x00216e00;  // v1 + 0x6e00                            // 0x0019e344: addiu $v1, $v1, 0x6e00
    a0 = s0 + v0;                                               // 0x0019e348: addu $a0, $s0, $v0
    a2 = s4;                                                    // 0x0019e34c: move $a2, $s4
    v0 = 0x21 << 16;                                            // 0x0019e350: lui $v0, 0x21
    v0 = 0x00216d80;  // v0 + 0x6d80                            // 0x0019e354: addiu $v0, $v0, 0x6d80
    a1 = a1 << 2;                                               // 0x0019e358: sll $a1, $a1, 2
    s1 = s1 + 4;                                                // 0x0019e35c: addiu $s1, $s1, 4
    v1 = v1 + a1;                                               // 0x0019e360: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x0019e364: addu $v0, $v0, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0019e368: lw $v1, 0($v1)
    v0 = *(int32_t*)(v0);                                       // 0x0019e36c: lw $v0, 0($v0)
    v1 = v1 << 0xb;                                             // 0x0019e370: sll $v1, $v1, 0xb
    v1 = lo = (uint64_t)s4 * v1; hi = high32;                   // 0x0019e374: mult $v1, $s4, $v1
    v0 = v0 << 5;                                               // 0x0019e378: sll $v0, $v0, 5
    v1 = s5 + v1;                                               // 0x0019e37c: addu $v1, $s5, $v1
    func_0019e3d0();  // 19e3d0                                 // 0x0019e380: jal 0x19e3d0
    a1 = v1 + v0;                                               // 0x0019e384: addu $a1, $v1, $v0
    s2 = s2 + 1;                                                // 0x0019e388: addiu $s2, $s2, 1
    v1 = (s2 < 4) ? 1 : 0;                                      // 0x0019e38c: slti $v1, $s2, 4
    if (v1 != 0) goto label_0x19e338;                           // 0x0019e390: bnez $v1, 0x19e338
    /* nop */                                                   // 0x0019e394: nop 
    s3 = s3 + 1;                                                // 0x0019e398: addiu $s3, $s3, 1
    v1 = (s3 < 8) ? 1 : 0;                                      // 0x0019e39c: slti $v1, $s3, 8
    if (v1 != 0) goto label_0x19e32c;                           // 0x0019e3a0: bnez $v1, 0x19e32c
    /* nop */                                                   // 0x0019e3a4: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0019e3a8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0019e3ac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0019e3b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0019e3b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0019e3b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019e3bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019e3c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019e3c4: lq $s0, 0($sp)
    return;                                                     // 0x0019e3c8: jr $ra
    sp = sp + 0x80;                                             // 0x0019e3cc: addiu $sp, $sp, 0x80
}