void func_006d9848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0;                                                    // 0x006d9848: move $t3, $a0
    v1 = *(int32_t*)((t3) + 0xd0);                              // 0x006d984c: lw $v1, 0xd0($t3)
    if (v1 >= 0) goto label_0x6d9860;                           // 0x006d9850: bgez $v1, 0x6d9860
    t4 = a1;                                                    // 0x006d9854: move $t4, $a1
    return;                                                     // 0x006d9858: jr $ra
    v0 = 2;                                                     // 0x006d985c: addiu $v0, $zero, 2
label_0x6d9860:
    v0 = 0x28;                                                  // 0x006d9860: addiu $v0, $zero, 0x28
    a0 = *(int32_t*)((t3) + 0x10);                              // 0x006d9864: lw $a0, 0x10($t3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006d9868: mult $v0, $v1, $v0
    v1 = a2 & 0x80;                                             // 0x006d986c: andi $v1, $a2, 0x80
    if (v1 == 0) goto label_0x6d988c;                           // 0x006d9870: beqz $v1, 0x6d988c
    a1 = a0 + v0;                                               // 0x006d9874: addu $a1, $a0, $v0
    v0 = a2 & 0xf;                                              // 0x006d9878: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d987c: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d9880: addu $v0, $v0, $t3
    goto label_0x6d9890;                                        // 0x006d9884: b 0x6d9890
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9888: ld $t1, 0x48($v0)
label_0x6d988c:
    t1 = a2;                                                    // 0x006d988c: move $t1, $a2
label_0x6d9890:
    v0 = a3 & 0x80;                                             // 0x006d9890: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d98ac;                           // 0x006d9894: beqz $v0, 0x6d98ac
    v0 = a3 & 0xf;                                              // 0x006d9898: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d989c: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d98a0: addu $v0, $v0, $t3
    goto label_0x6d98b0;                                        // 0x006d98a4: b 0x6d98b0
    t2 = *(int64_t*)((v0) + 0x48);                              // 0x006d98a8: ld $t2, 0x48($v0)
label_0x6d98ac:
    t2 = a3;                                                    // 0x006d98ac: move $t2, $a3
label_0x6d98b0:
    v0 = t0 & 0x80;                                             // 0x006d98b0: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d98cc;                           // 0x006d98b4: beqz $v0, 0x6d98cc
    v0 = t0 & 0xf;                                              // 0x006d98b8: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d98bc: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d98c0: addu $v0, $v0, $t3
    goto label_0x6d98d0;                                        // 0x006d98c4: b 0x6d98d0
    a3 = *(int64_t*)((v0) + 0x48);                              // 0x006d98c8: ld $a3, 0x48($v0)
label_0x6d98cc:
    a3 = t0;                                                    // 0x006d98cc: move $a3, $t0
label_0x6d98d0:
    v0 = t4 & 4;                                                // 0x006d98d0: andi $v0, $t4, 4
    if (v0 != 0) { v0 = *(uint8_t*)((a1) + 0x14); goto label_0x6d9920; }  // 0x006d98d4: bnezl $v0, 0x6d9920
    /* (delay slot executed only when the branch above is taken) */  // 0x006d98d8: lbu $v0, 0x14($a1)
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x006d98dc: lbu $a0, 0x14($a1)
    v1 = t4 & 3;                                                // 0x006d98e0: andi $v1, $t4, 3
    v1 = v1 << 6;                                               // 0x006d98e4: sll $v1, $v1, 6
    a1 = *(uint32_t*)((a1) + 0x10);                             // 0x006d98e8: lwu $a1, 0x10($a1)
    v0 = a0 & 0xff;                                             // 0x006d98ec: andi $v0, $a0, 0xff
    a0 = a0 & 0xc0;                                             // 0x006d98f0: andi $a0, $a0, 0xc0
    v0 = v0 & 0x3f;                                             // 0x006d98f4: andi $v0, $v0, 0x3f
    v1 = v1 ^ a0;                                               // 0x006d98f8: xor $v1, $v1, $a0
    a1 = t1 ^ a1;                                               // 0x006d98fc: xor $a1, $t1, $a1
    a2 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006d9900: sltu $a2, $zero, $v1
    v0 = v0 & a3;                                               // 0x006d9904: and $v0, $v0, $a3
    v1 = a2 | 2;                                                // 0x006d9908: ori $v1, $a2, 2
    v0 = v0 ^ t2;                                               // 0x006d990c: xor $v0, $v0, $t2
    if (a1 != 0) a2 = v1;                                       // 0x006d9910: movn $a2, $v1, $a1
    v1 = a2 | 4;                                                // 0x006d9914: ori $v1, $a2, 4
    goto label_0x6d9954;                                        // 0x006d9918: b 0x6d9954
    if (v0 != 0) a2 = v1;                                       // 0x006d991c: movn $a2, $v1, $v0
label_0x6d9920:
    v1 = 1;                                                     // 0x006d9920: addiu $v1, $zero, 1
    a0 = *(int32_t*)((a1) + 0x10);                              // 0x006d9924: lw $a0, 0x10($a1)
    v0 = v0 & 0xc0;                                             // 0x006d9928: andi $v0, $v0, 0xc0
    v1 = v1 << a0;                                              // 0x006d992c: sllv $v1, $v1, $a0
    v0 = t1 ^ v0;                                               // 0x006d9930: xor $v0, $t1, $v0
    a3 = v1;                                                    // 0x006d9934: move $a3, $v1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d9938: sltu $v0, $zero, $v0
    a2 = (int64_t)v0 << 0x20;                                   // 0x006d993c: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d9940: dsra32 $a2, $a2, 0
    v1 = a3 & t2;                                               // 0x006d9944: and $v1, $a3, $t2
    v1 = v1 ^ a3;                                               // 0x006d9948: xor $v1, $v1, $a3
    v0 = a2 | 2;                                                // 0x006d994c: ori $v0, $a2, 2
    if (v1 != 0) a2 = v0;                                       // 0x006d9950: movn $a2, $v0, $v1
label_0x6d9954:
    v0 = t4 & 8;                                                // 0x006d9954: andi $v0, $t4, 8
    if (v0 == 0) goto label_0x6d996c;                           // 0x006d9958: beqz $v0, 0x6d996c
    v0 = 3;                                                     // 0x006d995c: addiu $v0, $zero, 3
    *(uint64_t*)((t3) + 0x48) = a2;                             // 0x006d9960: sd $a2, 0x48($t3)
    return;                                                     // 0x006d9964: jr $ra
    v0 = 0;                                                     // 0x006d9968: move $v0, $zero
label_0x6d996c:
    return;                                                     // 0x006d996c: jr $ra
    if (a2 == 0) v0 = 0;                                        // 0x006d9970: movz $v0, $zero, $a2
}