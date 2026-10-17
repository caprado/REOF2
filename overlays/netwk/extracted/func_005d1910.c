void func_005d1910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1910: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005d1914: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1918: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d191c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005d1920: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5d19dc;                          // 0x005d1924: beq $a1, $v1, 0x5d19dc
    s0 = a0;                                                    // 0x005d1928: move $s0, $a0
    v1 = 3;                                                     // 0x005d192c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5d19ac;                          // 0x005d1930: beq $a1, $v1, 0x5d19ac
    v1 = 2;                                                     // 0x005d1934: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5d198c;                          // 0x005d1938: beq $a1, $v1, 0x5d198c
    /* nop */                                                   // 0x005d193c: nop 
    v1 = 1;                                                     // 0x005d1940: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d196c;                          // 0x005d1944: beq $a1, $v1, 0x5d196c
    /* nop */                                                   // 0x005d1948: nop 
    if (a1 == 0) goto label_0x5d195c;                           // 0x005d194c: beqz $a1, 0x5d195c
    /* nop */                                                   // 0x005d1950: nop 
    goto label_0x5d19e8;                                        // 0x005d1954: b 0x5d19e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1958: ld $ra, 0x10($sp)
label_0x5d195c:
    func_005d1a00();  // 5d1a00                                 // 0x005d195c: jal 0x5d1a00
    /* nop */                                                   // 0x005d1960: nop 
    goto label_0x5d19e4;                                        // 0x005d1964: b 0x5d19e4
    /* nop */                                                   // 0x005d1968: nop 
label_0x5d196c:
    func_005a2cb0();  // 5a2cb0                                 // 0x005d196c: jal 0x5a2cb0
    /* nop */                                                   // 0x005d1970: nop 
    func_005a2d10();  // 5a2d10                                 // 0x005d1974: jal 0x5a2d10
    /* nop */                                                   // 0x005d1978: nop 
    func_005d1ae0();  // 5d1ae0                                 // 0x005d197c: jal 0x5d1ae0
    a0 = s0;                                                    // 0x005d1980: move $a0, $s0
    goto label_0x5d19e4;                                        // 0x005d1984: b 0x5d19e4
    /* nop */                                                   // 0x005d1988: nop 
label_0x5d198c:
    func_005a2cb0();  // 5a2cb0                                 // 0x005d198c: jal 0x5a2cb0
    /* nop */                                                   // 0x005d1990: nop 
    func_005a2d10();  // 5a2d10                                 // 0x005d1994: jal 0x5a2d10
    /* nop */                                                   // 0x005d1998: nop 
    func_005d1c10();  // 5d1c10                                 // 0x005d199c: jal 0x5d1c10
    a0 = s0;                                                    // 0x005d19a0: move $a0, $s0
    goto label_0x5d19e4;                                        // 0x005d19a4: b 0x5d19e4
    /* nop */                                                   // 0x005d19a8: nop 
label_0x5d19ac:
    func_005a2cb0();  // 5a2cb0                                 // 0x005d19ac: jal 0x5a2cb0
    /* nop */                                                   // 0x005d19b0: nop 
    func_005a2d10();  // 5a2d10                                 // 0x005d19b4: jal 0x5a2d10
    /* nop */                                                   // 0x005d19b8: nop 
    if (v0 != 0) goto label_0x5d19cc;                           // 0x005d19bc: bnez $v0, 0x5d19cc
    a0 = s0;                                                    // 0x005d19c0: move $a0, $s0
    v1 = 1;                                                     // 0x005d19c4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x98a) = v1;                             // 0x005d19c8: sb $v1, 0x98a($s0)
label_0x5d19cc:
    func_005d2680();  // 5d2680                                 // 0x005d19cc: jal 0x5d2680
    a1 = v0;                                                    // 0x005d19d0: move $a1, $v0
    goto label_0x5d19e4;                                        // 0x005d19d4: b 0x5d19e4
    /* nop */                                                   // 0x005d19d8: nop 
label_0x5d19dc:
    func_005d2b80();  // 5d2b80                                 // 0x005d19dc: jal 0x5d2b80
    /* nop */                                                   // 0x005d19e0: nop 
label_0x5d19e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d19e4: ld $ra, 0x10($sp)
label_0x5d19e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d19e8: lq $s0, 0($sp)
    return;                                                     // 0x005d19ec: jr $ra
    sp = sp + 0x20;                                             // 0x005d19f0: addiu $sp, $sp, 0x20
}