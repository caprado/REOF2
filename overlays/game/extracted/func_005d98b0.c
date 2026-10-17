void func_005d98b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d98b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d98b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d98b8: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005d98bc: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x005d98c0: move $s0, $a0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005d98c4: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005d98c8: lbu $v1, 8($a0)
    a0 = 1;                                                     // 0x005d98cc: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x5d99cc;                          // 0x005d98d0: bne $v1, $a0, 0x5d99cc
    /* nop */                                                   // 0x005d98d4: nop 
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005d98d8: lbu $a1, 9($s0)
    v1 = 4;                                                     // 0x005d98dc: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5d9994;                          // 0x005d98e0: beq $a1, $v1, 0x5d9994
    v1 = 3;                                                     // 0x005d98e4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5d9958;                          // 0x005d98e8: beq $a1, $v1, 0x5d9958
    /* nop */                                                   // 0x005d98ec: nop 
    v1 = 0x11;                                                  // 0x005d98f0: addiu $v1, $zero, 0x11
    if (a1 == v1) goto label_0x5d991c;                          // 0x005d98f4: beq $a1, $v1, 0x5d991c
    /* nop */                                                   // 0x005d98f8: nop 
    if (a1 == a0) goto label_0x5d991c;                          // 0x005d98fc: beq $a1, $a0, 0x5d991c
    /* nop */                                                   // 0x005d9900: nop 
    if (a1 == 0) goto label_0x5d9914;                           // 0x005d9904: beqz $a1, 0x5d9914
    /* nop */                                                   // 0x005d9908: nop 
    goto label_0x5d99d0;                                        // 0x005d990c: b 0x5d99d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d9910: ld $ra, 0x10($sp)
label_0x5d9914:
    goto label_0x5d99cc;                                        // 0x005d9914: b 0x5d99cc
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x005d9918: sh $zero, 0xe($s0)
label_0x5d991c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d991c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d9920: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005d9924: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x005d9928: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d992c: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d9930: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005d9934: nop 
    a0 = hi;                                                    // 0x005d9938: mfhi $a0
    a0 = a0 + 0xb4;                                             // 0x005d993c: addiu $a0, $a0, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d9940: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d9944: nop 
    /* nop */                                                   // 0x005d9948: nop 
    v1 = lo;                                                    // 0x005d994c: mflo $v1
    goto label_0x5d99cc;                                        // 0x005d9950: b 0x5d99cc
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d9954: sh $v1, 0xe($s0)
label_0x5d9958:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9958: jal 0x1ae5c0
    /* nop */                                                   // 0x005d995c: nop 
    a0 = v0 & 0xffff;                                           // 0x005d9960: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x005d9964: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d9968: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d996c: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005d9970: nop 
    a0 = hi;                                                    // 0x005d9974: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x005d9978: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d997c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d9980: nop 
    /* nop */                                                   // 0x005d9984: nop 
    v1 = lo;                                                    // 0x005d9988: mflo $v1
    goto label_0x5d99cc;                                        // 0x005d998c: b 0x5d99cc
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d9990: sh $v1, 0xe($s0)
label_0x5d9994:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9994: jal 0x1ae5c0
    /* nop */                                                   // 0x005d9998: nop 
    a0 = v0 & 0xffff;                                           // 0x005d999c: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x005d99a0: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d99a4: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d99a8: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005d99ac: nop 
    a0 = hi;                                                    // 0x005d99b0: mfhi $a0
    a0 = a0 + 0x78;                                             // 0x005d99b4: addiu $a0, $a0, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d99b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d99bc: nop 
    /* nop */                                                   // 0x005d99c0: nop 
    v1 = lo;                                                    // 0x005d99c4: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d99c8: sh $v1, 0xe($s0)
label_0x5d99cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d99cc: ld $ra, 0x10($sp)
label_0x5d99d0:
    s0 = *(vec128_t*)(sp);                                      // 0x005d99d0: lq $s0, 0($sp)
    return;                                                     // 0x005d99d4: jr $ra
    sp = sp + 0x20;                                             // 0x005d99d8: addiu $sp, $sp, 0x20
}