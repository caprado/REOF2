void func_005b1930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005b1930: lui $at, 0x31
    a1 = 0xc << 16;                                             // 0x005b1934: lui $a1, 0xc
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005b1938: lw $a3, 0x3814($at)
    a2 = 0x000c9180;  // a1 | 0x9180                            // 0x005b193c: ori $a2, $a1, 0x9180
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005b1940: lb $v1, 4($a0)
    a1 = 1;                                                     // 0x005b1944: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5b1970;                          // 0x005b1948: beq $v1, $a1, 0x5b1970
    a2 = a3 + a2;                                               // 0x005b194c: addu $a2, $a3, $a2
    if (v1 == 0) goto label_0x5b1960;                           // 0x005b1950: beqz $v1, 0x5b1960
    /* nop */                                                   // 0x005b1954: nop 
    goto label_0x5b1a24;                                        // 0x005b1958: b 0x5b1a24
    /* nop */                                                   // 0x005b195c: nop 
label_0x5b1960:
    v1 = v1 + 1;                                                // 0x005b1960: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b1964: sb $v1, 4($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005b1968: sb $a1, 1($a0)
    *(uint8_t*)((a0) + 3) = 0;                                  // 0x005b196c: sb $zero, 3($a0)
label_0x5b1970:
    v1 = *(int16_t*)((a2) + 0xca);                              // 0x005b1970: lh $v1, 0xca($a2)
    if (v1 != 0) goto label_0x5b1a10;                           // 0x005b1974: bnez $v1, 0x5b1a10
    v1 = 0x3e;                                                  // 0x005b1978: addiu $v1, $zero, 0x3e
    t0 = *(int16_t*)((a2) + 0xc8);                              // 0x005b197c: lh $t0, 0xc8($a2)
    v1 = 0x5f << 16;                                            // 0x005b1980: lui $v1, 0x5f
    a3 = *(int16_t*)((a2) + 0xcc);                              // 0x005b1984: lh $a3, 0xcc($a2)
    v1 = 0x005e88b0;  // v1 + -0x7750                           // 0x005b1988: addiu $v1, $v1, -0x7750
    at = ((unsigned)t0 < (unsigned)8) ? 1 : 0;                  // 0x005b198c: sltiu $at, $t0, 8
    a2 = t0 << 2;                                               // 0x005b1990: sll $a2, $t0, 2
    a1 = a2 + t0;                                               // 0x005b1994: addu $a1, $a2, $t0
    a1 = a3 + a1;                                               // 0x005b1998: addu $a1, $a3, $a1
    a1 = a1 << 1;                                               // 0x005b199c: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b19a0: addu $v1, $v1, $a1
    if (at == 0) goto label_0x5b1a18;                           // 0x005b19a4: beqz $at, 0x5b1a18
    a1 = *(int16_t*)(v1);                                       // 0x005b19a8: lh $a1, 0($v1)
    v1 = 0x60 << 16;                                            // 0x005b19ac: lui $v1, 0x60
    v1 = 0x005f9170;  // v1 + -0x6e90                           // 0x005b19b0: addiu $v1, $v1, -0x6e90
    v1 = a2 + v1;                                               // 0x005b19b4: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005b19b8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b19bc: jr $v1
    /* nop */                                                   // 0x005b19c0: nop 
    v1 = 0x35;                                                  // 0x005b19c4: addiu $v1, $zero, 0x35
    goto label_0x5b1a18;                                        // 0x005b19c8: b 0x5b1a18
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b19cc: sh $v1, 0x26($a0)
    v1 = 2;                                                     // 0x005b19d0: addiu $v1, $zero, 2
    if (a3 != v1) goto label_0x5b19e8;                          // 0x005b19d4: bne $a3, $v1, 0x5b19e8
    v1 = 0x35;                                                  // 0x005b19d8: addiu $v1, $zero, 0x35
    v1 = 0x3a;                                                  // 0x005b19dc: addiu $v1, $zero, 0x3a
    goto label_0x5b1a18;                                        // 0x005b19e0: b 0x5b1a18
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b19e4: sh $v1, 0x26($a0)
label_0x5b19e8:
    goto label_0x5b1a18;                                        // 0x005b19e8: b 0x5b1a18
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b19ec: sh $v1, 0x26($a0)
    v1 = 2;                                                     // 0x005b19f0: addiu $v1, $zero, 2
    if (a3 != v1) goto label_0x5b1a08;                          // 0x005b19f4: bne $a3, $v1, 0x5b1a08
    v1 = 0x35;                                                  // 0x005b19f8: addiu $v1, $zero, 0x35
    v1 = 0x31;                                                  // 0x005b19fc: addiu $v1, $zero, 0x31
    goto label_0x5b1a18;                                        // 0x005b1a00: b 0x5b1a18
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b1a04: sh $v1, 0x26($a0)
label_0x5b1a08:
    goto label_0x5b1a18;                                        // 0x005b1a08: b 0x5b1a18
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b1a0c: sh $v1, 0x26($a0)
label_0x5b1a10:
    a1 = 0xcd;                                                  // 0x005b1a10: addiu $a1, $zero, 0xcd
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005b1a14: sh $v1, 0x26($a0)
label_0x5b1a18:
    v1 = 0xe5;                                                  // 0x005b1a18: addiu $v1, $zero, 0xe5
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b1a1c: sh $v1, 0x28($a0)
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005b1a20: sh $a1, 0x22($a0)
label_0x5b1a24:
    return;                                                     // 0x005b1a24: jr $ra
}