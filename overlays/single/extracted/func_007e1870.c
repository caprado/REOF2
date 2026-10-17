void func_007e1870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e1870: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x007e1874: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e1878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e187c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1025);                            // 0x007e1880: lbu $v1, 0x1025($a0)
    if (v1 == v0) goto label_0x7e198c;                          // 0x007e1884: beq $v1, $v0, 0x7e198c
    s0 = a0;                                                    // 0x007e1888: move $s0, $a0
    v0 = 3;                                                     // 0x007e188c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e193c;                          // 0x007e1890: beq $v1, $v0, 0x7e193c
    v0 = 2;                                                     // 0x007e1894: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e18e4;                          // 0x007e1898: beq $v1, $v0, 0x7e18e4
    /* nop */                                                   // 0x007e189c: nop 
    v0 = 1;                                                     // 0x007e18a0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e18c4;                          // 0x007e18a4: beq $v1, $v0, 0x7e18c4
    a0 = s0;                                                    // 0x007e18a8: move $a0, $s0
    if (v1 == 0) goto label_0x7e18bc;                           // 0x007e18ac: beqz $v1, 0x7e18bc
    v0 = v1 + 1;                                                // 0x007e18b0: addiu $v0, $v1, 1
    goto label_0x7e19ac;                                        // 0x007e18b4: b 0x7e19ac
    v0 = 0xff;                                                  // 0x007e18b8: addiu $v0, $zero, 0xff
label_0x7e18bc:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e18bc: sb $v0, 0x1025($s0)
    a0 = s0;                                                    // 0x007e18c0: move $a0, $s0
label_0x7e18c4:
    func_007e21c0();  // 7e21c0                                 // 0x007e18c4: jal 0x7e21c0
    a1 = 1;                                                     // 0x007e18c8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7e19b0;                           // 0x007e18cc: beqz $v0, 0x7e19b0
    /* nop */                                                   // 0x007e18d0: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e18d4: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e18d8: addiu $v0, $v0, 1
    goto label_0x7e19b0;                                        // 0x007e18dc: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e18e0: sb $v0, 0x1025($s0)
label_0x7e18e4:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x007e18e4: lw $v0, 0xf90($s0)
    v0 = v0 | 0x400;                                            // 0x007e18e8: ori $v0, $v0, 0x400
    *(uint32_t*)((s0) + 0xf90) = v0;                            // 0x007e18ec: sw $v0, 0xf90($s0)
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x007e18f0: lw $v0, 0xf88($s0)
    v0 = v0 | 0x800;                                            // 0x007e18f4: ori $v0, $v0, 0x800
    func_007e2800();  // 7e2800                                 // 0x007e18f8: jal 0x7e2800
    *(uint32_t*)((s0) + 0xf88) = v0;                            // 0x007e18fc: sw $v0, 0xf88($s0)
    if (v0 == 0) goto label_0x7e1918;                           // 0x007e1900: beqz $v0, 0x7e1918
    /* nop */                                                   // 0x007e1904: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1908: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e190c: addiu $v0, $v0, 1
    goto label_0x7e19b0;                                        // 0x007e1910: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1914: sb $v0, 0x1025($s0)
label_0x7e1918:
    v0 = *(uint16_t*)((s0) + 0x1062);                           // 0x007e1918: lhu $v0, 0x1062($s0)
    if (v0 != 0) goto label_0x7e1930;                           // 0x007e191c: bnez $v0, 0x7e1930
    /* nop */                                                   // 0x007e1920: nop 
    v0 = 4;                                                     // 0x007e1924: addiu $v0, $zero, 4
    goto label_0x7e19b0;                                        // 0x007e1928: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e192c: sb $v0, 0x1025($s0)
label_0x7e1930:
    v0 = v0 + -1;                                               // 0x007e1930: addiu $v0, $v0, -1
    goto label_0x7e19b0;                                        // 0x007e1934: b 0x7e19b0
    *(uint16_t*)((s0) + 0x1062) = v0;                           // 0x007e1938: sh $v0, 0x1062($s0)
label_0x7e193c:
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e193c: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e1954;                           // 0x007e1940: bnez $v0, 0x7e1954
    a1 = 2;                                                     // 0x007e1944: addiu $a1, $zero, 2
    v0 = v1 + 1;                                                // 0x007e1948: addiu $v0, $v1, 1
    goto label_0x7e19b0;                                        // 0x007e194c: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1950: sb $v0, 0x1025($s0)
label_0x7e1954:
    func_007e21c0();  // 7e21c0                                 // 0x007e1954: jal 0x7e21c0
    /* nop */                                                   // 0x007e1958: nop 
    if (v0 == 0) goto label_0x7e19b0;                           // 0x007e195c: beqz $v0, 0x7e19b0
    /* nop */                                                   // 0x007e1960: nop 
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e1964: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e1980;                           // 0x007e1968: bnez $v0, 0x7e1980
    /* nop */                                                   // 0x007e196c: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1970: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e1974: addiu $v0, $v0, 1
    goto label_0x7e19b0;                                        // 0x007e1978: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e197c: sb $v0, 0x1025($s0)
label_0x7e1980:
    v0 = v0 + -1;                                               // 0x007e1980: addiu $v0, $v0, -1
    goto label_0x7e19b0;                                        // 0x007e1984: b 0x7e19b0
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e1988: sh $v0, 0x105e($s0)
label_0x7e198c:
    func_007e21c0();  // 7e21c0                                 // 0x007e198c: jal 0x7e21c0
    a1 = 3;                                                     // 0x007e1990: addiu $a1, $zero, 3
    if (v0 == 0) goto label_0x7e19b0;                           // 0x007e1994: beqz $v0, 0x7e19b0
    /* nop */                                                   // 0x007e1998: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e199c: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e19a0: addiu $v0, $v0, 1
    goto label_0x7e19b0;                                        // 0x007e19a4: b 0x7e19b0
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e19a8: sb $v0, 0x1025($s0)
label_0x7e19ac:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e19ac: sb $v0, 0x1025($s0)
label_0x7e19b0:
    v1 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e19b0: lbu $v1, 0x1025($s0)
    v0 = 0xff;                                                  // 0x007e19b4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e19c8;                          // 0x007e19b8: bne $v1, $v0, 0x7e19c8
    v0 = 0;                                                     // 0x007e19bc: move $v0, $zero
    *(uint8_t*)((s0) + 0x1025) = 0;                             // 0x007e19c0: sb $zero, 0x1025($s0)
    v0 = 1;                                                     // 0x007e19c4: addiu $v0, $zero, 1
label_0x7e19c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e19c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e19cc: lq $s0, 0($sp)
    return;                                                     // 0x007e19d0: jr $ra
    sp = sp + 0x20;                                             // 0x007e19d4: addiu $sp, $sp, 0x20
}