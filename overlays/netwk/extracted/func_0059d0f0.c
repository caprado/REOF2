void func_0059d0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059d0f0: addiu $sp, $sp, -0x40
    v0 = a2 & 0xffff;                                           // 0x0059d0f4: andi $v0, $a2, 0xffff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059d0f8: sd $ra, 0x30($sp)
    v0 = v0 << 0xc;                                             // 0x0059d0fc: sll $v0, $v0, 0xc
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059d100: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059d104: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059d108: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059d10c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059d110: move $s1, $a1
    a0 = s1;                                                    // 0x0059d114: move $a0, $s1
    func_0059d080();  // 59d080                                 // 0x0059d118: jal 0x59d080
    s0 = v0 & 0xffff;                                           // 0x0059d11c: andi $s0, $v0, 0xffff
    if (v0 == 0) goto label_0x59d154;                           // 0x0059d120: beqz $v0, 0x59d154
    a0 = s1;                                                    // 0x0059d124: move $a0, $s1
    func_0059d240();  // 59d240                                 // 0x0059d128: jal 0x59d240
    a0 = s1;                                                    // 0x0059d12c: move $a0, $s1
    v1 = 1;                                                     // 0x0059d130: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59d148;                          // 0x0059d134: bne $v0, $v1, 0x59d148
    /* nop */                                                   // 0x0059d138: nop 
    v0 = s0 | 0x300;                                            // 0x0059d13c: ori $v0, $s0, 0x300
    goto label_0x59d1c0;                                        // 0x0059d140: b 0x59d1c0
    s0 = v0 & 0xffff;                                           // 0x0059d144: andi $s0, $v0, 0xffff
label_0x59d148:
    v0 = s0 | 0x700;                                            // 0x0059d148: ori $v0, $s0, 0x700
    goto label_0x59d1c0;                                        // 0x0059d14c: b 0x59d1c0
    s0 = v0 & 0xffff;                                           // 0x0059d150: andi $s0, $v0, 0xffff
label_0x59d154:
    func_0059cfc0();  // 59cfc0                                 // 0x0059d154: jal 0x59cfc0
    /* nop */                                                   // 0x0059d158: nop 
    if (v0 == 0) goto label_0x59d1ac;                           // 0x0059d15c: beqz $v0, 0x59d1ac
    v1 = s0 & 0xffff;                                           // 0x0059d160: andi $v1, $s0, 0xffff
    v0 = s0 | 0x500;                                            // 0x0059d164: ori $v0, $s0, 0x500
    v1 = s1 & 0xffff;                                           // 0x0059d168: andi $v1, $s1, 0xffff
    s0 = v0 & 0xffff;                                           // 0x0059d16c: andi $s0, $v0, 0xffff
    v0 = 0x2474;                                                // 0x0059d170: addiu $v0, $zero, 0x2474
    if (v1 != v0) goto label_0x59d184;                          // 0x0059d174: bne $v1, $v0, 0x59d184
    v1 = s1 & 0xffff;                                           // 0x0059d178: andi $v1, $s1, 0xffff
    s1 = 0x2574;                                                // 0x0059d17c: daddiu $s1, $zero, 0x2574
    v1 = s1 & 0xffff;                                           // 0x0059d180: andi $v1, $s1, 0xffff
label_0x59d184:
    v0 = 0x2475;                                                // 0x0059d184: addiu $v0, $zero, 0x2475
    if (v1 != v0) goto label_0x59d198;                          // 0x0059d188: bne $v1, $v0, 0x59d198
    v1 = s1 & 0xffff;                                           // 0x0059d18c: andi $v1, $s1, 0xffff
    s1 = 0x2575;                                                // 0x0059d190: daddiu $s1, $zero, 0x2575
    v1 = s1 & 0xffff;                                           // 0x0059d194: andi $v1, $s1, 0xffff
label_0x59d198:
    v0 = 0x2476;                                                // 0x0059d198: addiu $v0, $zero, 0x2476
    if (v1 != v0) goto label_0x59d1c4;                          // 0x0059d19c: bne $v1, $v0, 0x59d1c4
    v0 = s1 & 0xffff;                                           // 0x0059d1a0: andi $v0, $s1, 0xffff
    goto label_0x59d1c0;                                        // 0x0059d1a4: b 0x59d1c0
    s1 = 0x2576;                                                // 0x0059d1a8: daddiu $s1, $zero, 0x2576
label_0x59d1ac:
    v0 = s1 & 0xff;                                             // 0x0059d1ac: andi $v0, $s1, 0xff
    v1 = v1 | v0;                                               // 0x0059d1b0: or $v1, $v1, $v0
    v0 = 1;                                                     // 0x0059d1b4: addiu $v0, $zero, 1
    goto label_0x59d1e8;                                        // 0x0059d1b8: b 0x59d1e8
    *(uint16_t*)(s2) = v1;                                      // 0x0059d1bc: sh $v1, 0($s2)
label_0x59d1c0:
    v0 = s1 & 0xffff;                                           // 0x0059d1c0: andi $v0, $s1, 0xffff
label_0x59d1c4:
    a1 = s0 & 0xffff;                                           // 0x0059d1c4: andi $a1, $s0, 0xffff
    v1 = v0 >> 8;                                               // 0x0059d1c8: sra $v1, $v0, 8
    a0 = a1 | v1;                                               // 0x0059d1cc: or $a0, $a1, $v1
    v0 = s1 & 0xff;                                             // 0x0059d1d0: andi $v0, $s1, 0xff
    v1 = a1 + 0x100;                                            // 0x0059d1d4: addiu $v1, $a1, 0x100
    *(uint16_t*)(s2) = a0;                                      // 0x0059d1d8: sh $a0, 0($s2)
    v0 = v1 | v0;                                               // 0x0059d1dc: or $v0, $v1, $v0
    *(uint16_t*)((s2) + 2) = v0;                                // 0x0059d1e0: sh $v0, 2($s2)
    v0 = 2;                                                     // 0x0059d1e4: addiu $v0, $zero, 2
label_0x59d1e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059d1e8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059d1ec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059d1f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d1f4: lq $s0, 0($sp)
    return;                                                     // 0x0059d1f8: jr $ra
    sp = sp + 0x40;                                             // 0x0059d1fc: addiu $sp, $sp, 0x40
}