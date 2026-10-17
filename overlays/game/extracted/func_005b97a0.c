void func_005b97a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b97a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b97a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b97a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b97ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b97b0: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005b97b4: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005b97b8: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005b97bc: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005b97c0: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005b97c4: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005b97c8: sb $zero, 0xb($a0)
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x005b97cc: lbu $a0, 9($a0)
    at = (a0 < 7) ? 1 : 0;                                      // 0x005b97d0: slti $at, $a0, 7
    if (at == 0) goto label_0x5b98cc;                           // 0x005b97d4: beqz $at, 0x5b98cc
    v0 = 9;                                                     // 0x005b97d8: addiu $v0, $zero, 9
    v1 = *(uint8_t*)((s1) + 0xbb7);                             // 0x005b97dc: lbu $v1, 0xbb7($s1)
    v0 = 3;                                                     // 0x005b97e0: addiu $v0, $zero, 3
    v1 = v1 & 3;                                                // 0x005b97e4: andi $v1, $v1, 3
    if (v1 == v0) goto label_0x5b9818;                          // 0x005b97e8: beq $v1, $v0, 0x5b9818
    v0 = v1 << 1;                                               // 0x005b97ec: sll $v0, $v1, 1
    v0 = 2;                                                     // 0x005b97f0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b9814;                          // 0x005b97f4: beq $v1, $v0, 0x5b9814
    v0 = 1;                                                     // 0x005b97f8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b9814;                          // 0x005b97fc: beq $v1, $v0, 0x5b9814
    /* nop */                                                   // 0x005b9800: nop 
    if (v1 == 0) goto label_0x5b9814;                           // 0x005b9804: beqz $v1, 0x5b9814
    /* nop */                                                   // 0x005b9808: nop 
    goto label_0x5b98d4;                                        // 0x005b980c: b 0x5b98d4
    v0 = 1;                                                     // 0x005b9810: addiu $v0, $zero, 1
label_0x5b9814:
    v0 = v1 << 1;                                               // 0x005b9814: sll $v0, $v1, 1
label_0x5b9818:
    s0 = 0;                                                     // 0x005b9818: move $s0, $zero
    v1 = v0 + v1;                                               // 0x005b981c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x005b9820: lui $v0, 0x72
    v0 = 0x0071a210;  // v0 + -0x5df0                           // 0x005b9824: addiu $v0, $v0, -0x5df0
    goto label_0x5b9848;                                        // 0x005b9828: b 0x5b9848
    v1 = v0 + v1;                                               // 0x005b982c: addu $v1, $v0, $v1
label_0x5b9830:
    v0 = *(int8_t*)(v0);                                        // 0x005b9830: lb $v0, 0($v0)
    if (a0 == v0) goto label_0x5b9860;                          // 0x005b9834: beq $a0, $v0, 0x5b9860
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x005b9838: slti $v0, $a1, 3
    v0 = s0 + 1;                                                // 0x005b983c: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x005b9840: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005b9844: dsra32 $s0, $s0, 0x18
label_0x5b9848:
    a1 = (int64_t)s0 << 0x38;                                   // 0x005b9848: dsll32 $a1, $s0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005b984c: dsra32 $a1, $a1, 0x18
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x005b9850: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x5b9830;                           // 0x005b9854: bnez $v0, 0x5b9830
    v0 = a1 + v1;                                               // 0x005b9858: addu $v0, $a1, $v1
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x005b985c: slti $v0, $a1, 3
label_0x5b9860:
    if (v0 != 0) goto label_0x5b986c;                           // 0x005b9860: bnez $v0, 0x5b986c
    a0 = 1;                                                     // 0x005b9864: addiu $a0, $zero, 1
    s0 = 2;                                                     // 0x005b9868: addiu $s0, $zero, 2
label_0x5b986c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b986c: jal 0x1ae5c0
    /* nop */                                                   // 0x005b9870: nop 
    v1 = v0 & 0xffff;                                           // 0x005b9874: andi $v1, $v0, 0xffff
    a0 = 3;                                                     // 0x005b9878: addiu $a0, $zero, 3
    v0 = (int64_t)s0 << 0x38;                                   // 0x005b987c: dsll32 $v0, $s0, 0x18
    v1 = v1 & 1;                                                // 0x005b9880: andi $v1, $v1, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005b9884: dsra32 $v0, $v0, 0x18
    v0 = v0 + v1;                                               // 0x005b9888: addu $v0, $v0, $v1
    a1 = v0 + 1;                                                // 0x005b988c: addiu $a1, $v0, 1
    v1 = *(uint8_t*)((s1) + 0xbb7);                             // 0x005b9890: lbu $v1, 0xbb7($s1)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005b9894: div $zero, $a1, $a0
    v0 = 0x72 << 16;                                            // 0x005b9898: lui $v0, 0x72
    v0 = 0x0071a210;  // v0 + -0x5df0                           // 0x005b989c: addiu $v0, $v0, -0x5df0
    a0 = v1 & 3;                                                // 0x005b98a0: andi $a0, $v1, 3
    v1 = a0 << 1;                                               // 0x005b98a4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b98a8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005b98ac: addu $v0, $v0, $v1
    v1 = hi;                                                    // 0x005b98b0: mfhi $v1
    v1 = (int64_t)v1 << 0x38;                                   // 0x005b98b4: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b98b8: dsra32 $v1, $v1, 0x18
    v0 = v1 + v0;                                               // 0x005b98bc: addu $v0, $v1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x005b98c0: lb $v0, 0($v0)
    goto label_0x5b98d0;                                        // 0x005b98c4: b 0x5b98d0
    *(uint8_t*)((s1) + 0xbb8) = v0;                             // 0x005b98c8: sb $v0, 0xbb8($s1)
label_0x5b98cc:
    *(uint8_t*)((s1) + 0xbb8) = v0;                             // 0x005b98cc: sb $v0, 0xbb8($s1)
label_0x5b98d0:
    v0 = 1;                                                     // 0x005b98d0: addiu $v0, $zero, 1
label_0x5b98d4:
    a0 = s1;                                                    // 0x005b98d4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005b98d8: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbb8);                             // 0x005b98dc: lbu $v0, 0xbb8($s1)
    func_005b9b90();  // 5b9b90                                 // 0x005b98e0: jal 0x5b9b90
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005b98e4: sb $v0, 9($s1)
    v1 = 1;                                                     // 0x005b98e8: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x005b98ec: sb $v1, 0xc54($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b98f0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b98f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b98f8: lq $s0, 0($sp)
    return;                                                     // 0x005b98fc: jr $ra
    sp = sp + 0x30;                                             // 0x005b9900: addiu $sp, $sp, 0x30
}