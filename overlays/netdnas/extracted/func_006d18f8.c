void func_006d18f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d18f8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d18fc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d1900: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006d1904: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d1908: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006d190c: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d1910: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006d1914: move $s3, $t0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d1918: sd $s1, 0x20($sp)
    s2 = a3;                                                    // 0x006d191c: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d1920: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d1924: sd $ra, 0x70($sp)
    s0 = t1;                                                    // 0x006d1928: move $s0, $t1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d192c: lw $v1, 0x14($s0)
    v0 = v1 & 0x100;                                            // 0x006d1930: andi $v0, $v1, 0x100
    if (v0 != 0) goto label_0x6d195c;                           // 0x006d1934: bnez $v0, 0x6d195c
    s1 = a2;                                                    // 0x006d1938: move $s1, $a2
    v0 = v1 | 0x100;                                            // 0x006d193c: ori $v0, $v1, 0x100
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1940: lw $a0, 0xc($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006d1944: lw $a1, 8($s0)
    a3 = 0;                                                     // 0x006d1948: move $a3, $zero
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006d194c: lw $a2, 4($s0)
    t0 = 0;                                                     // 0x006d1950: move $t0, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006d1954: jal 0x6dd4c0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006d1958: sw $v0, 0x14($s0)
label_0x6d195c:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d195c: lw $a0, 0xc($s0)
    a1 = s5;                                                    // 0x006d1960: move $a1, $s5
    a3 = s1;                                                    // 0x006d1964: move $a3, $s1
    t0 = s2;                                                    // 0x006d1968: move $t0, $s2
    t1 = s3;                                                    // 0x006d196c: move $t1, $s3
    a2 = sp;                                                    // 0x006d1970: move $a2, $sp
    func_006dd6b0();  // 6dd6b0                                 // 0x006d1974: jal 0x6dd6b0
    t2 = 0;                                                     // 0x006d1978: move $t2, $zero
    if (s4 == 0) goto label_0x6d198c;                           // 0x006d197c: beqz $s4, 0x6d198c
    v1 = v0;                                                    // 0x006d1980: move $v1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006d1984: lw $v0, 0($sp)
    *(uint32_t*)(s4) = v0;                                      // 0x006d1988: sw $v0, 0($s4)
label_0x6d198c:
    v0 = *(int32_t*)(sp);                                       // 0x006d198c: lw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d1990: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d1994: ld $s5, 0x60($sp)
    if (v1 != 0) v0 = 0;                                        // 0x006d1998: movn $v0, $zero, $v1
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d199c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d19a0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d19a4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d19a8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d19ac: ld $s0, 0x10($sp)
    return;                                                     // 0x006d19b0: jr $ra
    sp = sp + 0x80;                                             // 0x006d19b4: addiu $sp, $sp, 0x80
}