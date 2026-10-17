void func_0054b8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054b8e0: addiu $sp, $sp, -0x40
    a2 = 0x56 << 16;                                            // 0x0054b8e4: lui $a2, 0x56
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054b8e8: sd $ra, 0x20($sp)
    a2 = 0x005659f4;  // a2 + 0x59f4                            // 0x0054b8ec: addiu $a2, $a2, 0x59f4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b8f0: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0054b8f4: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0054b8f8: sq $s0, 0($sp)
    v1 = 7;                                                     // 0x0054b8fc: addiu $v1, $zero, 7
label_0x54b900:
    v0 = *(int16_t*)(a2);                                       // 0x0054b900: lh $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x0054b904: addiu $v1, $v1, -1
    *(uint16_t*)(a1) = v0;                                      // 0x0054b908: sh $v0, 0($a1)
    a2 = a2 + 2;                                                // 0x0054b90c: addiu $a2, $a2, 2
    a1 = a1 + 2;                                                // 0x0054b910: addiu $a1, $a1, 2
    if (v1 > 0) goto label_0x54b900;                            // 0x0054b914: bgtz $v1, 0x54b900
    /* nop */                                                   // 0x0054b918: nop 
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0054b91c: lw $s1, 0x24($a0)
    if (s1 >= 0) goto label_0x54b92c;                           // 0x0054b920: bgez $s1, 0x54b92c
    s0 = sp + 0x36;                                             // 0x0054b924: addiu $s0, $sp, 0x36
    s1 = 0;                                                     // 0x0054b928: move $s1, $zero
label_0x54b92c:
    v0 = 0xa;                                                   // 0x0054b92c: addiu $v0, $zero, 0xa
    a1 = 0x56 << 16;                                            // 0x0054b930: lui $a1, 0x56
    lo = s1 / v0; hi = s1 % v0;                                 // 0x0054b934: div $zero, $s1, $v0
    a0 = sp + 0x30;                                             // 0x0054b938: addiu $a0, $sp, 0x30
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b93c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b940: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b944: addiu $a3, $zero, -1
    v0 = hi;                                                    // 0x0054b948: mfhi $v0
    v0 = v0 + 0x15;                                             // 0x0054b94c: addiu $v0, $v0, 0x15
    func_0054bdb0();  // 54bdb0                                 // 0x0054b950: jal 0x54bdb0
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x0054b954: sh $v0, 0x30($sp)
    v1 = 0xa;                                                   // 0x0054b958: addiu $v1, $zero, 0xa
    a0 = *(int16_t*)(s0);                                       // 0x0054b95c: lh $a0, 0($s0)
    lo = s1 / v1; hi = s1 % v1;                                 // 0x0054b960: div $zero, $s1, $v1
    /* nop */                                                   // 0x0054b964: nop 
    /* nop */                                                   // 0x0054b968: nop 
    s1 = lo;                                                    // 0x0054b96c: mflo $s1
    v1 = a0 + -0x10;                                            // 0x0054b970: addiu $v1, $a0, -0x10
    if (s1 > 0) goto label_0x54b92c;                            // 0x0054b974: bgtz $s1, 0x54b92c
    *(uint16_t*)(s0) = v1;                                      // 0x0054b978: sh $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054b97c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b980: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b984: lq $s0, 0($sp)
    return;                                                     // 0x0054b988: jr $ra
    sp = sp + 0x40;                                             // 0x0054b98c: addiu $sp, $sp, 0x40
}