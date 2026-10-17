void func_006c18f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c18f0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c18f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c18f8: sd $s3, 0x30($sp)
    s0 = a0;                                                    // 0x006c18fc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1900: sd $s2, 0x20($sp)
    a0 = 0;                                                     // 0x006c1904: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1908: sd $s1, 0x10($sp)
    s3 = 0 | 0x9000;                                            // 0x006c190c: ori $s3, $zero, 0x9000
    s3 = s3 << 0x16;  // 64-bit                                 // 0x006c1910: dsll $s3, $s3, 0x16
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c1914: sd $ra, 0x40($sp)
    s1 = 0;                                                     // 0x006c1918: move $s1, $zero
    s2 = 1;                                                     // 0x006c191c: addiu $s2, $zero, 1
label_0x6c1920:
    if (a0 != 0) goto label_0x6c196c;                           // 0x006c1920: bnez $a0, 0x6c196c
    v1 = *(uint8_t*)((s0) + 0x14);                              // 0x006c1924: lbu $v1, 0x14($s0)
    v0 = v1 & 8;                                                // 0x006c1928: andi $v0, $v1, 8
    if (v0 != 0) { *(uint8_t*)((s0) + 0x15) = 0; goto label_0x6c198c; }  // 0x006c192c: bnezl $v0, 0x6c198c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1930: sb $zero, 0x15($s0)
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006c1934: ld $v0, 0x10($s0)
    v0 = v0 & s3;                                               // 0x006c1938: and $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c1970;                           // 0x006c193c: beqz $v0, 0x6c1970
    v0 = v1 & 8;                                                // 0x006c1940: andi $v0, $v1, 8
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c1944: lbu $v0, 0x16($s0)
    v0 = v0 & 4;                                                // 0x006c1948: andi $v0, $v0, 4
    if (v0 == 0) { *(uint64_t*)(s0) = 0; goto label_0x6c1958; } // 0x006c194c: beqzl $v0, 0x6c1958
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1950: sd $zero, 0($s0)
    *(uint64_t*)(s0) = s2;                                      // 0x006c1954: sd $s2, 0($s0)
label_0x6c1958:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006c1958: lw $v0, 0x20($s0)
    if (v0 == 0) goto label_0x6c196c;                           // 0x006c195c: beqz $v0, 0x6c196c
    *(uint8_t*)((s0) + 0x15) = 0;                               // 0x006c1960: sb $zero, 0x15($s0)
    goto label_0x6c1920;                                        // 0x006c1964: b 0x6c1920
    s0 = v0;                                                    // 0x006c1968: move $s0, $v0
label_0x6c196c:
    v0 = v1 & 8;                                                // 0x006c196c: andi $v0, $v1, 8
label_0x6c1970:
    if (v0 == 0) goto label_0x6c1980;                           // 0x006c1970: beqz $v0, 0x6c1980
    /* nop */                                                   // 0x006c1974: nop 
    goto label_0x6c198c;                                        // 0x006c1978: b 0x6c198c
    *(uint8_t*)((s0) + 0x15) = 0;                               // 0x006c197c: sb $zero, 0x15($s0)
label_0x6c1980:
    func_006c1a10();  // 6c1a10                                 // 0x006c1980: jal 0x6c1a10
    a0 = s0;                                                    // 0x006c1984: move $a0, $s0
    *(uint8_t*)((s0) + 0x15) = v0;                              // 0x006c1988: sb $v0, 0x15($s0)
label_0x6c198c:
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c198c: lbu $v0, 0x16($s0)
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006c1990: lw $a1, 0x18($s0)
    v0 = v0 & 0xf7;                                             // 0x006c1994: andi $v0, $v0, 0xf7
    if (a1 == 0) goto label_0x6c19bc;                           // 0x006c1998: beqz $a1, 0x6c19bc
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x006c199c: sb $v0, 0x16($s0)
    v0 = *(uint8_t*)((s0) + 0x15);                              // 0x006c19a0: lbu $v0, 0x15($s0)
    a0 = *(int64_t*)(s0);                                       // 0x006c19a4: ld $a0, 0($s0)
    v1 = *(int64_t*)(a1);                                       // 0x006c19a8: ld $v1, 0($a1)
    v0 = v0 + a0;  // 64-bit                                    // 0x006c19ac: daddu $v0, $v0, $a0
    v1 = v1 + v0;  // 64-bit                                    // 0x006c19b0: daddu $v1, $v1, $v0
    goto label_0x6c19cc;                                        // 0x006c19b4: b 0x6c19cc
    *(uint64_t*)(a1) = v1;                                      // 0x006c19b8: sd $v1, 0($a1)
label_0x6c19bc:
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006c19bc: lbu $v1, 0x15($s0)
    v0 = *(int64_t*)(s0);                                       // 0x006c19c0: ld $v0, 0($s0)
    v0 = v0 + v1;  // 64-bit                                    // 0x006c19c4: daddu $v0, $v0, $v1
    s1 = s1 + v0;  // 64-bit                                    // 0x006c19c8: daddu $s1, $s1, $v0
label_0x6c19cc:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c19cc: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x6c19e0;                           // 0x006c19d0: beqz $v0, 0x6c19e0
    a0 = 0;                                                     // 0x006c19d4: move $a0, $zero
    goto label_0x6c19e8;                                        // 0x006c19d8: b 0x6c19e8
    s0 = v0;                                                    // 0x006c19dc: move $s0, $v0
label_0x6c19e0:
    s0 = *(int32_t*)((s0) + 0x18);                              // 0x006c19e0: lw $s0, 0x18($s0)
    a0 = 1;                                                     // 0x006c19e4: addiu $a0, $zero, 1
label_0x6c19e8:
    if (s0 != 0) goto label_0x6c1920;                           // 0x006c19e8: bnez $s0, 0x6c1920
    v0 = s1;                                                    // 0x006c19ec: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c19f0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c19f4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c19f8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c19fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1a00: ld $s0, 0($sp)
    return;                                                     // 0x006c1a04: jr $ra
    sp = sp + 0x50;                                             // 0x006c1a08: addiu $sp, $sp, 0x50
}